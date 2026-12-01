package cz.acrobits.forms.widget;

import android.content.res.Resources;
import android.view.View;
import android.widget.LinearLayout;
import android.widget.TextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.gui.R;
import cz.acrobits.util.Types;
import cz.acrobits.util.ViewUtil;

public class ValueWidget extends KeyedWidget {
    private static final Log LOG = Widget.createLog((Class<?>) ValueWidget.class);
    private TextView mValueView;

    public ValueWidget(Json.Dict dict) {
        super(LOG, dict);
    }

    @Override
    public void load(Storage storage) {
        super.load(storage);
        showValue();
    }

    @Override
    protected View createView(Activity activity) {
        if (this.mTitle == null) {
            return null;
        }
        LinearLayout linearLayout = new LinearLayout(activity);
        linearLayout.setOrientation(1);
        TextView textView = (TextView) createTitleView(activity);
        textView.setText(this.mTitle);
        textView.setPadding(textView.getPaddingLeft(), textView.getPaddingTop(), textView.getPaddingRight(), 0);
        linearLayout.addView(textView, new LinearLayout.LayoutParams(-2, -2));
        TextView createTextView = ViewUtil.API.createTextView(activity, R.attr.settingsSelectStyle);
        this.mValueView = createTextView;
        linearLayout.addView(createTextView, new LinearLayout.LayoutParams(-2, -2));
        showValue();
        return linearLayout;
    }

    private void showValue() {
        int i;
        if (getValueType() == Boolean.class) {
            TextView textView = this.mValueView;
            Resources resources = AndroidUtil.getResources();
            if (((Boolean) getValue()).booleanValue()) {
                i = R.string.on;
            } else {
                i = R.string.off;
            }
            textView.setText(resources.getString(i));
            return;
        }
        this.mValueView.setText(Types.toString(getValue()));
    }
}
