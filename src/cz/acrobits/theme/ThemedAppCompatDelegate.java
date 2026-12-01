package cz.acrobits.theme;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.MenuInflater;
import android.view.ThemedFactory2Wrapper;
import androidx.appcompat.app.AppCompatDelegate;
import androidx.appcompat.app.ThemedAppCompatDelegateWrapper;
import androidx.core.view.LayoutInflaterCompat;

public class ThemedAppCompatDelegate extends ThemedAppCompatDelegateWrapper {
    private final Context mContext;
    private MenuInflater mMenuInflater;

    public ThemedAppCompatDelegate(Context context, AppCompatDelegate appCompatDelegate) {
        super(appCompatDelegate);
        this.mContext = context;
    }

    @Override
    public void installViewFactory() {
        LayoutInflater from = LayoutInflater.from(this.mContext);
        if (from.getFactory2() == null) {
            Object delegate = getDelegate();
            if (!(delegate instanceof LayoutInflater.Factory2)) {
                throw new RuntimeException("Wrapped delegate isn't a factory");
            }
            LayoutInflaterCompat.setFactory2(from, new ThemedFactory2Wrapper(from, (LayoutInflater.Factory2) delegate));
            return;
        }
        if (!(from.getFactory2() instanceof ThemedFactory2Wrapper)) {
            throw new RuntimeException("Cannot install factory wrapper");
        }
    }

    @Override
    public MenuInflater getMenuInflater() {
        if (this.mMenuInflater == null) {
            this.mMenuInflater = new MenuInflaterWrapper(this.mContext, super.getMenuInflater());
        }
        return this.mMenuInflater;
    }
}
