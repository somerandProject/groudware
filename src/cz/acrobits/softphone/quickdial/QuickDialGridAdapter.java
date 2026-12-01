package cz.acrobits.softphone.quickdial;

import android.graphics.Bitmap;
import android.text.TextUtils;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.lifecycle.LifecycleObserver;
import androidx.recyclerview.widget.RecyclerView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.libsoftphone.data.DialActionSet;
import cz.acrobits.libsoftphone.mergeable.MergeableNodeAttributes;
import cz.acrobits.softphone.app.EditModeFragment;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.graphics.drawable.AvatarDrawable;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.softphone.quickdial.QuickDialGridAdapter;
import cz.acrobits.softphone.quickdial.QuickDialStorage;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.softphone.widget.ContactCircleView;
import cz.acrobits.util.GestureDetector;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Objects;

public class QuickDialGridAdapter extends RecyclerView.Adapter<QuickDialViewHolder> implements EditModeFragment.EditModeAdapter, QuickDialStorage.ChangeCallback, LifecycleObserver {
    public static final int NUMBER_LINES_OF_NAME = 2;
    private final EditListener mEditListener;
    private boolean mEditMode = false;
    ImageLoader mImageLoader;
    private int mMode;

    public interface EditListener {
        void deleteQd(String str);

        void openEdit(int i);

        void startDrag(RecyclerView.ViewHolder viewHolder);
    }

    public QuickDialGridAdapter(EditListener editListener, ImageLoader imageLoader) {
        this.mEditListener = editListener;
        this.mImageLoader = imageLoader;
    }

    @Override
    public QuickDialViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new QuickDialViewHolder(new QuickDialItemView(AndroidUtil.getContext(), this.mMode));
    }

    @Override
    public void onBindViewHolder(QuickDialViewHolder quickDialViewHolder, int i) {
        QuickDialItem item = getItem(i);
        quickDialViewHolder.mQdItemId = item.getId();
        quickDialViewHolder.mName.setText(item.getDisplayName());
        quickDialViewHolder.toggleEditMode(isEditMode(), item.getItemPriority() <= MergeableNodeAttributes.gui().priority);
        setPhoto(item, quickDialViewHolder);
        String str = null;
        if (SoftphoneGuiContext.instance().enableBlf.get().booleanValue()) {
            str = item.getBusyLampFieldAccount();
            if (!TextUtils.isEmpty(str)) {
                quickDialViewHolder.getItemView().subscribe(str, item.getUri());
            }
        }
        if (TextUtils.isEmpty(str)) {
            quickDialViewHolder.getItemView().unsubscribe();
        }
    }

    public void setPhoto(QuickDialItem quickDialItem, QuickDialViewHolder quickDialViewHolder) {
        AvatarDrawable defaultAvatarForQuickDial = DrawableUtil.getDefaultAvatarForQuickDial(quickDialItem);
        int iconSize = QuickDialUtil.getIconSize();
        quickDialViewHolder.mPhoto.setBitmap(AvatarDrawable.drawableToBitmap(defaultAvatarForQuickDial, iconSize, iconSize));
        if (QuickDialUtil.getPhotoFile(quickDialItem) != null) {
            loadQDPhoto(quickDialItem, quickDialViewHolder);
        }
    }

    private void loadQDPhoto(QuickDialItem quickDialItem, final QuickDialViewHolder quickDialViewHolder) {
        ImageLoader imageLoader = this.mImageLoader;
        Objects.requireNonNull(quickDialViewHolder);
        imageLoader.loadQuickDialAvatar(quickDialItem, false, new ImageLoader.BitmapLoadListener() {
            @Override
            public final void onBitmapLoadFinished(Bitmap bitmap) {
                QuickDialGridAdapter.QuickDialViewHolder.this.setPhoto(bitmap);
            }
        });
    }

    @Override
    public int getItemCount() {
        return QuickDialUtil.getStorage().getItemCount();
    }

    public QuickDialItem getItem(int i) {
        return QuickDialUtil.getStorage().getItem(i);
    }

    @Override
    public Collection<Integer> getSelectedEvents() {
        return new ArrayList();
    }

    public boolean isEditMode() {
        return this.mEditMode;
    }

    public void setMode(int i) {
        this.mMode = i;
    }

    public class QuickDialViewHolder extends RecyclerView.ViewHolder {
        public TextView mBlfStatus;
        public View mDeleteQd;
        public TextView mName;
        public ContactCircleView mPhoto;
        public String mQdItemId;

        public QuickDialViewHolder(View view) {
            super(view);
            this.mPhoto = (ContactCircleView) view.findViewById(R.id.photo);
            this.mName = (TextView) view.findViewById(R.id.name);
            this.mBlfStatus = (TextView) view.findViewById(R.id.blf_status);
            View findViewById = view.findViewById(R.id.delete_qd);
            this.mDeleteQd = findViewById;
            findViewById.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view2) {
                    QuickDialGridAdapter.QuickDialViewHolder.this.m1255x3365ed36(view2);
                }
            });
            new GestureDetector("QuickDial grid", new GestureDetector.GestureListener() {
                @Override
                public void onClick(View view2) {
                    if (QuickDialGridAdapter.this.mEditMode) {
                        QuickDialGridAdapter.this.openEdit(QuickDialViewHolder.this.getAdapterPosition());
                    } else {
                        QuickDialGridAdapter.this.performAction(QuickDialViewHolder.this, DialActionSet.dialActionSetForSingleTap());
                    }
                }

                @Override
                public void onDoubleClick(View view2) {
                    if (QuickDialGridAdapter.this.mEditMode) {
                        return;
                    }
                    QuickDialGridAdapter.this.performAction(QuickDialViewHolder.this, DialActionSet.dialActionSetForDoubleTap());
                }

                @Override
                public boolean onLongClick(View view2) {
                    if (QuickDialGridAdapter.this.mEditMode) {
                        QuickDialGridAdapter.this.mEditListener.startDrag(QuickDialViewHolder.this);
                        return true;
                    }
                    QuickDialGridAdapter.this.performAction(QuickDialViewHolder.this, DialActionSet.dialActionSetForLongPress());
                    return true;
                }
            }).setToView(view);
        }

        public void m1255x3365ed36(View view) {
            QuickDialGridAdapter.this.deleteQd(this.mQdItemId);
        }

        public void toggleEditMode(boolean z, boolean z2) {
            if (z) {
                this.itemView.setAlpha(z2 ? 1.0f : 0.5f);
                this.itemView.setClickable(z2);
                this.itemView.setLongClickable(z2);
                this.mDeleteQd.setVisibility(z2 ? 0 : 8);
                return;
            }
            this.itemView.setAlpha(1.0f);
            this.itemView.setClickable(true);
            this.itemView.setLongClickable(true);
            this.mDeleteQd.setVisibility(8);
        }

        public QuickDialItemView getItemView() {
            return (QuickDialItemView) this.itemView;
        }

        public void setPhoto(Bitmap bitmap) {
            this.mPhoto.setBitmap(bitmap);
        }
    }

    public void performAction(QuickDialViewHolder quickDialViewHolder, DialActionSet dialActionSet) {
        QuickDialItem item = QuickDialUtil.getStorage().getItem(quickDialViewHolder.getAdapterPosition());
        if (item == null || item.isClosed()) {
            return;
        }
        Utils.performCallAction(item.getUri(), dialActionSet, "contact_detail", (Json.Dict) null);
    }

    public void openEdit(int i) {
        EditListener editListener = this.mEditListener;
        if (editListener != null) {
            editListener.openEdit(i);
        }
    }

    public void deleteQd(String str) {
        EditListener editListener = this.mEditListener;
        if (editListener != null) {
            editListener.deleteQd(str);
        }
    }

    public void onMove(int i, int i2) {
        notifyItemMoved(i, i2);
    }

    @Override
    public void setEditMode(boolean z) {
        this.mEditMode = z;
        notifyDataSetChanged();
    }

    @Override
    public void onStorageChanged() {
        notifyDataSetChanged();
    }

    @Override
    public void onViewRecycled(QuickDialViewHolder quickDialViewHolder) {
        quickDialViewHolder.getItemView().unsubscribe();
    }
}
