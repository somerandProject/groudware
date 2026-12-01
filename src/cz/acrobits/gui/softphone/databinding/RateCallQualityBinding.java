package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.EditText;
import android.widget.LinearLayout;
import android.widget.RatingBar;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class RateCallQualityBinding implements ViewBinding {
    public final RatingBar callRatingBar;
    public final EditText callRatingTextMsg;
    private final LinearLayout rootView;

    private RateCallQualityBinding(LinearLayout linearLayout, RatingBar ratingBar, EditText editText) {
        this.rootView = linearLayout;
        this.callRatingBar = ratingBar;
        this.callRatingTextMsg = editText;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static RateCallQualityBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static RateCallQualityBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.rate_call_quality, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static RateCallQualityBinding bind(View view) {
        int i = R.id.call_rating_bar;
        RatingBar ratingBar = (RatingBar) ViewBindings.findChildViewById(view, i);
        if (ratingBar != null) {
            i = R.id.call_rating_text_msg;
            EditText editText = (EditText) ViewBindings.findChildViewById(view, i);
            if (editText != null) {
                return new RateCallQualityBinding((LinearLayout) view, ratingBar, editText);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
