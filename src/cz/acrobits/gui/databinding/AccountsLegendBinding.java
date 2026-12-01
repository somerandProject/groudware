package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class AccountsLegendBinding implements ViewBinding {
    public final TextView iconLegend;
    public final ImageView iconLegendIncomingCall;
    public final ImageView iconLegendOutgoingCall;
    public final ImageView iconLegendPushCall;
    public final LinearLayout layoutIncomingCall;
    public final LinearLayout layoutOutgoingCall;
    public final LinearLayout layoutPushCall;
    private final LinearLayout rootView;
    public final TextView txtLegendIncomingCallsDes;
    public final TextView txtLegendOutgoingCallsDes;
    public final TextView txtLegendPushCallsDes;

    private AccountsLegendBinding(LinearLayout linearLayout, TextView textView, ImageView imageView, ImageView imageView2, ImageView imageView3, LinearLayout linearLayout2, LinearLayout linearLayout3, LinearLayout linearLayout4, TextView textView2, TextView textView3, TextView textView4) {
        this.rootView = linearLayout;
        this.iconLegend = textView;
        this.iconLegendIncomingCall = imageView;
        this.iconLegendOutgoingCall = imageView2;
        this.iconLegendPushCall = imageView3;
        this.layoutIncomingCall = linearLayout2;
        this.layoutOutgoingCall = linearLayout3;
        this.layoutPushCall = linearLayout4;
        this.txtLegendIncomingCallsDes = textView2;
        this.txtLegendOutgoingCallsDes = textView3;
        this.txtLegendPushCallsDes = textView4;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static AccountsLegendBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static AccountsLegendBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.accounts_legend, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static AccountsLegendBinding bind(View view) {
        int i = R.id.icon_legend;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.icon_legend_incoming_call;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.icon_legend_outgoing_call;
                ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView2 != null) {
                    i = R.id.icon_legend_push_call;
                    ImageView imageView3 = (ImageView) ViewBindings.findChildViewById(view, i);
                    if (imageView3 != null) {
                        i = R.id.layout_incoming_call;
                        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                        if (linearLayout != null) {
                            i = R.id.layout_outgoing_call;
                            LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                            if (linearLayout2 != null) {
                                i = R.id.layout_push_call;
                                LinearLayout linearLayout3 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                if (linearLayout3 != null) {
                                    i = R.id.txt_legend_incoming_calls_des;
                                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView2 != null) {
                                        i = R.id.txt_legend_outgoing_calls_des;
                                        TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                                        if (textView3 != null) {
                                            i = R.id.txt_legend_push_calls_des;
                                            TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                                            if (textView4 != null) {
                                                return new AccountsLegendBinding((LinearLayout) view, textView, imageView, imageView2, imageView3, linearLayout, linearLayout2, linearLayout3, textView2, textView3, textView4);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
