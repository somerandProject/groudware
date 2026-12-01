package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.imageview.ShapeableImageView;
import cz.acrobits.gui.softphone.R;

public final class ParticipantPickerViewBinding implements ViewBinding {
    public final ImageView deleteParticipant;
    public final TextView participantName;
    public final ShapeableImageView participantView;
    private final LinearLayout rootView;

    private ParticipantPickerViewBinding(LinearLayout linearLayout, ImageView imageView, TextView textView, ShapeableImageView shapeableImageView) {
        this.rootView = linearLayout;
        this.deleteParticipant = imageView;
        this.participantName = textView;
        this.participantView = shapeableImageView;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static ParticipantPickerViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ParticipantPickerViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.participant_picker_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ParticipantPickerViewBinding bind(View view) {
        int i = R.id.delete_participant;
        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
        if (imageView != null) {
            i = R.id.participant_name;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.participant_view;
                ShapeableImageView shapeableImageView = (ShapeableImageView) ViewBindings.findChildViewById(view, i);
                if (shapeableImageView != null) {
                    return new ParticipantPickerViewBinding((LinearLayout) view, imageView, textView, shapeableImageView);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
