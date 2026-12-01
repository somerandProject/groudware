package cz.acrobits.settings;

import android.app.Activity;
import android.content.Context;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.appcompat.widget.PopupMenu;
import androidx.recyclerview.widget.RecyclerView;
import com.google.android.material.snackbar.Snackbar;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.forms.activity.AccountActivity;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.settings.AccountAdapter;
import cz.acrobits.settings.DraggableAdapter;
import cz.acrobits.util.AccountUtil;
import cz.acrobits.util.ViewUtil;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Objects;

public class AccountAdapter extends DraggableAdapter {
    private static final int ACTION_DISABLE = 1;
    private static final int ACTION_ENABLE = 2;
    private static final int MENU_ID_CLONE = 4;
    private static final int MENU_ID_DEFAULT = 5;
    private static final int MENU_ID_DELETE = 3;
    private static final int MENU_ID_DISABLE = 1;
    private static final int MENU_ID_EDIT = 0;
    private static final int MENU_ID_ENABLE = 2;
    private static final int mEnabledSectionStart = 0;
    private static List<OnAccountsChanged> mOnAccountsChangedList = new ArrayList();
    private AccountXml mAccountXml;
    private Activity mActivity;
    private View mActivityView;
    DraggableAdapter.Item mDeletedItem;
    private int mDeletedItemPosition;
    private DraggableAdapter.ItemClickedListener mItemEditClickedListener;

    public interface OnAccountsChanged {
        void accountChanged();
    }

    static void lambda$showDeleteUndo$2(View view) {
    }

    static void lambda$showSectionChangedUndo$1(View view) {
    }

    public AccountAdapter(Context context, OnDragStartListener onDragStartListener, String str, String str2, DraggableAdapter.ItemClickedListener itemClickedListener, View view, Activity activity) {
        super(context, onDragStartListener, str, str2, itemClickedListener);
        this.mDeletedItemPosition = -1;
        this.mItemEditClickedListener = itemClickedListener;
        this.mActivityView = view;
        this.mActivity = activity;
    }

    private int findItemId(DraggableAdapter.Item item) {
        if (item == null) {
            return -1;
        }
        for (int i = 0; i < this.mItems.size(); i++) {
            if (this.mItems.get(i) == item) {
                return i;
            }
        }
        return -1;
    }

    @Override
    protected void disableItem(int i) {
        disableItem(this.mItems.get(i));
    }

    @Override
    protected void enableItem(int i) {
        enableItem(this.mItems.get(i));
    }

    public void disableItem(DraggableAdapter.Item item) {
        int findItemId = findItemId(item);
        if (findItemId == -1) {
            return;
        }
        super.disableItem(findItemId);
        AccountXml m531clone = Instance.Registration.getAccount(item.data.getValue()).m531clone();
        m531clone.setEnabled(false);
        Instance.Registration.saveAccount(m531clone);
        if (isDefaultAccount(item.data.getValue())) {
            fixDefaultAccounts();
        }
        notifyDataSetChanged();
        onAccountsChanged();
    }

    private void fixDefaultAccounts() {
        DraggableAdapter.Item enabledItem = getEnabledItem();
        if (enabledItem != null) {
            Instance.Registration.setDefaultAccount(enabledItem.data.getValue());
        } else {
            Instance.Registration.setDefaultAccount((String) null);
        }
    }

    private DraggableAdapter.Item getEnabledItem() {
        if (this.mDisabledSectionStart > 1) {
            return this.mItems.get(1);
        }
        return null;
    }

    public void enableItem(DraggableAdapter.Item item) {
        int findItemId = findItemId(item);
        if (findItemId == -1) {
            return;
        }
        super.enableItem(findItemId);
        AccountXml m531clone = Instance.Registration.getAccount(item.data.getValue()).m531clone();
        m531clone.setEnabled(true);
        Instance.Registration.saveAccount(m531clone);
        notifyDataSetChanged();
        onAccountsChanged();
    }

    public void deleteItem(int i) {
        if (this.mItems.get(i).data != null) {
            this.mDeletedItem = this.mItems.get(i);
            if (i < this.mDisabledSectionStart) {
                this.mDisabledSectionStart--;
            }
            this.mAccountXml = Instance.Registration.getAccount(this.mItems.get(i).data.getValue()).m531clone();
            this.mDeletedItemPosition = i;
            Instance.Registration.deleteAccount(this.mItems.get(i).data.getValue());
            this.mItems.remove(i);
            if (isDefaultAccount(this.mDeletedItem.data.getValue())) {
                fixDefaultAccounts();
            }
        }
        notifyDataSetChanged();
        onAccountsChanged();
    }

    public void undoDeleteItem(int i) {
        String saveAccount = Instance.Registration.saveAccount(this.mAccountXml);
        if (i < 0 || i >= this.mItems.size()) {
            this.mItems.add(this.mDeletedItem);
        } else {
            this.mItems.add(i, this.mDeletedItem);
            int accountIndex = Instance.Registration.getAccountIndex(saveAccount);
            int i2 = i - 1;
            if (i <= this.mDisabledSectionStart) {
                this.mDisabledSectionStart++;
            } else {
                i2--;
            }
            Instance.Registration.moveAccount(accountIndex, i2);
        }
        notifyDataSetChanged();
    }

    public void moveToDisabled(DraggableAdapter.Item item, int i) {
        int findItemId;
        if (item == null || (findItemId = findItemId(item)) == -1) {
            return;
        }
        moveToDisabled(findItemId, i);
    }

    public static void onAccountsChanged() {
        Iterator<OnAccountsChanged> it = mOnAccountsChangedList.iterator();
        while (it.hasNext()) {
            it.next().accountChanged();
        }
    }

    public static void addOnAccountsChangedListener(OnAccountsChanged onAccountsChanged) {
        mOnAccountsChangedList.add(onAccountsChanged);
    }

    public static void removeOnAccountsChangedListener(OnAccountsChanged onAccountsChanged) {
        mOnAccountsChangedList.remove(onAccountsChanged);
    }

    public void moveToDisabled(int i, int i2) {
        int i3 = (this.mDisabledSectionStart + i2) - 1;
        if (i3 >= this.mItems.size() || i3 < this.mDisabledSectionStart) {
            i3 = this.mItems.size() - 1;
        }
        onItemMoved(i, i3);
        refreshSectionLabels();
    }

    public void moveToEnabled(DraggableAdapter.Item item, int i) {
        int findItemId;
        if (item == null || (findItemId = findItemId(item)) == -1) {
            return;
        }
        moveToEnabled(findItemId, i);
    }

    public void moveToEnabled(int i, int i2) {
        int i3 = i2 + 0;
        if (i3 > this.mDisabledSectionStart || i3 <= 0) {
            i3 = this.mDisabledSectionStart;
        }
        onItemMoved(i, i3);
        refreshSectionLabels();
    }

    @Override
    protected void showPopupMenu(final RecyclerView.ViewHolder viewHolder) {
        View view = viewHolder.itemView;
        final PopupMenu popupMenu = new PopupMenu(AndroidUtil.getContext(), view);
        Menu menu = popupMenu.getMenu();
        menu.add(0, 0, 0, AndroidUtil.getResources().getString(R.string.forms_activity_accounts_edit));
        if (AccountUtil.isAddNewAccountAllowed()) {
            menu.add(0, 4, 0, AndroidUtil.getResources().getString(R.string.forms_activity_accounts_clone));
        }
        if (viewHolder.getAdapterPosition() < this.mDisabledSectionStart) {
            menu.add(0, 1, 0, AndroidUtil.getResources().getString(R.string.forms_activity_accounts_disable));
        } else {
            menu.add(0, 2, 0, AndroidUtil.getResources().getString(R.string.forms_activity_accounts_enable));
        }
        menu.add(0, 3, 0, AndroidUtil.getResources().getString(R.string.forms_activity_accounts_delete));
        if (viewHolder.getAdapterPosition() < this.mDisabledSectionStart && !isDefaultAccount(this.mItems.get(viewHolder.getAdapterPosition()).data.getValue())) {
            menu.add(0, 5, 0, AndroidUtil.getResources().getString(R.string.forms_activity_accounts_default));
        }
        final DraggableAdapter.Item item = (DraggableAdapter.Item) view.getTag();
        popupMenu.setOnMenuItemClickListener(new PopupMenu.OnMenuItemClickListener() {
            @Override
            public final boolean onMenuItemClick(MenuItem menuItem) {
                return AccountAdapter.this.m715lambda$showPopupMenu$0$czacrobitssettingsAccountAdapter(viewHolder, popupMenu, item, menuItem);
            }
        });
        ViewUtil.API.applyFontToMenu(menu, true);
        popupMenu.show();
    }

    public boolean m715lambda$showPopupMenu$0$czacrobitssettingsAccountAdapter(RecyclerView.ViewHolder viewHolder, PopupMenu popupMenu, DraggableAdapter.Item item, MenuItem menuItem) {
        if (viewHolder.getAdapterPosition() == -1) {
            return false;
        }
        if (menuItem.getItemId() == 3) {
            deleteItem(viewHolder.getAdapterPosition());
            popupMenu.dismiss();
            showDeleteUndo(viewHolder);
        }
        if (menuItem.getItemId() == 4) {
            cloneAccount(item.data.getValue());
            popupMenu.dismiss();
        } else if (menuItem.getItemId() == 1) {
            int adapterPosition = viewHolder.getAdapterPosition() - 0;
            moveToDisabled(viewHolder.getAdapterPosition(), -1);
            showSectionChangedUndo(item, 1, adapterPosition);
        } else if (menuItem.getItemId() == 2) {
            int adapterPosition2 = viewHolder.getAdapterPosition() - this.mDisabledSectionStart;
            moveToEnabled(viewHolder.getAdapterPosition(), -1);
            showSectionChangedUndo(item, 2, adapterPosition2);
        } else if (menuItem.getItemId() == 0) {
            editAccount(item.data.getValue());
        } else if (menuItem.getItemId() == 5) {
            Instance.Registration.setDefaultAccount(this.mItems.get(viewHolder.getAdapterPosition()).data.getValue());
            notifyDataSetChanged();
        }
        return false;
    }

    private void editAccount(String str) {
        Activity activity = this.mActivity;
        activity.startActivity(AccountActivity.getAccountActivityIntent(activity, str, 1));
    }

    private void cloneAccount(String str) {
        Activity activity = this.mActivity;
        activity.startActivity(AccountActivity.getAccountActivityIntent(activity, str, 2));
    }

    public void showSectionChangedUndo(final DraggableAdapter.Item item, final int i, final int i2) {
        String string;
        if (i == 2) {
            string = AndroidUtil.getResources().getString(R.string.forms_activity_accounts_enabled);
        } else {
            string = AndroidUtil.getResources().getString(R.string.forms_activity_accounts_disabled);
        }
        Snackbar callback = Snackbar.make(this.mActivityView, string, 0).setAction(AndroidUtil.getResources().getString(R.string.undo), new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                AccountAdapter.lambda$showSectionChangedUndo$1(view);
            }
        }).setCallback(new Snackbar.Callback() {
            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public void onDismissed(Snackbar snackbar, int i3) {
                super.onDismissed(snackbar, i3);
                if (i3 == 1) {
                    if (i == 2) {
                        AccountAdapter.this.moveToDisabled(item, i2);
                        return;
                    } else {
                        AccountAdapter.this.moveToEnabled(item, i2);
                        return;
                    }
                }
                if (i == 2) {
                    AccountAdapter.this.enableItem(item);
                } else {
                    AccountAdapter.this.disableItem(item);
                }
            }
        });
        ViewUtil.applyFontToSnackbar(callback);
        callback.show();
    }

    private void showDeleteUndo(RecyclerView.ViewHolder viewHolder) {
        Snackbar callback = Snackbar.make(this.mActivityView, AndroidUtil.getResources().getString(R.string.forms_activity_accounts_deleted), -2).setAction(AndroidUtil.getResources().getString(R.string.undo), new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                AccountAdapter.lambda$showDeleteUndo$2(view);
            }
        }).setCallback(new Snackbar.Callback() {
            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public void onDismissed(Snackbar snackbar, int i) {
                super.onDismissed(snackbar, i);
                if (i == 1) {
                    AccountAdapter accountAdapter = AccountAdapter.this;
                    accountAdapter.undoDeleteItem(accountAdapter.mDeletedItemPosition);
                }
            }
        });
        ViewUtil.applyFontToSnackbar(callback);
        callback.show();
    }

    public static boolean isDefaultAccount(String str) {
        return Objects.equals(str, Instance.Registration.getDefaultAccountId());
    }

    @Override
    public boolean isItemSwipeEnabled(RecyclerView.ViewHolder viewHolder) {
        return viewHolder instanceof AccountItemViewHolder;
    }

    @Override
    public void onItemSwiped(RecyclerView.ViewHolder viewHolder) {
        if (viewHolder.getAdapterPosition() == -1) {
            notifyDataSetChanged();
        } else {
            deleteItem(viewHolder.getAdapterPosition());
            showDeleteUndo(viewHolder);
        }
    }

    @Override
    public boolean onItemMoved(int i, int i2) {
        int i3 = this.mDisabledSectionStart;
        boolean onItemMoved = super.onItemMoved(i, i2);
        if (onItemMoved) {
            if (i == this.mDisabledSectionStart && i2 == i3) {
                return true;
            }
            int i4 = i - 1;
            int i5 = i2 - 1;
            if (i > i3) {
                i4--;
            }
            if (i2 > i3) {
                i5--;
            }
            if (i5 == Instance.Registration.getAccountCount()) {
                i5--;
            }
            Instance.Registration.moveAccount(i4, i5);
        }
        return onItemMoved;
    }

    @Override
    public DraggableAdapter.BaseViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        if (i == 2) {
            return new AccountItemViewHolder(LayoutInflater.from(getContext()).inflate(R.layout.accounts_row, viewGroup, false));
        }
        return new DraggableAdapter.SectionHolder(LayoutInflater.from(getContext()).inflate(R.layout.accounts_section, viewGroup, false));
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x005d, code lost:
    
        if (r6.equals("push") == false) goto L13;
     */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public void onBindViewHolder(DraggableAdapter.BaseViewHolder baseViewHolder, int i) {
        super.onBindViewHolder(baseViewHolder, i);
        char c = 2;
        if (getItemViewType(i) != 2 || this.mItems.get(i).data.isLocked()) {
            return;
        }
        AccountItemViewHolder accountItemViewHolder = (AccountItemViewHolder) baseViewHolder;
        String value = this.mItems.get(i).data.getValue();
        accountItemViewHolder.mLeftImgView.setVisibility(0);
        if (isDefaultAccount(value)) {
            accountItemViewHolder.mLeftImgView.setVisibility(0);
        } else {
            accountItemViewHolder.mLeftImgView.setVisibility(4);
        }
        String effectiveIncomingCallsMode = AccountUtil.getEffectiveIncomingCallsMode(value);
        effectiveIncomingCallsMode.hashCode();
        switch (effectiveIncomingCallsMode.hashCode()) {
            case -1775187712:
                if (effectiveIncomingCallsMode.equals("keepAwake")) {
                    c = 0;
                    break;
                }
                c = 65535;
                break;
            case 109935:
                if (effectiveIncomingCallsMode.equals("off")) {
                    c = 1;
                    break;
                }
                c = 65535;
                break;
            case 3452698:
                break;
            default:
                c = 65535;
                break;
        }
        switch (c) {
            case 0:
                accountItemViewHolder.mAccountIcm.setVisibility(0);
                accountItemViewHolder.mAccountIcm.setImageDrawable(AndroidUtil.getDrawable(R.drawable.ic_incoming_calls));
                break;
            case 1:
                accountItemViewHolder.mAccountIcm.setVisibility(8);
                break;
            case 2:
                accountItemViewHolder.mAccountIcm.setVisibility(0);
                accountItemViewHolder.mAccountIcm.setImageDrawable(AndroidUtil.getDrawable(R.drawable.ico_incoming_push));
                break;
        }
    }

    public class AccountItemViewHolder extends DraggableAdapter.DraggableViewHolder {
        ImageView mAccountIcm;

        public AccountItemViewHolder(View view) {
            super(view);
            view.findViewById(R.id.account_type_cont).setOnClickListener(AccountAdapter.this.getPrimaryActionClickListener());
            view.findViewById(R.id.edit_account_view).setOnClickListener(AccountAdapter.this.getSecondaryActionClickListener());
            View.OnLongClickListener onLongClickListener = new View.OnLongClickListener() {
                @Override
                public final boolean onLongClick(View view2) {
                    return AccountAdapter.AccountItemViewHolder.this.m716x3f228b2(view2);
                }
            };
            view.findViewById(R.id.account_type_cont).setOnLongClickListener(onLongClickListener);
            view.findViewById(R.id.edit_account_view).setOnLongClickListener(onLongClickListener);
            this.mAccountIcm = (ImageView) view.findViewById(R.id.account_icm);
        }

        public boolean m716x3f228b2(View view) {
            AccountAdapter.this.showPopupMenu(this);
            return true;
        }
    }
}
