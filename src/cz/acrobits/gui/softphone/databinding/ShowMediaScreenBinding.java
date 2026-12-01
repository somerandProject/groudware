package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.RelativeLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import androidx.viewpager.widget.ViewPager;
import cz.acrobits.gui.softphone.R;

public final class ShowMediaScreenBinding implements ViewBinding {
    public final ViewPager content;
    private final RelativeLayout rootView;

    private ShowMediaScreenBinding(RelativeLayout relativeLayout, ViewPager viewPager) {
        this.rootView = relativeLayout;
        this.content = viewPager;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static ShowMediaScreenBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ShowMediaScreenBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.show_media_screen, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ShowMediaScreenBinding bind(View view) {
        int i = R.id.content;
        ViewPager viewPager = (ViewPager) ViewBindings.findChildViewById(view, i);
        if (viewPager != null) {
            return new ShowMediaScreenBinding((RelativeLayout) view, viewPager);
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
