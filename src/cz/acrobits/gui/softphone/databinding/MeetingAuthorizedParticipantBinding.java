package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class MeetingAuthorizedParticipantBinding implements ViewBinding {
    public final TextView participantView;
    private final TextView rootView;

    private MeetingAuthorizedParticipantBinding(TextView textView, TextView textView2) {
        this.rootView = textView;
        this.participantView = textView2;
    }

    @Override
    public TextView getRoot() {
        return this.rootView;
    }

    public static MeetingAuthorizedParticipantBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static MeetingAuthorizedParticipantBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.meeting_authorized_participant, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static MeetingAuthorizedParticipantBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        TextView textView = (TextView) view;
        return new MeetingAuthorizedParticipantBinding(textView, textView);
    }
}
