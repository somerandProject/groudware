package cz.acrobits.forms.widget;

import android.view.View;
import android.widget.LinearLayout;
import android.widget.TextView;
import cz.acrobits.ali.Json;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.FormController;
import cz.acrobits.forms.collection.RootViewHandle;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.gui.R;
import cz.acrobits.util.ViewUtil;
import j$.util.function.Consumer;
import java.util.Iterator;

public class GroupWidget extends WidgetList {

    public static class Attributes extends Widget.Attributes {
        public static final String ITEMS = "items";
    }

    public GroupWidget(Json.Dict dict) {
        super(dict);
        if (dict == null || !dict.containsKey("items")) {
            return;
        }
        inflateChildren(dict.get("items"));
    }

    @Override
    protected View createView(Activity activity) {
        LinearLayout createParentLayout = createParentLayout(activity);
        createParentLayout.setOrientation(1);
        this.mHolder.setRoot(new RootViewHandle(createParentLayout, this));
        if (this.mTitle != null) {
            TextView createTextView = ViewUtil.API.createTextView(activity, R.attr.settingsGroupNameText);
            createTextView.setText(this.mTitle);
            createParentLayout.addView(createTextView, new LinearLayout.LayoutParams(-2, -2));
        }
        Iterator<View> it = getChildrenViews(activity).iterator();
        while (it.hasNext()) {
            createParentLayout.addView(it.next());
        }
        View createDescriptionView = createDescriptionView(activity);
        if (createDescriptionView != null) {
            createParentLayout.addView(createDescriptionView);
        }
        return createParentLayout;
    }

    @Override
    public void setFormController(final FormController formController) {
        super.setFormController(formController);
        this.mHolder.getChildrenStream().forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Widget) obj).setFormController(FormController.this);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }
}
