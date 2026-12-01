package cz.acrobits.wizard;

import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.R;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public interface LocationPolicy {
    public static final String NONE = "none";
    public static final String OPTIONAL = "optional";
    public static final String OPTIONAL_WITH_WAIT = "optionalWithWait";
    public static final String REQUIRED = "required";

    @Retention(RetentionPolicy.SOURCE)
    public @interface Policy {
    }

    public final class CC {
        public static String getLocationPolicy() {
            String str = GuiContext.instance().locationPolicy.get();
            String str2 = GuiContext.instance().regLocationPolicy.get();
            String str3 = LocationPolicy.REQUIRED;
            if (!LocationPolicy.REQUIRED.equals(str) && !LocationPolicy.REQUIRED.equals(str2)) {
                str3 = LocationPolicy.OPTIONAL;
                if (!LocationPolicy.OPTIONAL.equals(str) && !LocationPolicy.OPTIONAL.equals(str2)) {
                    str3 = LocationPolicy.OPTIONAL_WITH_WAIT;
                    if (!LocationPolicy.OPTIONAL_WITH_WAIT.equals(str) && !LocationPolicy.OPTIONAL_WITH_WAIT.equals(str2)) {
                        return "none";
                    }
                }
            }
            return str3;
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Code restructure failed: missing block: B:36:0x009f, code lost:
        
            if (r0.equals(cz.acrobits.wizard.LocationPolicy.OPTIONAL) == false) goto L33;
         */
        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public static String getLocationPermissionDescription() {
            if (!TextUtils.isEmpty(GuiContext.instance().locationPermissionText.get())) {
                return GuiContext.instance().locationPermissionText.get();
            }
            String str = GuiContext.instance().regLocationPolicy.get();
            char c = 2;
            if (!str.equals("none")) {
                str.hashCode();
                switch (str) {
                    case "optionalWithWait":
                    case "optional":
                        return AndroidUtil.getResources().getString(R.string.grant_location_permission_reg_policy_optional);
                    case "required":
                        return AndroidUtil.getResources().getString(R.string.grant_location_permission_reg_policy_required);
                }
            }
            String str2 = GuiContext.instance().locationPolicy.get();
            if (!str2.equals("none")) {
                str2.hashCode();
                switch (str2.hashCode()) {
                    case -2092813605:
                        if (str2.equals(LocationPolicy.OPTIONAL_WITH_WAIT)) {
                            c = 0;
                            break;
                        }
                        c = 65535;
                        break;
                    case -393139297:
                        if (str2.equals(LocationPolicy.REQUIRED)) {
                            c = 1;
                            break;
                        }
                        c = 65535;
                        break;
                    case -79017120:
                        break;
                    default:
                        c = 65535;
                        break;
                }
                switch (c) {
                    case 0:
                    case 2:
                        return AndroidUtil.getResources().getString(R.string.grant_location_permission_policy_optional);
                    case 1:
                        return AndroidUtil.getResources().getString(R.string.grant_location_permission_policy_required);
                }
            }
            if (GuiContext.instance().rewriterRequiresLocation()) {
                return AndroidUtil.getResources().getString(R.string.grant_location_permission_rewriter_requires);
            }
            return AndroidUtil.getResources().getString(R.string.grant_location_permission_default_text);
        }

        public static boolean requiredLocation() {
            return !getLocationPolicy().equals("none") || GuiContext.instance().rewriterRequiresLocation();
        }
    }
}
