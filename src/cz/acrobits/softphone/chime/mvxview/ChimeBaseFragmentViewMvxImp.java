package cz.acrobits.softphone.chime.mvxview;

import android.app.ProgressDialog;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.mvxview.ChimeBaseFragmentViewMvx;
import cz.acrobits.softphone.chime.mvxview.ChimeBaseFragmentViewMvx.Listener;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\b\u0016\u0018\u0000*\b\b\u0000\u0010\u0001*\u00020\u00022\b\u0012\u0004\u0012\u0002H\u00010\u00032\u00020\u0004B\r\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010\b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eH\u0016R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0005\u001a\u00020\u0006X\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;", "ListenerType", "Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx$Listener;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;", "viewBinding", "Landroidx/viewbinding/ViewBinding;", "(Landroidx/viewbinding/ViewBinding;)V", "progressDialog", "Landroid/app/ProgressDialog;", "getViewBinding", "()Landroidx/viewbinding/ViewBinding;", "", "show", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public class ChimeBaseFragmentViewMvxImp<ListenerType extends ChimeBaseFragmentViewMvx.Listener> extends BaseObservableViewMvx<ListenerType> implements ChimeBaseFragmentViewMvx {
    private final ProgressDialog progressDialog;
    private final ViewBinding viewBinding;

    protected final ViewBinding getViewBinding() {
        return this.viewBinding;
    }

    public ChimeBaseFragmentViewMvxImp(ViewBinding viewBinding) {
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        this.viewBinding = viewBinding;
        setRootView(viewBinding.getRoot());
        ProgressDialog progressDialog = new ProgressDialog(getContext());
        this.progressDialog = progressDialog;
        progressDialog.setMessage(getString(R.string.please_wait));
        progressDialog.setCancelable(false);
        progressDialog.setIndeterminate(true);
    }

    @Override
    public void progressDialog(boolean show) {
        if (show) {
            if (this.progressDialog.isShowing()) {
                return;
            }
            this.progressDialog.show();
        } else {
            if (show || !this.progressDialog.isShowing()) {
                return;
            }
            this.progressDialog.dismiss();
        }
    }
}
