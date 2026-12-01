package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.EditText;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatImageView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class ChimeConversationBinding implements ViewBinding {
    public final AppCompatImageView cancelView;
    public final ConstraintLayout chimeConversationComposeView;
    public final EditText composeMessageView;
    public final TextView composeMessageWarningView;
    public final RecyclerView conversationListView;
    public final View divider;
    private final RelativeLayout rootView;
    public final AppCompatImageView sendMessageView;

    private ChimeConversationBinding(RelativeLayout relativeLayout, AppCompatImageView appCompatImageView, ConstraintLayout constraintLayout, EditText editText, TextView textView, RecyclerView recyclerView, View view, AppCompatImageView appCompatImageView2) {
        this.rootView = relativeLayout;
        this.cancelView = appCompatImageView;
        this.chimeConversationComposeView = constraintLayout;
        this.composeMessageView = editText;
        this.composeMessageWarningView = textView;
        this.conversationListView = recyclerView;
        this.divider = view;
        this.sendMessageView = appCompatImageView2;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static ChimeConversationBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeConversationBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_conversation, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeConversationBinding bind(View view) {
        View findChildViewById;
        int i = R.id.cancel_view;
        AppCompatImageView appCompatImageView = (AppCompatImageView) ViewBindings.findChildViewById(view, i);
        if (appCompatImageView != null) {
            i = R.id.chime_conversation_compose_view;
            ConstraintLayout constraintLayout = (ConstraintLayout) ViewBindings.findChildViewById(view, i);
            if (constraintLayout != null) {
                i = R.id.compose_message_view;
                EditText editText = (EditText) ViewBindings.findChildViewById(view, i);
                if (editText != null) {
                    i = R.id.compose_message_warning_view;
                    TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView != null) {
                        i = R.id.conversation_list_view;
                        RecyclerView recyclerView = (RecyclerView) ViewBindings.findChildViewById(view, i);
                        if (recyclerView != null && (findChildViewById = ViewBindings.findChildViewById(view, (i = R.id.divider))) != null) {
                            i = R.id.send_message_view;
                            AppCompatImageView appCompatImageView2 = (AppCompatImageView) ViewBindings.findChildViewById(view, i);
                            if (appCompatImageView2 != null) {
                                return new ChimeConversationBinding((RelativeLayout) view, appCompatImageView, constraintLayout, editText, textView, recyclerView, findChildViewById, appCompatImageView2);
                            }
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
