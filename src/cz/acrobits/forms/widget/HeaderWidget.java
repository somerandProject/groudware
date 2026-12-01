package cz.acrobits.forms.widget;

import android.view.View;
import android.widget.LinearLayout;
import cz.acrobits.ali.Json;
import cz.acrobits.app.Activity;

public class HeaderWidget extends Widget {
    public HeaderWidget(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected View createView(Activity activity) {
        View createHeaderView = createHeaderView(activity);
        if (createHeaderView == null) {
            return null;
        }
        LinearLayout linearLayout = new LinearLayout(activity);
        linearLayout.setOrientation(0);
        linearLayout.setGravity(17);
        linearLayout.addView(createHeaderView, new LinearLayout.LayoutParams(-2, -2));
        return linearLayout;
    }

    @Override
    public void refreshWidget() {
        if (getCondition() != null) {
            valueChanged(Boolean.valueOf(getCondition().validate()));
        }
    }
}
