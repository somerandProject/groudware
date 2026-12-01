package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class PermissionLayoutHandlerBinding implements ViewBinding {
    public final TextView customMessage;
    public final ImageView importRingtone;
    public final LinearLayout importRingtoneLayout;
    public final TextView importRingtoneMessage;
    public final LinearLayout permissionLayout;
    public final Button permissionSwitch;
    private final LinearLayout rootView;

    private PermissionLayoutHandlerBinding(LinearLayout linearLayout, TextView textView, ImageView imageView, LinearLayout linearLayout2, TextView textView2, LinearLayout linearLayout3, Button button) {
        this.rootView = linearLayout;
        this.customMessage = textView;
        this.importRingtone = imageView;
        this.importRingtoneLayout = linearLayout2;
        this.importRingtoneMessage = textView2;
        this.permissionLayout = linearLayout3;
        this.permissionSwitch = button;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static PermissionLayoutHandlerBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static PermissionLayoutHandlerBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.permission_layout_handler, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static PermissionLayoutHandlerBinding bind(View view) {
        int i = R.id.custom_message;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.import_ringtone;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.import_ringtone_layout;
                LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                if (linearLayout != null) {
                    i = R.id.import_ringtone_message;
                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView2 != null) {
                        i = R.id.permission_layout;
                        LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                        if (linearLayout2 != null) {
                            i = R.id.permission_switch;
                            Button button = (Button) ViewBindings.findChildViewById(view, i);
                            if (button != null) {
                                return new PermissionLayoutHandlerBinding((LinearLayout) view, textView, imageView, linearLayout, textView2, linearLayout2, button);
                            }
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
