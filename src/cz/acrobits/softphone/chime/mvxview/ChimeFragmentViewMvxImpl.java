package cz.acrobits.softphone.chime.mvxview;

import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.StateListDrawable;
import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import androidx.appcompat.content.res.AppCompatResources;
import androidx.viewbinding.ViewBinding;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import com.google.android.material.bottomnavigation.BottomNavigationView;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeFragmentBinding;
import cz.acrobits.softphone.chime.mvxview.ChimeFragmentViewMvx;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0017\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\tJ\b\u0010\f\u001a\u00020\rH\u0002J\u001c\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u00112\b\u0010\u0012\u001a\u0004\u0018\u00010\u0011H\u0016J\u001c\u0010\u0013\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u00112\b\u0010\u0012\u001a\u0004\u0018\u00010\u0011H\u0016J\u0010\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u0017H\u0002J\u0012\u0010\u0018\u001a\u00020\u000f2\b\u0010\u0019\u001a\u0004\u0018\u00010\u0002H\u0016R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001a"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;", "Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;", "Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;", "Landroid/view/ViewGroup$OnHierarchyChangeListener;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V", "chimeFragmentBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;", "getItemBackground", "Landroid/graphics/drawable/Drawable;", "onChildViewAdded", "", "parent", "Landroid/view/View;", "child", "onChildViewRemoved", "onNavigationItemChanged", "", "itemId", "", "registerListener", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeFragmentViewMvxImpl extends ChimeBaseFragmentViewMvxImp<ChimeFragmentViewMvx.Listener> implements ChimeFragmentViewMvx, ViewGroup.OnHierarchyChangeListener {
    private final ChimeFragmentBinding chimeFragmentBinding;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public ChimeFragmentViewMvxImpl(LayoutInflater inflater, ViewGroup viewGroup) {
        super(r2);
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        ChimeFragmentBinding inflate = ChimeFragmentBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        ViewBinding viewBinding = getViewBinding();
        Intrinsics.checkNotNull(viewBinding, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.ChimeFragmentBinding");
        ChimeFragmentBinding chimeFragmentBinding = (ChimeFragmentBinding) viewBinding;
        this.chimeFragmentBinding = chimeFragmentBinding;
        BottomNavigationView bottomNavigationView = chimeFragmentBinding.navigationView;
        Intrinsics.checkNotNullExpressionValue(bottomNavigationView, "chimeFragmentBinding.navigationView");
        bottomNavigationView.setOnNavigationItemSelectedListener(new BottomNavigationView.OnNavigationItemSelectedListener() {
            @Override
            public final boolean onNavigationItemSelected(MenuItem menuItem) {
                boolean _init_$lambda$0;
                _init_$lambda$0 = ChimeFragmentViewMvxImpl._init_$lambda$0(ChimeFragmentViewMvxImpl.this, menuItem);
                return _init_$lambda$0;
            }
        });
        bottomNavigationView.setItemBackground(getItemBackground());
        chimeFragmentBinding.fragmentView.setOnHierarchyChangeListener(this);
    }

    public static final boolean _init_$lambda$0(ChimeFragmentViewMvxImpl this$0, MenuItem it) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(it, "it");
        return this$0.onNavigationItemChanged(it.getItemId());
    }

    @Override
    public void registerListener(ChimeFragmentViewMvx.Listener listener) {
        super.registerListener((ChimeFragmentViewMvxImpl) listener);
        onNavigationItemChanged(R.id.home);
    }

    @Override
    public void onChildViewAdded(View parent, View child) {
        this.chimeFragmentBinding.fragmentView.setVisibility(0);
    }

    @Override
    public void onChildViewRemoved(View parent, View child) {
        this.chimeFragmentBinding.fragmentView.setVisibility(8);
    }

    private final boolean onNavigationItemChanged(int itemId) {
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeFragmentViewMvx.Listener) it.next()).onNavigationItemSelected(itemId);
        }
        return true;
    }

    private final Drawable getItemBackground() {
        StateListDrawable stateListDrawable = new StateListDrawable();
        stateListDrawable.addState(new int[]{android.R.attr.state_checked}, AppCompatResources.getDrawable(getContext(), R.drawable.ic_chime_home_item_bg));
        stateListDrawable.addState(new int[0], new ColorDrawable(0));
        return stateListDrawable;
    }
}
