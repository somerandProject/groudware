package cz.acrobits.common.viewmvx;

import android.view.View;
import java.util.HashSet;
import java.util.Set;

public class BaseObservableViewMvx<ListenerType> extends BaseViewMvx implements ObservableViewMvx<ListenerType> {
    private Set<ListenerType> mListeners = new HashSet();
    private View mRootView;

    @Override
    public void registerListener(ListenerType listenertype) {
        if (listenertype != null) {
            this.mListeners.add(listenertype);
        }
    }

    @Override
    public void unregisterListener(ListenerType listenertype) {
        this.mListeners.remove(listenertype);
    }

    protected Set<ListenerType> getListeners() {
        return this.mListeners;
    }

    @Override
    public View getRootView() {
        return this.mRootView;
    }

    @Override
    protected void setRootView(View view) {
        this.mRootView = view;
    }

    @Override
    protected final <T extends View> T findViewById(int i) {
        return (T) this.mRootView.findViewById(i);
    }
}
