package android.view;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.ResourceInjectMixin;
import android.view.ViewSecurityDelegate;
import j$.util.Optional;
import j$.util.function.Function;
import java.util.SortedMap;

public class ThemedFactory2Wrapper implements LayoutInflater.Factory2, ResourceInjectMixin, ViewSecurityDelegate {
    private final LayoutInflater.Factory2 mFactory;
    private final LayoutInflater mInflater;

    @Override
    public String formatAttrs(AttributeSet attributeSet) {
        return ResourceInjectMixin.CC.$default$formatAttrs(this, attributeSet);
    }

    @Override
    public View m2lambda$onCreateView$2$androidviewThemedFactory2Wrapper(View view, String str, Context context, AttributeSet attributeSet) {
        return ResourceInjectMixin.CC.$default$injectResources(this, view, str, context, attributeSet);
    }

    @Override
    public void injectView(View view, Context context, AttributeSet attributeSet, SortedMap sortedMap) {
        ResourceInjectMixin.CC.$default$injectView(this, view, context, attributeSet, sortedMap);
    }

    @Override
    public boolean isMotionEventSecure(Context context, MotionEvent motionEvent) {
        return ViewSecurityDelegate.CC.$default$isMotionEventSecure(this, context, motionEvent);
    }

    @Override
    public View m3lambda$onCreateView$3$androidviewThemedFactory2Wrapper(Context context, View view) {
        return ViewSecurityDelegate.CC.$default$secureView(this, context, view);
    }

    public ThemedFactory2Wrapper(LayoutInflater layoutInflater, LayoutInflater.Factory2 factory2) {
        this.mInflater = layoutInflater;
        this.mFactory = factory2;
    }

    @Override
    public View onCreateView(View view, final String str, final Context context, final AttributeSet attributeSet) {
        View onCreateView = this.mFactory.onCreateView(view, str, context, attributeSet);
        if (onCreateView == null) {
            onCreateView = LayoutInflaterCompat.createAndroidView(this.mInflater, context, str, attributeSet);
        }
        return (View) Optional.ofNullable(onCreateView).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return ThemedFactory2Wrapper.this.m0lambda$onCreateView$0$androidviewThemedFactory2Wrapper(str, context, attributeSet, (View) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return ThemedFactory2Wrapper.this.m1lambda$onCreateView$1$androidviewThemedFactory2Wrapper(context, (View) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(null);
    }

    @Override
    public View onCreateView(final String str, final Context context, final AttributeSet attributeSet) {
        View onCreateView = this.mFactory.onCreateView(str, context, attributeSet);
        if (onCreateView == null) {
            onCreateView = LayoutInflaterCompat.createAndroidView(this.mInflater, context, str, attributeSet);
        }
        return (View) Optional.ofNullable(onCreateView).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return ThemedFactory2Wrapper.this.m2lambda$onCreateView$2$androidviewThemedFactory2Wrapper(str, context, attributeSet, (View) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return ThemedFactory2Wrapper.this.m3lambda$onCreateView$3$androidviewThemedFactory2Wrapper(context, (View) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(null);
    }
}
