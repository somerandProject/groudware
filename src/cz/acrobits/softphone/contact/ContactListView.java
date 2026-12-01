package cz.acrobits.softphone.contact;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.ProgressBar;
import android.widget.TextView;
import androidx.swiperefreshlayout.widget.SwipeRefreshLayout;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.contacts.ContactSourceState;

public class ContactListView extends LinearLayout {
    private static final Log LOG = new Log(ContactListView.class);
    private final ListView mContactListView;
    private Listener mListener;
    private final ProgressBar mNoContactProgressView;
    private final TextView mNoContactsView;
    private final Button mReloadButton;
    private final SwipeRefreshLayout mSwipeRefreshLayout;

    public interface Listener {
        void onRefresh();

        void onReload();
    }

    public ContactListView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        LayoutInflater.from(context).inflate(R.layout.contact_list_view, this);
        ListView listView = (ListView) findViewById(R.id.contacts);
        this.mContactListView = listView;
        listView.setFastScrollEnabled(true);
        listView.setHeaderDividersEnabled(true);
        TextView textView = (TextView) findViewById(R.id.no_contacts);
        this.mNoContactsView = textView;
        Button button = (Button) findViewById(R.id.reload_contacts);
        this.mReloadButton = button;
        this.mNoContactProgressView = (ProgressBar) findViewById(R.id.no_contacts_pb);
        SwipeRefreshLayout swipeRefreshLayout = (SwipeRefreshLayout) findViewById(R.id.contacts_swipe_refresh);
        this.mSwipeRefreshLayout = swipeRefreshLayout;
        swipeRefreshLayout.setEnabled(false);
        textView.setText(AndroidUtil.getResources().getString(R.string.no_contacts));
        button.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ContactListView.this.m965lambda$new$0$czacrobitssoftphonecontactContactListView(view);
            }
        });
    }

    public void m965lambda$new$0$czacrobitssoftphonecontactContactListView(View view) {
        Listener listener = this.mListener;
        if (listener != null) {
            listener.onReload();
        }
    }

    public void setAdapter(ListAdapter listAdapter) {
        this.mContactListView.setAdapter(listAdapter);
    }

    public void refreshViews(boolean z, boolean z2, ContactSource contactSource) {
        if (z) {
            ContactSourceState contactSourceState = Instance.Contacts.getContactSourceState(contactSource);
            if (contactSourceState == ContactSourceState.QueryPending) {
                this.mNoContactsView.setVisibility(0);
                this.mNoContactsView.setText(AndroidUtil.getResources().getString(R.string.loading));
                this.mNoContactProgressView.setVisibility(0);
                return;
            }
            boolean z3 = contactSource == ContactSource.ADDRESS_BOOK && !AndroidUtil.checkPermission("android.permission.READ_CONTACTS");
            if (z2 && (contactSourceState == ContactSourceState.Initial || contactSourceState == ContactSourceState.Error)) {
                this.mNoContactsView.setVisibility(8);
                this.mNoContactProgressView.setVisibility(8);
                this.mContactListView.setVisibility(8);
                this.mReloadButton.setVisibility(0);
                return;
            }
            this.mReloadButton.setVisibility(8);
            this.mNoContactsView.setVisibility(0);
            this.mNoContactsView.setText(AndroidUtil.getResources().getString(z3 ? R.string.unable_to_display_contacts : R.string.no_contacts));
            this.mNoContactProgressView.setVisibility(8);
            this.mContactListView.setVisibility(8);
            return;
        }
        ListView listView = this.mContactListView;
        if (listView != null) {
            listView.setVisibility(0);
        }
        this.mNoContactsView.setVisibility(8);
        this.mNoContactProgressView.setVisibility(8);
    }

    public void enableSwipeRefresh() {
        this.mSwipeRefreshLayout.setEnabled(true);
        this.mSwipeRefreshLayout.setOnRefreshListener(new SwipeRefreshLayout.OnRefreshListener() {
            @Override
            public final void onRefresh() {
                ContactListView.this.m964xd3ec15c5();
            }
        });
    }

    public void m964xd3ec15c5() {
        Listener listener = this.mListener;
        if (listener != null) {
            listener.onRefresh();
        }
        this.mSwipeRefreshLayout.setRefreshing(false);
    }

    public ListView getContactListView() {
        return this.mContactListView;
    }

    public void setListener(Listener listener) {
        this.mListener = listener;
    }
}
