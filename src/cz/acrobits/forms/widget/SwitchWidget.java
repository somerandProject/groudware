package cz.acrobits.forms.widget;

import android.app.AlertDialog;
import android.content.DialogInterface;
import android.text.TextUtils;
import android.view.View;
import android.widget.CompoundButton;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import androidx.appcompat.widget.SwitchCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.forms.widget.KeyedWidget;
import cz.acrobits.gui.R;
import cz.acrobits.theme.Strings;
import cz.acrobits.util.Types;

public class SwitchWidget extends KeyedWidget {
    private static final Log LOG = Widget.createLog((Class<?>) SwitchWidget.class);
    protected String mAlertOff;
    protected String mAlertOn;
    protected Object mValueOff;
    protected Object mValueOn;

    public static class Attributes extends KeyedWidget.Attributes {
        public static final String ALERT_OFF = "alertWhenOff";
        public static final String ALERT_ON = "alertWhenOn";
        public static final String VALUES = "values";
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public SwitchWidget(Json.Dict dict) {
        super(r0, dict);
        Log log = LOG;
        this.mValueOff = false;
        this.mValueOn = true;
        this.mAlertOn = null;
        this.mAlertOff = null;
        if (dict != null) {
            Json json = dict.get("values");
            if (json != null) {
                Json.Array asArray = json.asArray();
                if (asArray == null || asArray.size() != 2) {
                    log.warning("Attribute “%s” must be an array of two items (off, on)", "values");
                } else {
                    this.mValueOff = asArray.get(0).get();
                    this.mValueOn = asArray.get(1).get();
                }
            }
            Json json2 = dict.get(Attributes.ALERT_ON);
            if (json2 != null) {
                this.mAlertOn = Strings.get(json2.asString());
            }
            Json json3 = dict.get(Attributes.ALERT_OFF);
            if (json3 != null) {
                this.mAlertOff = Strings.get(json3.asString());
            }
        }
    }

    @Override
    public void load(Storage storage) {
        super.load(storage);
        if (viewCreated()) {
            ((SwitchCompat) getView(null).findViewWithTag(this)).setChecked(isChecked());
        }
    }

    @Override
    protected View createView(Activity activity) {
        LinearLayout createParentLayout = createParentLayout(activity);
        createParentLayout.setOrientation(1);
        RelativeLayout relativeLayout = new RelativeLayout(activity);
        int dimension = AndroidUtil.getDimension(R.dimen.parent_layout_top_padding);
        relativeLayout.setPadding(0, dimension, 0, dimension);
        relativeLayout.setLayoutParams(new RelativeLayout.LayoutParams(-1, -2));
        final SwitchCompat switchCompat = new SwitchCompat(activity, null, R.attr.settingsSwitchStyle);
        switchCompat.setId(View.generateViewId());
        switchCompat.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() {
            @Override
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                SwitchWidget.this.m505lambda$createView$0$czacrobitsformswidgetSwitchWidget(switchCompat, compoundButton, z);
            }
        });
        switchCompat.setChecked(isChecked());
        switchCompat.setTag(this);
        switchCompat.setEnabled(true ^ this.mReadOnly);
        switchCompat.setContentDescription(this.mTitle);
        RelativeLayout.LayoutParams layoutParams = new RelativeLayout.LayoutParams(-2, -2);
        layoutParams.addRule(10);
        if (this.mTitle != null) {
            layoutParams.addRule(21);
        }
        relativeLayout.addView(switchCompat, layoutParams);
        View createTitleView = createTitleView(activity);
        if (createTitleView != null) {
            createTitleView.setId(View.generateViewId());
            RelativeLayout.LayoutParams layoutParams2 = new RelativeLayout.LayoutParams(-2, -2);
            layoutParams2.addRule(20);
            layoutParams2.addRule(10);
            layoutParams2.addRule(16, switchCompat.getId());
            relativeLayout.addView(createTitleView, layoutParams2);
        }
        View createDescriptionView = createDescriptionView(activity);
        if (createDescriptionView != null) {
            RelativeLayout.LayoutParams layoutParams3 = new RelativeLayout.LayoutParams(-2, -2);
            layoutParams3.addRule(20);
            layoutParams3.addRule(3, createTitleView != null ? createTitleView.getId() : switchCompat.getId());
            relativeLayout.addView(createDescriptionView, layoutParams3);
        }
        createParentLayout.addView(relativeLayout);
        return createParentLayout;
    }

    public void m505lambda$createView$0$czacrobitsformswidgetSwitchWidget(SwitchCompat switchCompat, CompoundButton compoundButton, boolean z) {
        propagateValueWithAlert(z, switchCompat);
    }

    private void propagateValueWithAlert(final boolean z, final SwitchCompat switchCompat) {
        String alertMessage = getAlertMessage(z);
        if (alertMessage == null) {
            propagateValue(z);
        } else {
            new AlertDialog.Builder(this).setTitle(R.string.disclaimer).setMessage(alertMessage).setPositiveButton(android.R.string.yes, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    SwitchWidget.this.m506x967be14b(z, dialogInterface, i);
                }
            }).setNegativeButton(android.R.string.no, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    SwitchCompat.this.setChecked(!z);
                }
            }).show();
        }
    }

    public void m506x967be14b(boolean z, DialogInterface dialogInterface, int i) {
        propagateValue(z);
    }

    private String getAlertMessage(boolean z) {
        return z ? this.mAlertOn : this.mAlertOff;
    }

    private void propagateValue(boolean z) {
        Object obj;
        if (getValueType() == Boolean.class) {
            obj = Boolean.valueOf(z);
        } else {
            obj = z ^ isNegate() ? this.mValueOn : this.mValueOff;
        }
        valueChanged(obj);
    }

    @Override
    protected void onReadOnlyChanged() {
        View view = getView(null);
        if (view == null) {
            return;
        }
        view.findViewWithTag(this).setEnabled(!this.mReadOnly);
    }

    private boolean isChecked() {
        Object value = getValue();
        String types = Types.toString(value);
        if (TextUtils.isEmpty(types)) {
            return this.mNegate;
        }
        if (getValueType() == Boolean.class) {
            return ((Boolean) value).booleanValue();
        }
        return types.equals(Types.toString(this.mNegate ? this.mValueOff : this.mValueOn));
    }
}
