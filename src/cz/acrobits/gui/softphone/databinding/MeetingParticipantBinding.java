package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatImageView;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.gui.softphone.R;

public final class MeetingParticipantBinding implements ViewBinding {
    public final AppCompatImageView cancelView;
    public final View divider;
    public final MaterialButton muteAllButton;
    public final RecyclerView participantListView;
    public final TextView participantView;
    private final LinearLayout rootView;

    private MeetingParticipantBinding(LinearLayout linearLayout, AppCompatImageView appCompatImageView, View view, MaterialButton materialButton, RecyclerView recyclerView, TextView textView) {
        this.rootView = linearLayout;
        this.cancelView = appCompatImageView;
        this.divider = view;
        this.muteAllButton = materialButton;
        this.participantListView = recyclerView;
        this.participantView = textView;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static MeetingParticipantBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static MeetingParticipantBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.meeting_participant, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static MeetingParticipantBinding bind(View view) {
        View findChildViewById;
        int i = R.id.cancel_view;
        AppCompatImageView appCompatImageView = (AppCompatImageView) ViewBindings.findChildViewById(view, i);
        if (appCompatImageView != null && (findChildViewById = ViewBindings.findChildViewById(view, (i = R.id.divider))) != null) {
            i = R.id.mute_all_button;
            MaterialButton materialButton = (MaterialButton) ViewBindings.findChildViewById(view, i);
            if (materialButton != null) {
                i = R.id.participant_list_view;
                RecyclerView recyclerView = (RecyclerView) ViewBindings.findChildViewById(view, i);
                if (recyclerView != null) {
                    i = R.id.participant_view;
                    TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView != null) {
                        return new MeetingParticipantBinding((LinearLayout) view, appCompatImageView, findChildViewById, materialButton, recyclerView, textView);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
