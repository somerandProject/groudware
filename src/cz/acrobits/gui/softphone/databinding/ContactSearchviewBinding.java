package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.EditText;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class ContactSearchviewBinding implements ViewBinding {
    public final ImageView backIcon;
    public final ImageView clearBtn;
    private final RelativeLayout rootView;
    public final EditText searchInput;
    public final LinearLayout searchLayout;
    public final ImageView voiceSearch;

    private ContactSearchviewBinding(RelativeLayout relativeLayout, ImageView imageView, ImageView imageView2, EditText editText, LinearLayout linearLayout, ImageView imageView3) {
        this.rootView = relativeLayout;
        this.backIcon = imageView;
        this.clearBtn = imageView2;
        this.searchInput = editText;
        this.searchLayout = linearLayout;
        this.voiceSearch = imageView3;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static ContactSearchviewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ContactSearchviewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.contact_searchview, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ContactSearchviewBinding bind(View view) {
        int i = R.id.back_icon;
        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
        if (imageView != null) {
            i = R.id.clear_btn;
            ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView2 != null) {
                i = R.id.search_input;
                EditText editText = (EditText) ViewBindings.findChildViewById(view, i);
                if (editText != null) {
                    i = R.id.search_layout;
                    LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                    if (linearLayout != null) {
                        i = R.id.voice_search;
                        ImageView imageView3 = (ImageView) ViewBindings.findChildViewById(view, i);
                        if (imageView3 != null) {
                            return new ContactSearchviewBinding((RelativeLayout) view, imageView, imageView2, editText, linearLayout, imageView3);
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
