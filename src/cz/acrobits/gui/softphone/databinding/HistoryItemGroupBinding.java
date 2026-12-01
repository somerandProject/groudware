package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class HistoryItemGroupBinding implements ViewBinding {
    public final TextView callDate;
    public final TextView callResult;
    public final TextView callType;
    public final TextView contactNumber;
    public final ImageView directionIndicator;
    public final LinearLayout groupInfo;
    public final TextView groupName;
    public final FrameLayout historyDetailBtn;
    public final ImageView icHistoryDetail;
    public final RelativeLayout item;
    public final TextView numberLabel;
    public final ImageView recordingIndicator;
    private final RelativeLayout rootView;

    private HistoryItemGroupBinding(RelativeLayout relativeLayout, TextView textView, TextView textView2, TextView textView3, TextView textView4, ImageView imageView, LinearLayout linearLayout, TextView textView5, FrameLayout frameLayout, ImageView imageView2, RelativeLayout relativeLayout2, TextView textView6, ImageView imageView3) {
        this.rootView = relativeLayout;
        this.callDate = textView;
        this.callResult = textView2;
        this.callType = textView3;
        this.contactNumber = textView4;
        this.directionIndicator = imageView;
        this.groupInfo = linearLayout;
        this.groupName = textView5;
        this.historyDetailBtn = frameLayout;
        this.icHistoryDetail = imageView2;
        this.item = relativeLayout2;
        this.numberLabel = textView6;
        this.recordingIndicator = imageView3;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static HistoryItemGroupBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static HistoryItemGroupBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.history_item_group, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static HistoryItemGroupBinding bind(View view) {
        int i = R.id.call_date;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.call_result;
            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView2 != null) {
                i = R.id.call_type;
                TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView3 != null) {
                    i = R.id.contact_number;
                    TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView4 != null) {
                        i = R.id.direction_indicator;
                        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                        if (imageView != null) {
                            i = R.id.group_info;
                            LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                            if (linearLayout != null) {
                                i = R.id.group_name;
                                TextView textView5 = (TextView) ViewBindings.findChildViewById(view, i);
                                if (textView5 != null) {
                                    i = R.id.history_detail_btn;
                                    FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                    if (frameLayout != null) {
                                        i = R.id.ic_history_detail;
                                        ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                                        if (imageView2 != null) {
                                            RelativeLayout relativeLayout = (RelativeLayout) view;
                                            i = R.id.number_label;
                                            TextView textView6 = (TextView) ViewBindings.findChildViewById(view, i);
                                            if (textView6 != null) {
                                                i = R.id.recording_indicator;
                                                ImageView imageView3 = (ImageView) ViewBindings.findChildViewById(view, i);
                                                if (imageView3 != null) {
                                                    return new HistoryItemGroupBinding(relativeLayout, textView, textView2, textView3, textView4, imageView, linearLayout, textView5, frameLayout, imageView2, relativeLayout, textView6, imageView3);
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
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
