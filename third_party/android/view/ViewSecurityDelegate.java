package android.view;

import android.content.Context;
import android.view.ViewSecurityDelegate;
import cz.acrobits.ali.APIUtil;
import cz.acrobits.gui.R;
import j$.util.function.Supplier;

public interface ViewSecurityDelegate {
    boolean isMotionEventSecure(Context context, MotionEvent motionEvent);

    View secureView(Context context, View view);

    public final class CC {
        public static boolean $private$shouldSecureWhenObscured(ViewSecurityDelegate _this, Context context) {
            return context.getResources().getBoolean(R.bool.view_security_delegate_secure_when_obscured);
        }

        public static boolean $private$shouldSecureWhenPartiallyObscured(ViewSecurityDelegate _this, Context context) {
            return context.getResources().getBoolean(R.bool.view_security_delegate_secure_when_partially_obscured);
        }

        public static View $default$secureView(ViewSecurityDelegate _this, Context context, View view) {
            if (view == null) {
                return null;
            }
            view.setFilterTouchesWhenObscured($private$shouldSecureWhenObscured(_this, context));
            return view;
        }

        public static boolean $default$isMotionEventSecure(final ViewSecurityDelegate _this, final Context context, final MotionEvent motionEvent) {
            return (($private$shouldSecureWhenObscured(_this, context) && (motionEvent.getFlags() & 1) > 0) || ((Boolean) APIUtil.ifAPIOrElse(29, new Supplier() {
                @Override
                public final Object get() {
                    Boolean valueOf;
                    ViewSecurityDelegate viewSecurityDelegate = ViewSecurityDelegate.this;
                    Context context2 = context;
                    MotionEvent motionEvent2 = motionEvent;
                    valueOf = Boolean.valueOf(ViewSecurityDelegate.CC.$private$shouldSecureWhenPartiallyObscured(_this, r1) && (r2.getFlags() & 2) > 0);
                    return valueOf;
                }
            }, false)).booleanValue()) ? false : true;
        }
    }
}
