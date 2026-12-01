package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.gui.softphone.R;

public final class RoomModeratorItemBinding implements ViewBinding {
    public final TextView nameView;
    public final MaterialButton removeModerator;
    private final RelativeLayout rootView;

    private RoomModeratorItemBinding(RelativeLayout relativeLayout, TextView textView, MaterialButton materialButton) {
        this.rootView = relativeLayout;
        this.nameView = textView;
        this.removeModerator = materialButton;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static RoomModeratorItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static RoomModeratorItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.room_moderator_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static RoomModeratorItemBinding bind(View view) {
        int i = R.id.name_view;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.remove_moderator;
            MaterialButton materialButton = (MaterialButton) ViewBindings.findChildViewById(view, i);
            if (materialButton != null) {
                return new RoomModeratorItemBinding((RelativeLayout) view, textView, materialButton);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
