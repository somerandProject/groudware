package cz.acrobits.wizard;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.RadioGroup;
import cz.acrobits.ali.Log;
import cz.acrobits.commons.ref.Eventual;
import cz.acrobits.gui.databinding.WizardDeviceTypeTabletFragmentBinding;
import cz.acrobits.libsoftphone.internal.service.device.DeviceCharacteristicsService;
import cz.acrobits.libsoftphone.support.SDKServices;
import cz.acrobits.wizard.fragment.WizardFragment;
import kotlin.Lazy;
import kotlin.LazyKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\u0018\u0000 \u001a2\u00020\u0001:\u0001\u001aB\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u000b\u001a\u00020\fH\u0016J\b\u0010\r\u001a\u00020\nH\u0016J$\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\b\u0010\u0012\u001a\u0004\u0018\u00010\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u0015H\u0016J\b\u0010\u0016\u001a\u00020\u0017H\u0016J\b\u0010\u0018\u001a\u00020\u0017H\u0016J\b\u0010\u0019\u001a\u00020\nH\u0016R\u001b\u0010\u0003\u001a\u00020\u00048BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0007\u0010\b\u001a\u0004\b\u0005\u0010\u0006R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001b"}, d2 = {"Lcz/acrobits/wizard/DeviceTypeFragment;", "Lcz/acrobits/wizard/fragment/WizardFragment;", "()V", "deviceCharacteristicsService", "Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;", "getDeviceCharacteristicsService", "()Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;", "deviceCharacteristicsService$delegate", "Lkotlin/Lazy;", "nextButtonPreviouslyEnabled", "", "getHiveID", "", "onAgree", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "onDeselected", "", "onSelected", "shouldBeShown", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class DeviceTypeFragment extends WizardFragment {
    private static final Log LOG = new Log(DeviceTypeFragment.class);

    private final Lazy deviceCharacteristicsService = LazyKt.lazy(new Function0<DeviceCharacteristicsService>() {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final DeviceCharacteristicsService invoke() {
            return (DeviceCharacteristicsService) SDKServices.get(DeviceCharacteristicsService.class);
        }
    });
    private boolean nextButtonPreviouslyEnabled;

    @Override
    public String getHiveID() {
        return "device_type";
    }

    private final DeviceCharacteristicsService getDeviceCharacteristicsService() {
        Object value = this.deviceCharacteristicsService.getValue();
        Intrinsics.checkNotNullExpressionValue(value, "<get-deviceCharacteristicsService>(...)");
        return (DeviceCharacteristicsService) value;
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        final WizardDeviceTypeTabletFragmentBinding inflate = WizardDeviceTypeTabletFragmentBinding.inflate(inflater, container, false);
        inflate.deviceTypeRadio.setOnCheckedChangeListener(new RadioGroup.OnCheckedChangeListener() {
            @Override
            public final void onCheckedChanged(RadioGroup radioGroup, int i) {
                DeviceTypeFragment.onCreateView$lambda$2$lambda$1$lambda$0(WizardDeviceTypeTabletFragmentBinding.this, this, radioGroup, i);
            }
        });
        LinearLayout root = inflate.getRoot();
        Intrinsics.checkNotNullExpressionValue(root, "inflate(inflater, contai…         }\n        }.root");
        return root;
    }

    public static final void onCreateView$lambda$2$lambda$1$lambda$0(WizardDeviceTypeTabletFragmentBinding this_apply, DeviceTypeFragment this$0, RadioGroup radioGroup, int i) {
        Intrinsics.checkNotNullParameter(this_apply, "$this_apply");
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        if (i == this_apply.radioPhone.getId()) {
            this$0.getDeviceCharacteristicsService().setUserOverride(DeviceCharacteristicsService.UserSetDeviceType.Phone);
            this$0.getListener().setNextButtonEnabled(true);
        } else {
            if (i == this_apply.radioTablet.getId()) {
                this$0.getDeviceCharacteristicsService().setUserOverride(DeviceCharacteristicsService.UserSetDeviceType.Tablet);
                this$0.getListener().setNextButtonEnabled(true);
                return;
            }
            LOG.warning("Unknown radio button checked: " + i, new Object[0]);
            this$0.getListener().setNextButtonEnabled(false);
        }
    }

    @Override
    public boolean shouldBeShown() {
        Eventual<DeviceCharacteristicsService.ResolvedDeviceType> resolveDeviceType = getDeviceCharacteristicsService().resolveDeviceType();
        if (resolveDeviceType.hasValue()) {
            DeviceCharacteristicsService.ResolvedDeviceType resolvedDeviceType = resolveDeviceType.get();
            if (resolvedDeviceType.areWeCertain()) {
                LOG.info("Device type resolved to stable type " + resolvedDeviceType + ", skipping", new Object[0]);
                return false;
            }
            LOG.info("Device type resolved to non-deterministic type " + resolvedDeviceType + ", showing", new Object[0]);
            return true;
        }
        LOG.warning("Device type not yet resolved, showing", new Object[0]);
        return true;
    }

    @Override
    public void onSelected() {
        super.onSelected();
        this.nextButtonPreviouslyEnabled = getListener().setNextButtonEnabled(false);
    }

    @Override
    public void onDeselected() {
        super.onDeselected();
        getListener().setNextButtonEnabled(this.nextButtonPreviouslyEnabled);
    }

    @Override
    public boolean onAgree() {
        getDeviceCharacteristicsService().reportDeviceTypeToFirebase();
        return true;
    }
}
