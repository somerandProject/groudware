package cz.acrobits.reflect;

import android.content.Context;
import android.content.ContextWrapper;

public abstract class PublicContextWrapper extends ContextWrapper {
    public PublicContextWrapper() {
        super(null);
    }

    @Override
    public void attachBaseContext(Context context) {
        super.attachBaseContext(context);
    }
}
