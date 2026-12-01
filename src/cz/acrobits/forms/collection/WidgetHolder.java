package cz.acrobits.forms.collection;

import android.content.Context;
import android.view.View;
import cz.acrobits.ali.Json;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.forms.widget.Widget;
import j$.util.stream.Stream;
import java.util.List;

public interface WidgetHolder {

    public interface OnVisibilityChanged {
        void onVisibilityChanged(boolean z);
    }

    List<Widget> getChildren();

    Stream<Widget> getChildrenStream();

    List<View> getChildrenViews(Activity activity);

    void inflateChildren(Context context, Json.Array array);

    void inflateChildren(Context context, Json json);

    void setOnVisibilityChangedListener(OnVisibilityChanged onVisibilityChanged);

    void setRoot(RootViewHandle rootViewHandle);

    boolean validate(Storage storage);
}
