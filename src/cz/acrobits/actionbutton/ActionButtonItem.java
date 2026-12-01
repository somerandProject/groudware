package cz.acrobits.actionbutton;

import android.text.TextUtils;
import cz.acrobits.actionbutton.Condition;
import cz.acrobits.ali.JNI;
import cz.acrobits.content.GuiContext;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.mergeable.MergeableNodeAttributes;
import cz.acrobits.libsoftphone.mergeable.MergeableXml;
import cz.acrobits.libsoftphone.network.Network;
import java.io.File;

public class ActionButtonItem extends MergeableXml {
    public static final String ACTION_VALUE_ANSWER = "answer";
    public static final String ACTION_VALUE_HANGUP = "hangup";
    public static final String ACTION_VALUE_REJECT = "reject";
    WebServiceResponseCallback callback = ActionButtonItem$$ExternalSyntheticLambda0.INSTANCE;

    @JNI
    private native void construct(MergeableNodeAttributes mergeableNodeAttributes);

    static void lambda$new$0(String str) {
    }

    @JNI
    public native ActionButtonItem m258clone();

    @JNI
    public native Action getAction();

    @JNI
    public native String getBackgroundColor(Style style);

    @JNI
    public native Condition[] getConditions();

    @JNI
    public native String getDisplayName();

    @JNI
    public native String getDownloadedPortrait();

    @JNI
    public native String getDownloadedPortraitExt();

    @Override
    @JNI
    public native String getId();

    @JNI
    public native String getTextColor(Style style);

    @JNI
    public native String getUri();

    @JNI
    public native boolean startWebService(WebServiceResponseCallback webServiceResponseCallback);

    public ActionButtonItem(MergeableNodeAttributes mergeableNodeAttributes) {
        construct(mergeableNodeAttributes);
    }

    @JNI
    protected ActionButtonItem() {
    }

    public boolean canShowActionItem(Call.State state) {
        boolean z = true;
        for (Condition condition : getConditions()) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$actionbutton$Condition$Type[condition.type.ordinal()];
            if (i == 1) {
                Network network = Instance.Network.get();
                z &= !Network.Wifi.name().equalsIgnoreCase(condition.value) ? !Network.Cellular.name().equalsIgnoreCase(condition.value) ? !(!"any".equalsIgnoreCase(condition.value) ? network == Network.None : network == Network.Wifi || network == Network.Cellular) : network == Network.Cellular : network != Network.Wifi;
            } else if (i == 2) {
                String[] split = condition.value.split(",");
                boolean z2 = split.length == 0;
                int length = split.length;
                int i2 = 0;
                while (true) {
                    if (i2 >= length) {
                        break;
                    }
                    if (state.name().equals(split[i2])) {
                        z2 = true;
                        break;
                    }
                    i2++;
                }
                z &= z2;
            }
        }
        return z;
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$actionbutton$Condition$Type;

        static {
            int[] iArr = new int[Condition.Type.values().length];
            $SwitchMap$cz$acrobits$actionbutton$Condition$Type = iArr;
            try {
                iArr[Condition.Type.NetworkType.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$actionbutton$Condition$Type[Condition.Type.CallState.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public File getDrawableFile() {
        if (TextUtils.isEmpty(getDownloadedPortrait())) {
            return null;
        }
        return GuiContext.instance().pathFromId(getDownloadedPortrait(), getDownloadedPortraitExt());
    }

    public boolean startWebService() {
        return startWebService(this.callback);
    }
}
