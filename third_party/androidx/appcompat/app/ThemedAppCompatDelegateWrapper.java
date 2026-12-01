package androidx.appcompat.app;

import android.content.Context;
import android.content.res.Configuration;
import android.os.Bundle;
import android.util.AttributeSet;
import android.view.MenuInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.appcompat.app.ActionBarDrawerToggle;
import androidx.appcompat.view.ActionMode;
import androidx.appcompat.widget.Toolbar;
import cz.acrobits.theme.ThemedContextWrapper;

public class ThemedAppCompatDelegateWrapper extends AppCompatDelegate {
    private final AppCompatDelegate mDelegate;

    public ThemedAppCompatDelegateWrapper(AppCompatDelegate appCompatDelegate) {
        this.mDelegate = appCompatDelegate;
    }

    protected AppCompatDelegate getDelegate() {
        return this.mDelegate;
    }

    @Override
    public ActionBar getSupportActionBar() {
        return this.mDelegate.getSupportActionBar();
    }

    @Override
    public void setSupportActionBar(Toolbar toolbar) {
        this.mDelegate.setSupportActionBar(toolbar);
    }

    @Override
    public MenuInflater getMenuInflater() {
        return this.mDelegate.getMenuInflater();
    }

    @Override
    public void onCreate(Bundle bundle) {
        this.mDelegate.onCreate(bundle);
        removeActivityDelegate(this.mDelegate);
        addActiveDelegate(this);
    }

    @Override
    public void onPostCreate(Bundle bundle) {
        this.mDelegate.onPostCreate(bundle);
    }

    @Override
    public void onConfigurationChanged(Configuration configuration) {
        this.mDelegate.onConfigurationChanged(configuration);
    }

    @Override
    public void onStart() {
        this.mDelegate.onStart();
    }

    @Override
    public void onStop() {
        this.mDelegate.onStop();
    }

    @Override
    public void onPostResume() {
        this.mDelegate.onPostResume();
    }

    @Override
    public <T extends View> T findViewById(int i) {
        return (T) this.mDelegate.findViewById(i);
    }

    @Override
    public void setContentView(View view) {
        this.mDelegate.setContentView(view);
    }

    @Override
    public void setContentView(int i) {
        this.mDelegate.setContentView(i);
    }

    @Override
    public void setContentView(View view, ViewGroup.LayoutParams layoutParams) {
        this.mDelegate.setContentView(view, layoutParams);
    }

    @Override
    public void addContentView(View view, ViewGroup.LayoutParams layoutParams) {
        this.mDelegate.addContentView(view, layoutParams);
    }

    @Override
    public Context attachBaseContext2(Context context) {
        return new ThemedContextWrapper(this.mDelegate.attachBaseContext2(super.attachBaseContext2(context)));
    }

    public Context attachBaseContext3(Context context) {
        return this.mDelegate.attachBaseContext2(super.attachBaseContext2(context));
    }

    @Override
    public void setTitle(CharSequence charSequence) {
        this.mDelegate.setTitle(charSequence);
    }

    @Override
    public void invalidateOptionsMenu() {
        this.mDelegate.invalidateOptionsMenu();
    }

    @Override
    public void onDestroy() {
        this.mDelegate.onDestroy();
        removeActivityDelegate(this);
    }

    @Override
    public ActionBarDrawerToggle.Delegate getDrawerToggleDelegate() {
        return this.mDelegate.getDrawerToggleDelegate();
    }

    @Override
    public boolean requestWindowFeature(int i) {
        return this.mDelegate.requestWindowFeature(i);
    }

    @Override
    public boolean hasWindowFeature(int i) {
        return this.mDelegate.hasWindowFeature(i);
    }

    @Override
    public ActionMode startSupportActionMode(ActionMode.Callback callback) {
        return this.mDelegate.startSupportActionMode(callback);
    }

    @Override
    public void installViewFactory() {
        this.mDelegate.installViewFactory();
    }

    @Override
    public View createView(View view, String str, Context context, AttributeSet attributeSet) {
        return this.mDelegate.createView(view, str, context, attributeSet);
    }

    @Override
    public void setHandleNativeActionModesEnabled(boolean z) {
        this.mDelegate.setHandleNativeActionModesEnabled(z);
    }

    @Override
    public boolean isHandleNativeActionModesEnabled() {
        return this.mDelegate.isHandleNativeActionModesEnabled();
    }

    @Override
    public void onSaveInstanceState(Bundle bundle) {
        this.mDelegate.onSaveInstanceState(bundle);
    }

    @Override
    public boolean applyDayNight() {
        return this.mDelegate.applyDayNight();
    }

    @Override
    public void setLocalNightMode(int i) {
        this.mDelegate.setLocalNightMode(i);
    }
}
