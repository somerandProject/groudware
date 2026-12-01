package cz.acrobits.wizard;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.RadioGroup;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.condition.CallIntegrationCondition;
import cz.acrobits.gui.databinding.WizardGooglePlayFragmentBinding;
import cz.acrobits.util.GoogleApiUtilKt;
import cz.acrobits.wizard.fragment.WizardFragment;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H\u0016J\b\u0010\u0005\u001a\u00020\u0006H\u0016J$\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\f2\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0016J\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0004H\u0002J\b\u0010\u0012\u001a\u00020\u0006H\u0016¨\u0006\u0013"}, d2 = {"Lcz/acrobits/wizard/GooglePlaySupportFragment;", "Lcz/acrobits/wizard/fragment/WizardFragment;", "()V", "getHiveID", "", "onAgree", "", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "setIncomingCallMode", "", CallIntegrationCondition.Attributes.MODE, "shouldBeShown", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class GooglePlaySupportFragment extends WizardFragment {
    @Override
    public String getHiveID() {
        return "google_play";
    }

    @Override
    public boolean onAgree() {
        return true;
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        int id;
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        GuiContext.instance().ensureICMInValidState();
        String str = GuiContext.instance().incomingCallsMode.get();
        final WizardGooglePlayFragmentBinding inflate = WizardGooglePlayFragmentBinding.inflate(inflater, container, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        RadioGroup radioGroup = inflate.callModeRadioGroup;
        if (Intrinsics.areEqual(str, "keepAwake")) {
            id = inflate.radioButtonStandard.getId();
        } else {
            id = Intrinsics.areEqual(str, "off") ? inflate.radioButtonOff.getId() : inflate.radioButtonStandard.getId();
        }
        radioGroup.check(id);
        inflate.callModeRadioGroup.setOnCheckedChangeListener(new RadioGroup.OnCheckedChangeListener() {
            @Override
            public final void onCheckedChanged(RadioGroup radioGroup2, int i) {
                GooglePlaySupportFragment.onCreateView$lambda$0(WizardGooglePlayFragmentBinding.this, this, radioGroup2, i);
            }
        });
        LinearLayout root = inflate.getRoot();
        Intrinsics.checkNotNullExpressionValue(root, "binding.root");
        return root;
    }

    public static final void onCreateView$lambda$0(WizardGooglePlayFragmentBinding binding, GooglePlaySupportFragment this$0, RadioGroup radioGroup, int i) {
        Intrinsics.checkNotNullParameter(binding, "$binding");
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        if (i == binding.radioButtonStandard.getId()) {
            this$0.setIncomingCallMode("keepAwake");
        } else if (i == binding.radioButtonOff.getId()) {
            this$0.setIncomingCallMode("off");
        }
    }

    private final void setIncomingCallMode(String mode) {
        GuiContext.instance().incomingCallsMode.set(mode);
    }

    @Override
    public boolean shouldBeShown() {
        return !GoogleApiUtilKt.isGooglePlayServicesAvailable$default(null, 1, null);
    }
}
