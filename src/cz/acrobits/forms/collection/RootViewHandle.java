package cz.acrobits.forms.collection;

import android.view.View;
import cz.acrobits.forms.ConditionOwner;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.widget.Widget;

public class RootViewHandle {
    protected final ConditionOwner mConditionOwner;
    protected final View mRootView;

    public RootViewHandle(View view, ConditionOwner conditionOwner) {
        this.mRootView = view;
        this.mConditionOwner = conditionOwner;
    }

    public void changeRootVisiblity(boolean z) {
        if (!z) {
            this.mRootView.setVisibility(8);
            return;
        }
        Condition condition = this.mConditionOwner.getCondition();
        if (condition != null && !condition.validate()) {
            this.mRootView.setVisibility(8);
        } else {
            this.mRootView.setVisibility(0);
        }
    }

    public View getChildWidget(Widget widget) {
        return this.mRootView.findViewWithTag(widget);
    }
}
