package cz.acrobits.softphone.invite.mvxview;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.invite.mvxview.InviteFriendsBottomViewMvx;
import cz.acrobits.theme.Theme;
import java.util.Iterator;

public class InviteFriendsBottomViewMvxImpl extends BaseObservableViewMvx<InviteFriendsBottomViewMvx.Listener> implements InviteFriendsBottomViewMvx {
    private final TextView mInviteView;
    private final TextView mMessageTextView;

    public InviteFriendsBottomViewMvxImpl(Context context, ViewGroup viewGroup) {
        setRootView(LayoutInflater.from(context).inflate(R.layout.invite_friends_bottom_layout, viewGroup));
        TextView textView = (TextView) findViewById(R.id.invite_button);
        this.mInviteView = textView;
        TextView textView2 = (TextView) findViewById(R.id.invite_message_text);
        this.mMessageTextView = textView2;
        textView2.setText(Theme.getString("@invite_message"));
        textView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                InviteFriendsBottomViewMvxImpl.this.m1010xec6c5000(view);
            }
        });
    }

    public void m1010xec6c5000(View view) {
        onInviteClicked();
    }

    @Override
    public void setTextInputVisibility(int i) {
        this.mMessageTextView.setVisibility(i);
    }

    @Override
    public String getTextInputText() {
        return this.mMessageTextView.getText().toString();
    }

    private void onInviteClicked() {
        Iterator<InviteFriendsBottomViewMvx.Listener> it = getListeners().iterator();
        while (it.hasNext()) {
            it.next().onInviteButtonClicked();
        }
    }
}
