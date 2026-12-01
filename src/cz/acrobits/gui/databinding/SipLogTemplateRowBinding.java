package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.R;
import java.util.Objects;

public final class SipLogTemplateRowBinding implements ViewBinding {
    public final TextView data;
    private final TextView rootView;

    private SipLogTemplateRowBinding(TextView textView, TextView textView2) {
        this.rootView = textView;
        this.data = textView2;
    }

    @Override
    public TextView getRoot() {
        return this.rootView;
    }

    public static SipLogTemplateRowBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static SipLogTemplateRowBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.sip_log_template_row, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static SipLogTemplateRowBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        TextView textView = (TextView) view;
        return new SipLogTemplateRowBinding(textView, textView);
    }
}
