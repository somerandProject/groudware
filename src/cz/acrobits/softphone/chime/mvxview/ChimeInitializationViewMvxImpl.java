package cz.acrobits.softphone.chime.mvxview;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.RelativeLayout;
import androidx.transition.ChangeBounds;
import androidx.transition.TransitionManager;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeInitDialogBinding;
import cz.acrobits.softphone.chime.mvxview.ChimeInitializationViewMvx;
import cz.acrobits.softphone.chime.widget.ChimeEditText;
import cz.acrobits.util.ToastUtil;
import java.util.Iterator;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\n\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0017\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\tJ\u0010\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\b\u0010\u0010\u001a\u00020\u000fH\u0002J\u0018\u0010\u0011\u001a\u00020\r2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0016J\b\u0010\u0016\u001a\u00020\rH\u0002J\b\u0010\u0017\u001a\u00020\rH\u0002J\b\u0010\u0018\u001a\u00020\rH\u0016J\u0012\u0010\u0019\u001a\u00020\r2\b\u0010\u001a\u001a\u0004\u0018\u00010\u0015H\u0016J\u0010\u0010\u001b\u001a\u00020\r2\u0006\u0010\u001c\u001a\u00020\u000fH\u0016J\u0010\u0010\u001d\u001a\u00020\u000f2\u0006\u0010\u001e\u001a\u00020\u0015H\u0002R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;", "Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V", "viewBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;", "enableEditButton", "", "enable", "", "isLoading", "onChange", "editText", "Lcz/acrobits/softphone/chime/widget/ChimeEditText;", InputWidget.Type.TEXT, "", "onDisplayNameEdit", "runTransition", "showDisplayNameEdit", "showError", "message", "showLoading", "loading", "validateDisplayName", "displayName", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeInitializationViewMvxImpl extends BaseObservableViewMvx<ChimeInitializationViewMvx.Listener> implements ChimeInitializationViewMvx, ChimeEditText.Listener {
    private final ChimeInitDialogBinding viewBinding;

    @Override
    public void onTextClicked(ChimeEditText chimeEditText) {
        ChimeEditText.Listener.DefaultImpls.onTextClicked(this, chimeEditText);
    }

    public ChimeInitializationViewMvxImpl(LayoutInflater inflater, ViewGroup viewGroup) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        ChimeInitDialogBinding inflate = ChimeInitDialogBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.viewBinding = inflate;
        setRootView(inflate.getRoot());
        inflate.chimeInitializationRetryButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeInitializationViewMvxImpl.lambda$3$lambda$1(ChimeInitializationViewMvxImpl.this, view);
            }
        });
        inflate.chimeInitializationEditButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeInitializationViewMvxImpl.lambda$3$lambda$2(ChimeInitializationViewMvxImpl.this, view);
            }
        });
        inflate.initAccountNameEdit.setListener(this);
        enableEditButton(false);
    }

    static final void lambda$3$lambda$1(ChimeInitializationViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Set<ChimeInitializationViewMvx.Listener> listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeInitializationViewMvx.Listener) it.next()).onRefresh();
        }
    }

    static final void lambda$3$lambda$2(ChimeInitializationViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onDisplayNameEdit();
    }

    @Override
    public void showLoading(boolean loading) {
        if (isLoading() == loading) {
            return;
        }
        runTransition();
        ChimeInitDialogBinding chimeInitDialogBinding = this.viewBinding;
        chimeInitDialogBinding.initAccountView.setVisibility(0);
        chimeInitDialogBinding.editAccountView.setVisibility(8);
        chimeInitDialogBinding.initAccountImage.setImageResource(R.drawable.ic_settings);
        chimeInitDialogBinding.initAccountMessage.setText(R.string.chime_initialization_account);
        chimeInitDialogBinding.initAccountProgress.setVisibility(loading ? 0 : 8);
        chimeInitDialogBinding.chimeInitializationRetryButton.setVisibility(loading ? 8 : 0);
    }

    @Override
    public void showError(String message) {
        runTransition();
        showLoading(false);
        ChimeInitDialogBinding chimeInitDialogBinding = this.viewBinding;
        chimeInitDialogBinding.initAccountImage.setImageResource(R.drawable.ic_error_image);
        chimeInitDialogBinding.initAccountMessage.setText(R.string.chime_initialization_account_error);
    }

    @Override
    public void showDisplayNameEdit() {
        runTransition();
        showLoading(false);
        ChimeInitDialogBinding chimeInitDialogBinding = this.viewBinding;
        chimeInitDialogBinding.initAccountView.setVisibility(8);
        chimeInitDialogBinding.editAccountView.setVisibility(0);
    }

    @Override
    public void onChange(ChimeEditText editText, String text) {
        Intrinsics.checkNotNullParameter(editText, "editText");
        Intrinsics.checkNotNullParameter(text, "text");
        enableEditButton(text.length() > 0);
    }

    private final boolean isLoading() {
        return this.viewBinding.initAccountProgress.getVisibility() == 0;
    }

    private final void enableEditButton(boolean enable) {
        this.viewBinding.chimeInitializationEditButton.setAlpha(enable ? 1.0f : 0.3f);
        this.viewBinding.chimeInitializationEditButton.setEnabled(enable);
    }

    private final void onDisplayNameEdit() {
        String text = this.viewBinding.initAccountNameEdit.getText();
        if (validateDisplayName(text)) {
            Set<ChimeInitializationViewMvx.Listener> listeners = getListeners();
            Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
            Iterator<T> it = listeners.iterator();
            while (it.hasNext()) {
                ((ChimeInitializationViewMvx.Listener) it.next()).onDisplayNameEdit(text);
            }
        }
    }

    private final boolean validateDisplayName(String displayName) {
        try {
            String str = "";
            if (!(displayName.length() > 0)) {
                String string = getString(R.string.please_enter_display_name);
                if (string != null) {
                    Intrinsics.checkNotNullExpressionValue(string, "getString(R.string.please_enter_display_name)?: \"\"");
                    str = string;
                }
                throw new IllegalStateException(str.toString());
            }
            if (!StringsKt.contains$default((CharSequence) displayName, (CharSequence) ";", false, 2, (Object) null)) {
                return true;
            }
            String string2 = getString(R.string.chime_meeting_display_name_not_allowed_chars_msg);
            if (string2 != null) {
                Intrinsics.checkNotNullExpressionValue(string2, "getString(R.string.chime…t_allowed_chars_msg)?: \"\"");
                str = string2;
            }
            throw new IllegalStateException(str.toString());
        } catch (IllegalStateException e) {
            String message = e.getMessage();
            if (message != null) {
                ToastUtil.longToast(message);
            }
            return false;
        }
    }

    private final void runTransition() {
        ChangeBounds changeBounds = new ChangeBounds();
        changeBounds.setDuration(250L);
        changeBounds.addTarget(this.viewBinding.initAccountDialogContent);
        try {
            RelativeLayout root = this.viewBinding.getRoot();
            Intrinsics.checkNotNull(root, "null cannot be cast to non-null type android.view.ViewGroup");
            TransitionManager.beginDelayedTransition(root, changeBounds);
        } catch (Exception unused) {
        }
    }
}
