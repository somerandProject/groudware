package cz.acrobits.softphone.app;

import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.GradientDrawable;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.appcompat.widget.Toolbar;
import androidx.core.view.ViewCompat;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.contact.Contact;
import cz.acrobits.contact.ContactFilterHelper;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.data.DialActionSet;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.softphone.app.DetailActivityAdapter;
import cz.acrobits.softphone.contact.ContactContract;
import cz.acrobits.softphone.graphics.drawable.AvatarDrawable;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.softphone.quickdial.QuickDialItem;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Units;
import cz.acrobits.util.ViewUtil;

public abstract class DetailActivity<AdapterType extends DetailActivityAdapter<?>> extends SoftphoneActivity implements Toolbar.OnMenuItemClickListener, Listeners.OnContactSourceIndexChanged {
    public static final int MENU_ADD = 2;
    public static final int MENU_DELETE = 1;
    public static final int MENU_EDIT = 0;
    public static final int MENU_INVITE = 3;
    AdapterType mAdapter;
    private ActivityResultLauncher<String> mAddContactLauncher;
    private ImageView mContactImageViewCircle;
    private ImageView mContactImageViewRec;
    private View mContactInfoCont;
    private DetailActivity<AdapterType>.DetailInfo mDetailInfo;
    private LinearLayout mHeaderView;
    private ImageLoader mImageLoader;
    private LayoutInflater mInflater;
    private final View.OnClickListener mToolNavigationOnClickListener = new View.OnClickListener() {
        @Override
        public final void onClick(View view) {
            DetailActivity.this.m738lambda$new$0$czacrobitssoftphoneappDetailActivity(view);
        }
    };
    private Toolbar mToolbar;
    private static final Log LOG = new Log(DetailActivity.class);
    private static final int BACK_ICON = R.drawable.ic_arrow_back_24dp;

    static void lambda$onCreate$1(Boolean bool) {
    }

    protected abstract AdapterType createAdapter();

    protected abstract DetailActivity<AdapterType>.DetailInfo loadDetailInfo();

    public void m738lambda$new$0$czacrobitssoftphoneappDetailActivity(View view) {
        onBackPressed();
    }

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.detail_activity);
        this.mInflater = LayoutInflater.from(this);
        Toolbar toolbar = (Toolbar) findViewById(R.id.toolbar);
        this.mToolbar = toolbar;
        toolbar.setOnMenuItemClickListener(this);
        setupNavigationIcon();
        onDetailInfoUpdated();
        RecyclerView recyclerView = (RecyclerView) findViewById(R.id.info_listview);
        recyclerView.setLayoutManager(new LinearLayoutManager(getApplicationContext()));
        recyclerView.setAdapter(this.mAdapter);
        recyclerView.setNestedScrollingEnabled(true);
        invalidateOptionsMenu();
        this.mAddContactLauncher = registerForActivityResult(new ContactContract.AddContact(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                DetailActivity.lambda$onCreate$1((Boolean) obj);
            }
        });
    }

    @Override
    public void onContactSourceIndexChanged(ContactSource contactSource) {
        onDetailInfoUpdated();
    }

    protected void onDetailInfoUpdated() {
        DetailActivity<AdapterType>.DetailInfo loadDetailInfo = loadDetailInfo();
        this.mDetailInfo = loadDetailInfo;
        if (loadDetailInfo == null || loadDetailInfo.getContact() == null) {
            ToastUtil.longToast(R.string.contact_invalid);
            finish();
        }
        if (this.mHeaderView == null) {
            this.mHeaderView = (LinearLayout) LayoutInflater.from(this).inflate(R.layout.detail_activity_header, (ViewGroup) null, false);
        }
        View view = this.mContactInfoCont;
        if (view != null) {
            this.mHeaderView.removeView(view);
        }
        if (this.mAdapter == null) {
            this.mAdapter = createAdapter();
        }
        initializeMenu();
        initializeHeader(this.mHeaderView);
        this.mAdapter.setHeaderView(this.mHeaderView);
        notifyDataSetChanged();
    }

    protected void notifyDataSetChanged() {
        AdapterType adaptertype = this.mAdapter;
        if (adaptertype != null) {
            adaptertype.notifyDataSetChanged();
        }
    }

    public void onContactImageLoaded(Drawable drawable) {
        if (this.mContactInfoCont == null) {
            return;
        }
        adjustImageViewVisibility(drawable instanceof AvatarDrawable, drawable);
    }

    protected void initializeHeader(ViewGroup viewGroup) {
        Drawable photoDrawable = this.mDetailInfo.getPhotoDrawable();
        View inflate = this.mInflater.inflate(R.layout.contact_detail_activity_header, (ViewGroup) null);
        this.mContactInfoCont = inflate;
        this.mContactImageViewCircle = (ImageView) inflate.findViewById(R.id.contact_avatar_circle);
        this.mContactImageViewRec = (ImageView) this.mContactInfoCont.findViewById(R.id.contact_avatar_rec);
        ((TextView) this.mContactInfoCont.findViewById(R.id.contact_name)).setText(getDetailInfo().getDisplayName());
        viewGroup.addView(this.mContactInfoCont, 0);
        adjustImageViewVisibility(photoDrawable instanceof AvatarDrawable, photoDrawable);
    }

    private void adjustImageViewVisibility(boolean z, Drawable drawable) {
        if (z) {
            this.mContactImageViewCircle.setImageDrawable(drawable);
            this.mContactImageViewCircle.setVisibility(0);
            this.mContactImageViewRec.setVisibility(8);
            setTextColorRecursively(this.mContactInfoCont, ViewCompat.MEASURED_STATE_MASK);
            return;
        }
        this.mContactImageViewRec.setImageDrawable(drawable);
        this.mContactImageViewRec.setVisibility(0);
        this.mContactImageViewCircle.setVisibility(8);
        setTextColorRecursively(this.mContactInfoCont, -1);
    }

    protected void performCallAction(Contact.Entry entry, DialActionSet dialActionSet) {
        if (entry == null) {
            LOG.fail("Cannot perform action with null entry!");
        } else {
            Utils.performCallAction(entry.uri, dialActionSet, "detail_activity", (Json.Dict) null);
        }
    }

    protected void setupNavigationIcon() {
        this.mToolbar.setNavigationIcon(BACK_ICON);
        this.mToolbar.setNavigationContentDescription(AndroidUtil.getResources().getString(R.string.close));
        this.mToolbar.setNavigationOnClickListener(this.mToolNavigationOnClickListener);
        Utils.setupTooltipForCloseIcon(this.mToolbar);
    }

    protected void initializeMenu() {
        this.mToolbar.getMenu().clear();
        if (this.mDetailInfo.getContact().isFake() && ContactFilterHelper.isAddressBookEnabled()) {
            MenuItem add = this.mToolbar.getMenu().add(0, 2, 0, "");
            add.setIcon(Theme.getDrawable("@contact_add"));
            add.setTitle(getResources().getString(R.string.contact_add));
            add.setShowAsAction(1);
            ViewUtil.API.applyFontToMenu(this.mToolbar.getMenu(), false);
        }
    }

    @Override
    public boolean onMenuItemClick(MenuItem menuItem) {
        if (menuItem.getItemId() != 2) {
            return false;
        }
        this.mAddContactLauncher.launch(this.mDetailInfo.getUri());
        return true;
    }

    public void setTextColorRecursively(View view, int i) {
        if (view instanceof TextView) {
            if (view.getId() == R.id.contact_label) {
                GradientDrawable gradientDrawable = (GradientDrawable) ((GradientDrawable) view.getBackground()).getConstantState().newDrawable(AndroidUtil.getResources()).mutate();
                gradientDrawable.setStroke(Units.dp(1.0f), i);
                view.setBackground(gradientDrawable);
            }
            ((TextView) view).setTextColor(i);
            return;
        }
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            for (int i2 = 0; i2 < viewGroup.getChildCount(); i2++) {
                setTextColorRecursively(viewGroup.getChildAt(i2), i);
            }
        }
    }

    protected Contact getContact() {
        return getDetailInfo().getContact();
    }

    @Override
    public void onBackPressed() {
        super.onBackPressed();
        finish();
    }

    public DetailActivity<AdapterType>.DetailInfo getDetailInfo() {
        return this.mDetailInfo;
    }

    public Toolbar getToolbar() {
        return this.mToolbar;
    }

    public AdapterType getAdapter() {
        return this.mAdapter;
    }

    public LayoutInflater getInflater() {
        return this.mInflater;
    }

    protected abstract class DetailInfo implements ImageLoader.BitmapLoadListener {
        private Drawable mAdjustedDrawable;
        private final Contact mContact;
        protected ImageLoader mImageLoader;

        public abstract void fetchAvatarBitmapInBackground();

        public abstract String getDisplayName();

        public abstract String getUri();

        public abstract boolean hasAvatar();

        public DetailInfo(Contact contact) {
            this.mImageLoader = ImageLoader.CC.create(DetailActivity.this);
            this.mContact = contact;
        }

        public Drawable getPhotoDrawable() {
            Drawable drawable;
            return (!hasAvatar() || (drawable = this.mAdjustedDrawable) == null) ? getDefaultPhotoDrawable() : drawable;
        }

        protected void adjustDrawable(Bitmap bitmap) {
            if (bitmap == null) {
                return;
            }
            if (bitmap.getWidth() <= AndroidUtil.getScreenWidth() || bitmap.getHeight() <= AndroidUtil.getDimension(R.dimen.detail_activity_avatar_height)) {
                this.mAdjustedDrawable = AvatarDrawable.getDrawableFromBitmap(bitmap);
            } else {
                this.mAdjustedDrawable = new BitmapDrawable(DetailActivity.this.getResources(), bitmap);
            }
            DetailActivity.this.onContactImageLoaded(this.mAdjustedDrawable);
        }

        private Drawable getDefaultPhotoDrawable() {
            return DrawableUtil.getDefaultAvatarForContact(DetailActivity.this.mDetailInfo.getContact());
        }

        public Contact getContact() {
            return this.mContact;
        }
    }

    protected class ContactDetailInfo extends DetailActivity<AdapterType>.DetailInfo {
        public ContactDetailInfo(Contact contact) {
            super(contact);
            fetchAvatarBitmapInBackground();
        }

        @Override
        public boolean hasAvatar() {
            return getContact().getLargePhotoPath() != null;
        }

        @Override
        public String getDisplayName() {
            return getContact().getDisplayName();
        }

        @Override
        public String getUri() {
            Contact.Entry firstPhone = getContact().getFirstPhone();
            if (firstPhone != null) {
                return firstPhone.uri;
            }
            return null;
        }

        @Override
        public void fetchAvatarBitmapInBackground() {
            if (getContact().getContactId() != null) {
                this.mImageLoader.loadContactAvatar(getContact().getContactId(), true, (ImageLoader.BitmapLoadListener) this);
            }
        }

        @Override
        public void onBitmapLoadFinished(Bitmap bitmap) {
            adjustDrawable(bitmap);
        }
    }

    protected class QuickdialDetailInfo extends DetailActivity<AdapterType>.DetailInfo {
        private final QuickDialItem mQuickDialItem;

        public QuickdialDetailInfo(QuickDialItem quickDialItem) {
            super(Contact.create(null, quickDialItem.getDisplayName(), quickDialItem.getUri()));
            this.mQuickDialItem = quickDialItem;
            fetchAvatarBitmapInBackground();
        }

        @Override
        public boolean hasAvatar() {
            return this.mQuickDialItem.getFileId() != null;
        }

        @Override
        public String getDisplayName() {
            return this.mQuickDialItem.getDisplayName();
        }

        @Override
        public String getUri() {
            return this.mQuickDialItem.getUri();
        }

        @Override
        public void fetchAvatarBitmapInBackground() {
            this.mImageLoader.loadQuickDialAvatar(this.mQuickDialItem, true, (ImageLoader.BitmapLoadListener) this);
        }

        @Override
        public void onBitmapLoadFinished(Bitmap bitmap) {
            adjustDrawable(bitmap);
        }
    }
}
