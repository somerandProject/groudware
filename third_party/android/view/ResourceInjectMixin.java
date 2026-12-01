package android.view;

import android.R;
import android.content.Context;
import android.os.Build;
import android.util.AttributeSet;
import android.view.ResourceInjectMixin;
import android.webkit.WebView;
import android.widget.TextView;
import android.widget.ToggleButton;
import cz.acrobits.compat.ViewCompat;
import cz.acrobits.libsoftphone.event.EventStream;
import j$.util.function.BiConsumer;
import j$.util.function.Function;
import java.util.Iterator;
import java.util.SortedMap;
import java.util.TreeMap;

public interface ResourceInjectMixin {
    public static final SortedMap<Integer, Function<Integer, BiConsumer<Context, TextView>>> sTextViewModifiers = new AnonymousClass1();
    public static final SortedMap<Integer, Function<Integer, BiConsumer<Context, View>>> sViewModifiers = new AnonymousClass2();
    public static final SortedMap<Integer, Function<Integer, BiConsumer<Context, ToggleButton>>> sToggleButtonViewModifiers = new AnonymousClass3();

    String formatAttrs(AttributeSet attributeSet);

    View injectResources(View view, String str, Context context, AttributeSet attributeSet);

    <T extends View> void injectView(T t, Context context, AttributeSet attributeSet, SortedMap<Integer, Function<Integer, BiConsumer<Context, T>>> sortedMap);

    class AnonymousClass1 extends TreeMap<Integer, Function<Integer, BiConsumer<Context, TextView>>> {
        AnonymousClass1() {
            put(Integer.valueOf(R.attr.text), new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return ResourceInjectMixin.AnonymousClass1.lambda$new$1((Integer) obj);
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            });
            put(Integer.valueOf(R.attr.hint), new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return ResourceInjectMixin.AnonymousClass1.lambda$new$3((Integer) obj);
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            });
        }

        static BiConsumer lambda$new$1(final Integer num) {
            return new BiConsumer() {
                @Override
                public final void accept(Object obj, Object obj2) {
                    TextView textView = (TextView) obj2;
                    textView.setText(((Context) obj).getText(num.intValue()));
                }

                @Override
                public BiConsumer andThen(BiConsumer biConsumer) {
                    return BiConsumer.CC.$default$andThen(this, biConsumer);
                }
            };
        }

        static BiConsumer lambda$new$3(final Integer num) {
            return new BiConsumer() {
                @Override
                public final void accept(Object obj, Object obj2) {
                    TextView textView = (TextView) obj2;
                    textView.setHint(((Context) obj).getText(num.intValue()));
                }

                @Override
                public BiConsumer andThen(BiConsumer biConsumer) {
                    return BiConsumer.CC.$default$andThen(this, biConsumer);
                }
            };
        }
    }

    class AnonymousClass2 extends TreeMap<Integer, Function<Integer, BiConsumer<Context, View>>> {
        AnonymousClass2() {
            put(Integer.valueOf(R.attr.contentDescription), new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return ResourceInjectMixin.AnonymousClass2.lambda$new$1((Integer) obj);
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            });
            if (Build.VERSION.SDK_INT >= 26) {
                put(Integer.valueOf(R.attr.tooltipText), new Function() {
                    @Override
                    public Function mo1414andThen(Function function) {
                        return Function.CC.$default$andThen(this, function);
                    }

                    @Override
                    public final Object apply(Object obj) {
                        return ResourceInjectMixin.AnonymousClass2.lambda$new$3((Integer) obj);
                    }

                    @Override
                    public Function compose(Function function) {
                        return Function.CC.$default$compose(this, function);
                    }
                });
            }
            if (Build.VERSION.SDK_INT >= 28) {
                put(Integer.valueOf(R.attr.accessibilityPaneTitle), new Function() {
                    @Override
                    public Function mo1414andThen(Function function) {
                        return Function.CC.$default$andThen(this, function);
                    }

                    @Override
                    public final Object apply(Object obj) {
                        return ResourceInjectMixin.AnonymousClass2.lambda$new$5((Integer) obj);
                    }

                    @Override
                    public Function compose(Function function) {
                        return Function.CC.$default$compose(this, function);
                    }
                });
            }
        }

        static BiConsumer lambda$new$1(final Integer num) {
            return new BiConsumer() {
                @Override
                public final void accept(Object obj, Object obj2) {
                    View view = (View) obj2;
                    view.setContentDescription(((Context) obj).getText(num.intValue()));
                }

                @Override
                public BiConsumer andThen(BiConsumer biConsumer) {
                    return BiConsumer.CC.$default$andThen(this, biConsumer);
                }
            };
        }

        static BiConsumer lambda$new$3(final Integer num) {
            return new BiConsumer() {
                @Override
                public final void accept(Object obj, Object obj2) {
                    View view = (View) obj2;
                    view.setTooltipText(((Context) obj).getText(num.intValue()));
                }

                @Override
                public BiConsumer andThen(BiConsumer biConsumer) {
                    return BiConsumer.CC.$default$andThen(this, biConsumer);
                }
            };
        }

        static BiConsumer lambda$new$5(final Integer num) {
            return new BiConsumer() {
                @Override
                public final void accept(Object obj, Object obj2) {
                    View view = (View) obj2;
                    view.setAccessibilityPaneTitle(((Context) obj).getText(num.intValue()));
                }

                @Override
                public BiConsumer andThen(BiConsumer biConsumer) {
                    return BiConsumer.CC.$default$andThen(this, biConsumer);
                }
            };
        }
    }

    class AnonymousClass3 extends TreeMap<Integer, Function<Integer, BiConsumer<Context, ToggleButton>>> {
        AnonymousClass3() {
            put(Integer.valueOf(R.attr.textOn), new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return ResourceInjectMixin.AnonymousClass3.lambda$new$1((Integer) obj);
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            });
            put(Integer.valueOf(R.attr.textOff), new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return ResourceInjectMixin.AnonymousClass3.lambda$new$3((Integer) obj);
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            });
        }

        static BiConsumer lambda$new$1(final Integer num) {
            return new BiConsumer() {
                @Override
                public final void accept(Object obj, Object obj2) {
                    ToggleButton toggleButton = (ToggleButton) obj2;
                    toggleButton.setTextOn(((Context) obj).getText(num.intValue()));
                }

                @Override
                public BiConsumer andThen(BiConsumer biConsumer) {
                    return BiConsumer.CC.$default$andThen(this, biConsumer);
                }
            };
        }

        static BiConsumer lambda$new$3(final Integer num) {
            return new BiConsumer() {
                @Override
                public final void accept(Object obj, Object obj2) {
                    ToggleButton toggleButton = (ToggleButton) obj2;
                    toggleButton.setTextOff(((Context) obj).getText(num.intValue()));
                }

                @Override
                public BiConsumer andThen(BiConsumer biConsumer) {
                    return BiConsumer.CC.$default$andThen(this, biConsumer);
                }
            };
        }
    }

    public final class CC {
        public static void $default$injectView(ResourceInjectMixin _this, View view, Context context, AttributeSet attributeSet, SortedMap sortedMap) {
            if (view == null) {
                return;
            }
            Iterator it = ViewCompat.mapResIds(context, attributeSet, sortedMap).values().iterator();
            while (it.hasNext()) {
                ((BiConsumer) it.next()).accept(context, view);
            }
        }

        public static String $default$formatAttrs(ResourceInjectMixin _this, AttributeSet attributeSet) {
            StringBuilder sb = new StringBuilder();
            for (int i = 0; i < attributeSet.getAttributeCount(); i++) {
                sb.append(attributeSet.getAttributeName(i));
                sb.append(EventStream.Prefix.NAMED);
                sb.append(attributeSet.getAttributeValue(i));
                sb.append(",");
            }
            return sb.toString();
        }

        public static View $default$injectResources(ResourceInjectMixin _this, View view, String str, Context context, AttributeSet attributeSet) {
            if (view instanceof WebView) {
                if (view.getContext() instanceof WebViewContextWrapper) {
                    return view;
                }
                throw new IllegalArgumentException("WebView must use WebViewContextWrapper.");
            }
            if (view == null) {
                return null;
            }
            _this.injectView(view, context, attributeSet, ResourceInjectMixin.sViewModifiers);
            if (view instanceof TextView) {
                _this.injectView((TextView) view, context, attributeSet, ResourceInjectMixin.sTextViewModifiers);
            }
            if (view instanceof ToggleButton) {
                _this.injectView((ToggleButton) view, context, attributeSet, ResourceInjectMixin.sToggleButtonViewModifiers);
            }
            return view;
        }
    }
}
