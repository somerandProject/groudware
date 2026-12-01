package cz.acrobits.softphone.quickdial;

import android.content.DialogInterface;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.appcompat.app.AlertDialog;
import androidx.core.content.ContextCompat;
import androidx.recyclerview.widget.GridLayoutManager;
import androidx.recyclerview.widget.ItemTouchHelper;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.google.android.material.snackbar.Snackbar;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.blf.BlfHelpers;
import cz.acrobits.contact.Contact;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.contacts.ContactIterator;
import cz.acrobits.libsoftphone.contacts.ContactQuery;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.libsoftphone.filestorage.FileStorage;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.internal.ContactsUtil;
import cz.acrobits.libsoftphone.mergeable.MergeableNodeAttributes;
import cz.acrobits.settings.AccountAdapter;
import cz.acrobits.softphone.app.EditModeFragment;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.history.fragment.HistoryFragment;
import cz.acrobits.softphone.quickdial.QuickDialGridAdapter;
import cz.acrobits.softphone.quickdial.QuickDialStorage;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Types;
import cz.acrobits.util.ViewUtil;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;

public class QuickDialFragment extends EditModeFragment implements AccountAdapter.OnAccountsChanged, QuickDialStorage.ChangeCallback, QuickDialGridAdapter.EditListener {
    private static final Log LOG = new Log(QuickDialFragment.class);
    public static final int MENU_IMPORT = 3;
    public static final int MENU_VIEW_SWITCH_MODE = 2;
    private QuickDialGridAdapter mAdapter;
    private View mAddQdButton;
    int mDefaultMode;
    private QuickDialItem mDeletedItem;
    private int mDeletedItemPosition;
    private DragCallback mDragCallback;
    private ViewGroup mEmptyView;
    private ActivityResultLauncher<String> mPermissionRequestLauncher;
    private RecyclerView mQuickDialRecycler;
    private ItemTouchHelper mTouchHelper;
    private final String mBackUpFileName = "QD_BACKUP.png";
    private String mOptionsMenuString = AndroidUtil.getResources().getString(R.string.quick_dial_mode_list);

    @Override
    protected void deleteSelectedItems() {
    }

    @Override
    protected int getEditModeType() {
        return 2;
    }

    @Override
    protected RemoteUser getEventForId(int i) {
        return null;
    }

    @Override
    protected int getSoftInputMode() {
        return 32;
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        clearDeletedItem(null);
        setHasOptionsMenu(true);
        this.mPermissionRequestLauncher = registerForActivityResult(new ActivityResultContracts.RequestPermission(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                QuickDialFragment.this.onPermissionGrantedResult(((Boolean) obj).booleanValue());
            }
        });
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = layoutInflater.inflate(R.layout.fragment_quickdial, viewGroup, false);
        View findViewById = inflate.findViewById(R.id.action_button);
        this.mAddQdButton = findViewById;
        findViewById.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                QuickDialFragment.this.m1245xd4ad267(view);
            }
        });
        this.mAddQdButton.setVisibility(QuickDialUtil.showQuickDialEdit() ? 0 : 8);
        this.mEmptyView = (ViewGroup) inflate.findViewById(R.id.no_qd_view);
        inflate.findViewById(R.id.no_qd_textview).setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                QuickDialFragment.this.m1246x50d5f028(view);
            }
        });
        RecyclerView recyclerView = (RecyclerView) inflate.findViewById(R.id.qd_recycler);
        this.mQuickDialRecycler = recyclerView;
        recyclerView.setHasFixedSize(false);
        int lastUsedQDMode = QuickDialUtil.getLastUsedQDMode();
        this.mDefaultMode = lastUsedQDMode;
        this.mQuickDialRecycler.setLayoutManager(getLayoutManager(lastUsedQDMode));
        QuickDialGridAdapter quickDialGridAdapter = new QuickDialGridAdapter(this, ImageLoader.CC.create(requireContext()));
        this.mAdapter = quickDialGridAdapter;
        quickDialGridAdapter.setMode(this.mDefaultMode);
        this.mQuickDialRecycler.setAdapter(this.mAdapter);
        this.mDragCallback = new DragCallback(this.mAdapter);
        ItemTouchHelper itemTouchHelper = new ItemTouchHelper(this.mDragCallback);
        this.mTouchHelper = itemTouchHelper;
        itemTouchHelper.attachToRecyclerView(this.mQuickDialRecycler);
        SoftphoneGuiContext.instance().getQuickDialStorage().registerCallback(this);
        AccountAdapter.addOnAccountsChangedListener(this);
        updateEmptyViewState();
        return inflate;
    }

    public void m1245xd4ad267(View view) {
        openAddQuickDial();
    }

    public void m1246x50d5f028(View view) {
        openAddQuickDial();
    }

    @Override
    public void onDestroyView() {
        super.onDestroyView();
        AccountAdapter.removeOnAccountsChangedListener(this);
        unsubscribe();
    }

    private RecyclerView.LayoutManager getLayoutManager(int i) {
        if (i == 1) {
            this.mOptionsMenuString = AndroidUtil.getResources().getString(R.string.quick_dial_mode_grid);
            return new LinearLayoutManager(getContext());
        }
        this.mOptionsMenuString = AndroidUtil.getResources().getString(R.string.quick_dial_mode_list);
        return new GridLayoutManager(getContext(), getColumnCount(), 1, false);
    }

    @Override
    public void onCreateOptionsMenu(Menu menu, MenuInflater menuInflater) {
        menu.add(HistoryFragment.MENU_GROUP_CLEAR, 2, 0, this.mOptionsMenuString);
        if (ContactsUtil.isContactSourceConfigured(ContactSource.ADDRESS_BOOK) && SoftphoneGuiContext.instance().importFavorites.get().booleanValue() && QuickDialUtil.showQuickDialEdit()) {
            menu.add(HistoryFragment.MENU_GROUP_CLEAR, 3, 0, R.string.import_fav);
        }
        super.onCreateOptionsMenu(menu, menuInflater);
    }

    @Override
    protected void addEditModeOption(Menu menu) {
        if (QuickDialUtil.showQuickDialEdit()) {
            super.addEditModeOption(menu);
        }
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        int itemId = menuItem.getItemId();
        if (itemId == 1) {
            toggleEditMode();
        } else if (itemId == 2) {
            setViewMode(this.mDefaultMode, menuItem);
        } else if (itemId == 3) {
            confirmImporting();
        }
        return super.onContextItemSelected(menuItem);
    }

    public void setViewMode(int i, MenuItem menuItem) {
        int i2 = i == 0 ? 1 : 0;
        this.mDefaultMode = i2;
        if (i2 == 0) {
            this.mDefaultMode = 0;
            menuItem.setTitle(AndroidUtil.getResources().getString(R.string.quick_dial_mode_list));
            onQDModeChanged(this.mDefaultMode);
        } else if (i2 == 1) {
            this.mDefaultMode = 1;
            menuItem.setTitle(AndroidUtil.getResources().getString(R.string.quick_dial_mode_grid));
            onQDModeChanged(this.mDefaultMode);
        }
        QuickDialUtil.setLastUsedQDMode(this.mDefaultMode);
    }

    private void tryToImportFavouriteContacts() {
        if (ContextCompat.checkSelfPermission(AndroidUtil.getApplicationContext(), "android.permission.READ_CONTACTS") != 0) {
            this.mPermissionRequestLauncher.launch("android.permission.READ_CONTACTS");
        } else {
            importFavouriteContacts();
        }
    }

    public void onPermissionGrantedResult(boolean z) {
        if (z) {
            importFavouriteContacts();
        } else {
            ToastUtil.shortToast(R.string.fav_import_read_contact_denied);
        }
    }

    private void importFavouriteContacts() {
        boolean z;
        if (!ContactsUtil.isContactSourceConfigured(ContactSource.ADDRESS_BOOK)) {
            LOG.warning("Address book is not configured");
            return;
        }
        List<String> starredContacts = ContactsUtil.getStarredContacts();
        if (starredContacts.isEmpty()) {
            ToastUtil.shortToast(R.string.fav_import_no_contacts);
            return;
        }
        ContactIterator iterateAlphabetically = Instance.Contacts.iterateAlphabetically(ContactSource.ADDRESS_BOOK, new ContactQuery((String[]) starredContacts.toArray(new String[0])));
        ArrayList arrayList = new ArrayList();
        for (int i = 0; i < QuickDialUtil.getStorage().getItemCount(); i++) {
            QuickDialItem item = QuickDialUtil.getStorage().getItem(i);
            if (item.isImported()) {
                arrayList.add(item);
            }
        }
        boolean z2 = false;
        while (iterateAlphabetically.getHasNext()) {
            Contact contact = new Contact(iterateAlphabetically.next());
            QuickDialItem quickDialItem = new QuickDialItem(MergeableNodeAttributes.gui());
            String str = contact.getFirstPhone() == null ? "" : contact.getFirstPhone().uri;
            quickDialItem.mergeValue("displayName", contact.getDisplayName(), MergeableNodeAttributes.gui());
            quickDialItem.mergeValue("uri", str, MergeableNodeAttributes.gui());
            quickDialItem.mergeValue(QuickDial.IMPORTED, Types.toString(true), MergeableNodeAttributes.gui());
            int i2 = 0;
            while (true) {
                if (i2 >= arrayList.size()) {
                    z = false;
                    break;
                } else {
                    if (((QuickDialItem) arrayList.get(i2)).getUri().equals(quickDialItem.getUri()) && ((QuickDialItem) arrayList.get(i2)).getDisplayName().equals(quickDialItem.getDisplayName())) {
                        z = true;
                        break;
                    }
                    i2++;
                }
            }
            if (!z) {
                QuickDialUtil.getStorage().mergeItem(quickDialItem);
                z2 = true;
            }
        }
        if (z2) {
            QuickDialUtil.getStorage().save();
            QuickDialUtil.getStorage().onStorageChanged();
        }
        ToastUtil.shortToast(R.string.fav_import_done);
    }

    private void confirmImporting() {
        AlertDialog create = new AlertDialog.Builder(getActivity()).setTitle(R.string.import_fav).setMessage(R.string.confirm_dialog_msg).setNegativeButton(android.R.string.no, (DialogInterface.OnClickListener) null).setPositiveButton(android.R.string.ok, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                QuickDialFragment.this.m1243x76ebb926(dialogInterface, i);
            }
        }).create();
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    public void m1243x76ebb926(DialogInterface dialogInterface, int i) {
        tryToImportFavouriteContacts();
    }

    private int getColumnCount() {
        return AndroidUtil.getScreenWidth() / ((int) ((QuickDialUtil.getIconSize() * 1.33f) + 1.0f));
    }

    @Override
    protected void onQDModeChanged(int i) {
        super.onQDModeChanged(i);
        QuickDialGridAdapter quickDialGridAdapter = this.mAdapter;
        if (quickDialGridAdapter != null) {
            quickDialGridAdapter.setMode(i);
        }
        this.mQuickDialRecycler.setLayoutManager(getLayoutManager(i));
        this.mQuickDialRecycler.setAdapter(this.mAdapter);
        getActivity().invalidateOptionsMenu();
        updateEmptyViewState();
    }

    private void showDeleteUndo(final QuickDialItem quickDialItem) {
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                QuickDialFragment.this.m1248x720d337(quickDialItem);
            }
        });
    }

    public void m1248x720d337(final QuickDialItem quickDialItem) {
        Snackbar addCallback = Snackbar.make(getView(), R.string.quickdial_entry_deleted, 0).setAction(R.string.undo, new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                QuickDialFragment.this.m1247xc395b576(view);
            }
        }).addCallback(new Snackbar.Callback() {
            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public void onDismissed(Snackbar snackbar, int i) {
                if (i != 1) {
                    if (quickDialItem == QuickDialFragment.this.mDeletedItem) {
                        for (String str : Instance.Registration.getAccounts()) {
                            BlfHelpers.removeBlfUri(quickDialItem.getUri(), "qd", quickDialItem.getId(), str);
                        }
                    }
                    QuickDialFragment.this.clearDeletedItem(quickDialItem);
                }
            }
        });
        ViewUtil.applyFontToSnackbar(addCallback);
        addCallback.show();
    }

    public void m1247xc395b576(View view) {
        undoDelete();
    }

    private void undoDelete() {
        if (this.mDeletedItem != null) {
            QuickDialStorage storage = QuickDialUtil.getStorage();
            restoreQdPhoto(this.mDeletedItem);
            storage.mergeItem(this.mDeletedItem);
            QuickDialUtil.getStorage().save();
            int i = this.mDeletedItemPosition;
            if (i >= 0 && i < storage.getItemCount()) {
                storage.moveItem(storage.getItemCount() - 1, this.mDeletedItemPosition);
                this.mAdapter.notifyItemInserted(this.mDeletedItemPosition);
            } else {
                this.mAdapter.notifyDataSetChanged();
            }
            updateEmptyViewState();
            clearDeletedItem(this.mDeletedItem);
        }
    }

    public void clearDeletedItem(QuickDialItem quickDialItem) {
        if (quickDialItem != this.mDeletedItem) {
            return;
        }
        this.mDeletedItem = null;
        this.mDeletedItemPosition = 0;
        File file = FileStorageManager.getInstance().getFile("QD_BACKUP.png", 6, 2);
        if (file != null) {
            FileStorageManager.getInstance().delete(file);
        }
    }

    @Override
    public void accountChanged() {
        this.mAdapter.notifyDataSetChanged();
    }

    @Override
    public void onStorageChanged() {
        this.mAdapter.notifyDataSetChanged();
        updateEmptyViewState();
    }

    private void updateEmptyViewState() {
        this.mEmptyView.setVisibility(QuickDialUtil.getStorage().getItemCount() == 0 ? 0 : 8);
    }

    @Override
    public void openEdit(int i) {
        Intent intent = new Intent(getActivity(), (Class<?>) EditQuickDialActivity.class);
        intent.putExtra("id", i);
        startActivity(intent);
    }

    @Override
    public void deleteQd(String str) {
        int itemIndex = QuickDialUtil.getStorage().getItemIndex(str);
        if (itemIndex != -1) {
            clearDeletedItem(this.mDeletedItem);
            QuickDialItem m1256clone = QuickDialUtil.getStorage().getItem(itemIndex).m1256clone();
            this.mDeletedItem = m1256clone;
            this.mDeletedItemPosition = itemIndex;
            backupQdPhoto(m1256clone);
            QuickDialUtil.deleteQuickDial(this.mDeletedItem);
            QuickDialUtil.getStorage().save();
            this.mAdapter.notifyItemRemoved(this.mDeletedItemPosition);
            AndroidUtil.handler.post(new Runnable() {
                @Override
                public final void run() {
                    QuickDialFragment.this.m1244xd3465aca();
                }
            });
            updateEmptyViewState();
        }
    }

    public void m1244xd3465aca() {
        showDeleteUndo(this.mDeletedItem);
    }

    @Override
    public void startDrag(RecyclerView.ViewHolder viewHolder) {
        this.mTouchHelper.startDrag(viewHolder);
    }

    public void backupQdPhoto(QuickDialItem quickDialItem) {
        FileInputStream photoFileInputStream = QuickDialUtil.getPhotoFileInputStream(AndroidUtil.getContext(), quickDialItem);
        File file = FileStorageManager.getInstance().getFile("QD_BACKUP.png", 6, 2);
        if (file != null) {
            FileStorageManager.getInstance().delete(file);
        }
        if (photoFileInputStream != null) {
            FileStorageManager.getInstance().save(photoFileInputStream, "QD_BACKUP.png", 6, 2);
            try {
                photoFileInputStream.close();
            } catch (IOException unused) {
            }
        }
    }

    public void restoreQdPhoto(QuickDialItem quickDialItem) {
        FileStorage fileStorageManager = FileStorageManager.getInstance();
        File file = fileStorageManager.getFile("QD_BACKUP.png", 6, 2);
        if (TextUtils.isEmpty(quickDialItem.getFileId())) {
            if (file != null) {
                fileStorageManager.delete(file);
            }
        } else {
            if (file == null) {
                quickDialItem.mergeValue(QuickDial.PORTRAIT, "");
                return;
            }
            try {
                Uri uri = fileStorageManager.getUri(file);
                if (uri == null) {
                    throw new IOException();
                }
                fileStorageManager.save(uri, String.format("%s.%s", quickDialItem.getFileId(), quickDialItem.getFileExt()), 6, 2);
            } catch (IOException e) {
                LOG.debug("Exception while making qd photo backup: " + e);
            }
        }
    }

    public void openAddQuickDial() {
        Intent intent = new Intent(getActivity(), (Class<?>) EditQuickDialActivity.class);
        intent.putExtra(EditQuickDialActivity.EXTRA_NEW_ITEM, true);
        startActivity(intent);
    }

    @Override
    protected EditModeFragment.EditModeAdapter getAdapter() {
        return this.mAdapter;
    }

    public int getDefaultMode() {
        return this.mDefaultMode;
    }

    public void setDefaultMode(int i) {
        this.mDefaultMode = i;
    }

    private void unsubscribe() {
        for (int i = 0; i < this.mQuickDialRecycler.getChildCount(); i++) {
            RecyclerView recyclerView = this.mQuickDialRecycler;
            ((QuickDialGridAdapter.QuickDialViewHolder) recyclerView.getChildViewHolder(recyclerView.getChildAt(i))).getItemView().unsubscribe();
        }
    }
}
