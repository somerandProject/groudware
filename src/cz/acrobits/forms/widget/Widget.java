package cz.acrobits.forms.widget;

import android.content.Context;
import android.graphics.drawable.Animatable2;
import android.graphics.drawable.AnimatedVectorDrawable;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.view.View;
import android.webkit.WebView;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.ScrollView;
import android.widget.TextView;
import com.bumptech.glide.load.Key;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.ConditionOwner;
import cz.acrobits.forms.FormController;
import cz.acrobits.forms.Inflater;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.action.Action;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.internal.ListenerHolder;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.Types;
import cz.acrobits.util.Units;
import cz.acrobits.util.Util;
import cz.acrobits.util.ViewUtil;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.Predicate;
import java.util.Locale;
import java.util.Set;

public abstract class Widget extends cz.acrobits.forms.Item implements ConditionOwner {
    private static final int SEPARATOR_COLOR = -6250336;
    protected Action mAction;
    protected boolean mAutoBindAction;
    private final Function<Object, Boolean> mBeforeValueRunnable;
    protected Condition mCondition;
    protected String mDescription;
    protected String mFormTitle;
    protected String mIcon;
    protected String mIconTint;
    protected boolean mIsUrl;
    private final ListenerHolder<OnValueChangedListener> mListeners;
    protected boolean mTextHtml;
    protected String mTitle;
    protected String mTitleJson;
    private Object mValue;
    private final Consumer<Object> mValueRunnable;
    private Class<?> mValueType;
    private View mView;
    private static final Log LOG = cz.acrobits.forms.Item.createLog((Class<?>) Widget.class);
    private static final Inflater<Widget> INFLATER = new Inflater<>(Widget.class);

    public static class Attributes extends Item.Attributes {
        public static final String ACTION = "action";
        public static final String CONDITION = "condition";
        public static final String DESCRIPTION = "description";
        public static final String DESCRIPTION_ARGS = "description_args";
        public static final String ICON = "icon";
        public static final String ICON_TINT = "icon_tint";
        public static final String TEXT_HTML = "textHtml";
        public static final String TITLE = "title";
    }

    public interface OnValueChangedListener extends Item.Listener {

        public final class CC {
            public static boolean $default$onBeforeValueChanged(OnValueChangedListener _this, Object obj, Object obj2) {
                return true;
            }

            public static void $default$onValueChanged(OnValueChangedListener _this, Object obj) {
            }
        }

        boolean onBeforeValueChanged(Object obj, Object obj2);

        void onValueChanged(Object obj);
    }

    public void clearDirty() {
    }

    public void collectKeys(Set<KeyedWidget> set) {
    }

    protected abstract View createView(Activity activity);

    public boolean isDirty() {
        return false;
    }

    public void refreshWidget() {
    }

    public void save(Storage storage) {
    }

    public boolean validate(Storage storage) {
        return true;
    }

    public void m507lambda$new$1$czacrobitsformswidgetWidget(final Object obj) {
        this.mListeners.apply(new Consumer() {
            @Override
            public final void accept(Object obj2) {
                ((Widget.OnValueChangedListener) obj2).onValueChanged(obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public Boolean m508lambda$new$2$czacrobitsformswidgetWidget(Object obj, OnValueChangedListener onValueChangedListener) {
        return Boolean.valueOf(onValueChangedListener.onBeforeValueChanged(this.mValue, obj));
    }

    public Boolean m509lambda$new$4$czacrobitsformswidgetWidget(final Object obj) {
        return Boolean.valueOf(this.mListeners.map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj2) {
                return Widget.this.m508lambda$new$2$czacrobitsformswidgetWidget(obj, (Widget.OnValueChangedListener) obj2);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).allMatch(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj2) {
                boolean booleanValue;
                booleanValue = ((Boolean) obj2).booleanValue();
                return booleanValue;
            }
        }));
    }

    public Action getAction() {
        return this.mAction;
    }

    @Override
    public Condition getCondition() {
        return this.mCondition;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public String getTitleJson() {
        return this.mTitleJson;
    }

    public String getFormTitle() {
        return this.mFormTitle;
    }

    public Object getValue() {
        return this.mValue;
    }

    public Class<?> getValueType() {
        return this.mValueType;
    }

    public static Widget inflate(Context context, Json json) {
        return (Widget) cz.acrobits.forms.Item.inflate(context, json, INFLATER);
    }

    protected void setAutoBindAction(boolean z) {
        this.mAutoBindAction = z;
    }

    protected boolean shouldAutoBindAction() {
        return this.mAutoBindAction;
    }

    protected Widget(Json.Dict dict) {
        super(dict);
        this.mView = null;
        this.mValue = null;
        this.mValueType = null;
        this.mListeners = new ListenerHolder<>();
        this.mAutoBindAction = true;
        this.mValueRunnable = new Consumer() {
            @Override
            public final void accept(Object obj) {
                Widget.this.m507lambda$new$1$czacrobitsformswidgetWidget(obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        };
        this.mBeforeValueRunnable = new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return Widget.this.m509lambda$new$4$czacrobitsformswidgetWidget(obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        };
        if (dict == null) {
            return;
        }
        this.mAction = Action.inflate(this, dict.get("action"));
        this.mCondition = Condition.inflate(this, dict.get(Attributes.CONDITION));
        this.mIcon = Types.getString(dict.get(Attributes.ICON));
        this.mIconTint = Types.getString(dict.get(Attributes.ICON_TINT));
        this.mTitle = Theme.getString(dict.get("title"));
        this.mTextHtml = Types.getBool(dict.get(Attributes.TEXT_HTML), false);
        Json.Array asArray = Types.asArray(dict.get(Attributes.DESCRIPTION_ARGS));
        if (asArray != null) {
            Object[] objArr = new Object[asArray.size()];
            for (int i = 0; i < asArray.size(); i++) {
                objArr[i] = Theme.getString(asArray.get(i));
            }
            this.mDescription = String.format(Theme.getString(dict.get("description")), objArr);
        } else {
            this.mDescription = Theme.getString(dict.get("description"));
        }
        Json json = dict.get("title");
        if (json != null) {
            this.mTitleJson = json.toString();
        }
        this.mIsUrl = (TextUtils.isEmpty(this.mIcon) || this.mIcon.startsWith(Item.Attributes._AT)) ? false : true;
    }

    @Override
    public void collectListeners(Set<Item.BindingListener> set) {
        Condition condition = this.mCondition;
        if (condition != null) {
            condition.collectListeners(set);
        }
    }

    @Override
    public void bindListeners(Set<Item.BindingListener> set) {
        super.bindListeners(set);
        Condition condition = this.mCondition;
        if (condition != null) {
            condition.bindListeners(set);
        }
    }

    public void load(Storage storage) {
        Condition condition = this.mCondition;
        if (condition != null) {
            condition.load(storage);
        }
    }

    @Override
    public void bindListener(Item.Listener listener) {
        if (listener instanceof OnValueChangedListener) {
            this.mListeners.add((OnValueChangedListener) listener);
        }
    }

    @Override
    public void unbindListener(Item.Listener listener) {
        if (listener instanceof OnValueChangedListener) {
            this.mListeners.m559lambda$add$0$czacrobitslibsoftphoneinternalListenerHolder((OnValueChangedListener) listener);
        }
    }

    protected void valueChanged(Object obj) {
        final Object convertTo = Types.convertTo(obj, this.mValueType);
        if (this.mValue == convertTo) {
            return;
        }
        if (!this.mBeforeValueRunnable.apply(obj).booleanValue()) {
            clearDirty();
        } else {
            this.mValue = convertTo;
            AndroidUtil.handler.post(new Runnable() {
                @Override
                public final void run() {
                    Widget.this.m510lambda$valueChanged$5$czacrobitsformswidgetWidget(convertTo);
                }
            });
        }
    }

    public void m510lambda$valueChanged$5$czacrobitsformswidgetWidget(Object obj) {
        this.mValueRunnable.accept(obj);
    }

    protected void setValueType(Class<?> cls) {
        Object convertTo = Types.convertTo(this.mValue, this.mValueType);
        Object obj = this.mValue;
        if (obj != null && convertTo == null) {
            throw new IllegalStateException(String.format(Locale.ROOT, "Value %s is null after conversion to %s", this.mValue, cls));
        }
        this.mValueType = cls;
        if (convertTo != obj) {
            valueChanged(convertTo);
        }
    }

    public final View getView(Activity activity) {
        if (this.mView == null) {
            if (activity == null) {
                return null;
            }
            View createView = createView(activity);
            this.mView = createView;
            if (createView == null) {
                return null;
            }
            createView.setTag(R.id.forms_widget, this);
            Condition condition = this.mCondition;
            if (condition != null) {
                condition.bindListener(new Condition.Listener() {
                    @Override
                    public final void onConditionChanged(boolean z) {
                        Widget.this.onConditionChanged(z);
                    }
                });
            }
            if (this.mAction != null && shouldAutoBindAction()) {
                this.mView.setOnClickListener(this.mAction);
            }
        }
        return this.mView;
    }

    protected void onConditionChanged(boolean z) {
        showView(z);
    }

    public final boolean viewCreated() {
        return this.mView != null;
    }

    public void setFormController(FormController formController) {
        Action action = this.mAction;
        if (action != null) {
            action.setController(formController);
        }
    }

    public View createHeaderView(Activity activity) {
        return createTitleView(activity, R.attr.settingsHeaderTextStyle);
    }

    public View createTitleView(Activity activity) {
        return createTitleView(activity, R.attr.settingsTitleTextStyle);
    }

    public View createTitleView(Activity activity, int i) {
        if (this.mTitle == null) {
            return null;
        }
        TextView createTextView = ViewUtil.API.createTextView(activity, i);
        createTextView.setText(this.mTitle);
        createTextView.setContentDescription(this.mTitle);
        return createTextView;
    }

    public View createIconView(Activity activity) {
        String str = this.mIcon;
        if (str == null) {
            return null;
        }
        return createIconView(activity, str, this.mIconTint, this.mIsUrl);
    }

    public static ImageView createIconView(Activity activity, String str) {
        return createIconView(activity, str, null, false);
    }

    public View createColoredView(Activity activity) {
        return new View(activity, null, R.attr.SettingsColoredViewStyle);
    }

    public static ImageView createIconView(Activity activity, String str, String str2, boolean z) {
        Integer color;
        Drawable drawable = Theme.getDrawable(str);
        if (drawable == null && !z) {
            LOG.error("Unknown drawable “%s”", str);
            return null;
        }
        if (str2 != null && drawable != null && (color = Theme.getColor(str2)) != null) {
            drawable.setTint(color.intValue());
        }
        ImageView imageView = new ImageView(activity, null, R.attr.settingsIconStyle);
        if (!z) {
            imageView.setImageDrawable(drawable);
            if (drawable instanceof AnimatedVectorDrawable) {
                final AnimatedVectorDrawable animatedVectorDrawable = (AnimatedVectorDrawable) drawable;
                animatedVectorDrawable.registerAnimationCallback(new Animatable2.AnimationCallback() {
                    @Override
                    public void onAnimationEnd(Drawable drawable2) {
                        animatedVectorDrawable.start();
                    }
                });
                animatedVectorDrawable.start();
            }
        } else {
            LOG.error("Url icons are not implemented yet");
        }
        return imageView;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public View createDescriptionView(Activity activity) {
        TextView textView;
        if (this.mDescription == null) {
            return null;
        }
        if (isTextHtml() && Util.isWebViewAvailable()) {
            WebView createWebView = ViewUtil.API.createWebView(activity, R.attr.settingsDescriptionTextStyle);
            createWebView.loadData(this.mDescription, "text/html; charset=utf-8", Key.STRING_CHARSET_NAME);
            textView = createWebView;
        } else {
            TextView createTextView = ViewUtil.API.createTextView(activity, R.attr.settingsDescriptionTextStyle);
            createTextView.setText(this.mDescription);
            textView = createTextView;
        }
        textView.setContentDescription(this.mDescription);
        return textView;
    }

    public ScrollView createScrollView(Activity activity) {
        return new ScrollView(activity, null, R.attr.settingsScrollViewStyle);
    }

    public LinearLayout createParentLayout(Activity activity) {
        return new LinearLayout(activity, null, R.attr.settingsParentLayoutStyle);
    }

    public View createSeparatorView() {
        View view = new View(this);
        view.setBackgroundColor(-6250336);
        LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-1, 1);
        int dp = Units.dp(16.0f);
        int dp2 = Units.dp(8.0f);
        layoutParams.setMargins(dp, dp2, dp, dp2);
        view.setLayoutParams(layoutParams);
        return view;
    }

    protected void showView(boolean z) {
        if (viewCreated()) {
            this.mView.setVisibility(z ? 0 : 8);
        }
    }

    private boolean isTextHtml() {
        return this.mTextHtml;
    }
}
