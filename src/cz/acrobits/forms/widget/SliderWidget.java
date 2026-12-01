package cz.acrobits.forms.widget;

import android.view.View;
import android.widget.LinearLayout;
import android.widget.TextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.forms.widget.KeyedWidget;
import cz.acrobits.gui.R;
import cz.acrobits.util.Types;
import cz.acrobits.util.ViewUtil;
import cz.acrobits.widget.BaseSlider;
import cz.acrobits.widget.ContinuousSlider;
import cz.acrobits.widget.DiscreteSlider;

public class SliderWidget extends KeyedWidget {
    private static final Log LOG = Widget.createLog((Class<?>) SliderWidget.class);
    private boolean isContinuous;
    private boolean mIndicator;
    protected float mMax;
    protected float mMin;
    BaseSlider.OnProgressChangeListener mOnProgressChangeListener;
    protected float mStep;

    public static class Attributes extends KeyedWidget.Attributes {
        public static final String INDICATOR = "indicator";
        public static final String MAX = "max";
        public static final String MIN = "min";
        public static final String STEP = "step";
    }

    public SliderWidget(Json.Dict dict) {
        super(LOG, dict);
        this.mOnProgressChangeListener = new BaseSlider.OnProgressChangeListener() {
            @Override
            public void onStartTracking(BaseSlider baseSlider) {
            }

            @Override
            public void onStopTracking(BaseSlider baseSlider) {
            }

            @Override
            public void onProgressChanged(BaseSlider baseSlider, float f, boolean z) {
                SliderWidget sliderWidget = SliderWidget.this;
                sliderWidget.valueChanged(Double.valueOf(sliderWidget.isContinuous ? f : (int) f));
            }
        };
        Json json = dict == null ? null : dict.get("max");
        if (json == null) {
            throw new IllegalArgumentException("Maximum value required");
        }
        if (json.isDouble()) {
            this.isContinuous = true;
        }
        this.mMin = Types.getFloat(dict.get("min"), 0.0f);
        this.mMax = Types.getFloat(json).floatValue();
        this.mStep = Types.getFloat(dict.get(Attributes.STEP), 1.0f);
        this.mIndicator = Types.getBool(dict.get(Attributes.INDICATOR), true);
    }

    @Override
    public void load(Storage storage) {
        super.load(storage);
        if (viewCreated()) {
            ((BaseSlider) getView(null).findViewWithTag(this)).setProgress(Types.toFloat(getValue(), 0.0f));
        }
    }

    @Override
    protected View createView(Activity activity) {
        BaseSlider discreteSlider;
        LinearLayout linearLayout = new LinearLayout(activity);
        linearLayout.setOrientation(1);
        if (this.mTitle != null) {
            TextView createTextView = ViewUtil.API.createTextView(AndroidUtil.getContext(), R.attr.settingsSliderTextStyle);
            createTextView.setText(this.mTitle);
            linearLayout.addView(createTextView, new LinearLayout.LayoutParams(-2, -2));
        }
        LinearLayout createParentLayout = createParentLayout(activity);
        createParentLayout.setOrientation(0);
        createParentLayout.setGravity(16);
        View createIconView = createIconView(activity);
        if (createIconView != null) {
            createParentLayout.addView(createIconView);
        }
        if (this.isContinuous) {
            discreteSlider = new ContinuousSlider(activity);
        } else {
            discreteSlider = new DiscreteSlider(activity);
        }
        discreteSlider.setOnProgressChangeListener(this.mOnProgressChangeListener);
        discreteSlider.setMin(this.mMin);
        discreteSlider.setMax(this.mMax);
        if (this.mTitle != null) {
            discreteSlider.setContentDescription(this.mTitle);
        }
        discreteSlider.setIndicatorEnabled(this.mIndicator);
        discreteSlider.setProgress(Types.toFloat(getValue(), 0.0f));
        discreteSlider.setTag(this);
        discreteSlider.setEnabled(!this.mReadOnly);
        createParentLayout.addView(discreteSlider);
        linearLayout.addView(createParentLayout);
        return linearLayout;
    }

    @Override
    protected void onReadOnlyChanged() {
        getView(null).findViewWithTag(this).setEnabled(!this.mReadOnly);
    }
}
