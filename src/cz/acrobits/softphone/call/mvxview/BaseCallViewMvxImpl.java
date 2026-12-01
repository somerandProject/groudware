package cz.acrobits.softphone.call.mvxview;

import android.view.LayoutInflater;
import android.view.ViewGroup;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.softphone.call.mvxview.BaseCallViewMvx;
import cz.acrobits.softphone.call.mvxview.BaseCallViewMvx.Listener;
import cz.acrobits.softphone.call.widget.FullScreenBottomControls;
import java.util.Iterator;
import java.util.Set;

public abstract class BaseCallViewMvxImpl<ListenerType extends BaseCallViewMvx.Listener> extends BaseObservableViewMvx<ListenerType> implements BaseCallViewMvx, FullScreenBottomControls.OnClickListener {
    @Override
    public void prepareLayoutForSnackBar() {
    }

    public BaseCallViewMvxImpl(LayoutInflater layoutInflater, ViewGroup viewGroup, int i) {
        setRootView(layoutInflater.inflate(i, viewGroup, false));
    }

    @Override
    public void onHangupClicked(String str) {
        Iterator<BaseCallViewMvx.Listener> it = getBaseListeners().iterator();
        while (it.hasNext()) {
            it.next().onHangupClicked(str);
        }
    }

    @Override
    public void onCameraClicked() {
        Iterator<BaseCallViewMvx.Listener> it = getBaseListeners().iterator();
        while (it.hasNext()) {
            it.next().onCameraClicked();
        }
    }

    @Override
    public void onMuteClicked() {
        Iterator<BaseCallViewMvx.Listener> it = getBaseListeners().iterator();
        while (it.hasNext()) {
            it.next().onMuteClicked();
        }
    }

    @Override
    public void onAnswerClicked() {
        Iterator<BaseCallViewMvx.Listener> it = getBaseListeners().iterator();
        while (it.hasNext()) {
            it.next().onAnswerClicked();
        }
    }

    @Override
    public void onAnswerVideoClicked() {
        Iterator<BaseCallViewMvx.Listener> it = getBaseListeners().iterator();
        while (it.hasNext()) {
            it.next().onAnswerVideoClicked();
        }
    }

    @Override
    public void onRejectClicked(String str) {
        Iterator<BaseCallViewMvx.Listener> it = getBaseListeners().iterator();
        while (it.hasNext()) {
            it.next().onRejectClicked(str);
        }
    }

    public Set<BaseCallViewMvx.Listener> getBaseListeners() {
        return getListeners();
    }
}
