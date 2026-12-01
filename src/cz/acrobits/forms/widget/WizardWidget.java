package cz.acrobits.forms.widget;

import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.FormController;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.condition.WizardSkippableCondition;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.forms.widget.WizardWidget;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.internal.ListenerHolder;
import cz.acrobits.util.Types;
import j$.util.function.Consumer;
import java.util.Iterator;
import java.util.List;

public class WizardWidget extends WidgetList {
    private Button mCancelView;
    private final ListenerHolder<Listener> mListeners;
    protected final MutableLiveData<Integer> mPosition;
    protected Boolean mShowCancel;

    public static class Attributes extends Widget.Attributes {
        public static final String SHOW_CANCEL = "show_cancel";
        public static final String STEPS = "steps";
    }

    public interface Listener extends Item.Listener {
        void onWizardCanceled();

        void onWizardFinished();
    }

    public WizardWidget(Json.Dict dict) {
        super(dict);
        this.mListeners = new ListenerHolder<>();
        this.mPosition = new MutableLiveData<>(0);
        this.mShowCancel = true;
        if (dict != null) {
            this.mShowCancel = Boolean.valueOf(Types.asBool(dict.get(Attributes.SHOW_CANCEL), true));
            inflateChildren(dict.get(Attributes.STEPS));
            Iterator<Widget> it = this.mHolder.getChildren().iterator();
            while (it.hasNext()) {
                Condition condition = it.next().getCondition();
                if (condition == null) {
                    throw new IllegalArgumentException("Wizard step doesn't have condition. Cannot determine when to progress.");
                }
                condition.bindListener(new Condition.Listener() {
                    @Override
                    public final void onConditionChanged(boolean z) {
                        WizardWidget.this.m512lambda$new$0$czacrobitsformswidgetWizardWidget(z);
                    }
                });
            }
        }
    }

    public void m512lambda$new$0$czacrobitsformswidgetWizardWidget(boolean z) {
        checkAndMoveToNextCondition();
    }

    @Override
    protected View createView(final Activity activity) {
        LinearLayout createParentLayout = createParentLayout(activity);
        View inflate = activity.getLayoutInflater().inflate(R.layout.form_wizard_container_view, (ViewGroup) createParentLayout, false);
        final FrameLayout frameLayout = (FrameLayout) inflate.findViewById(R.id.wizard_container);
        this.mCancelView = (Button) inflate.findViewById(R.id.wizard_button_cancel);
        this.mPosition.observe(activity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                WizardWidget.this.m511lambda$createView$1$czacrobitsformswidgetWizardWidget(frameLayout, activity, (Integer) obj);
            }
        });
        createParentLayout.addView(inflate, new ViewGroup.LayoutParams(-1, -2));
        this.mHolder.getChildrenViews(activity);
        return createParentLayout;
    }

    public void m511lambda$createView$1$czacrobitsformswidgetWizardWidget(FrameLayout frameLayout, Activity activity, Integer num) {
        List<Widget> children = this.mHolder.getChildren();
        frameLayout.removeAllViews();
        Widget widget = children.get(num.intValue());
        if (widget == null) {
            return;
        }
        updateButton(widget.getCondition() instanceof WizardSkippableCondition);
        frameLayout.addView(widget.getView(activity), new ViewGroup.LayoutParams(-1, -2));
    }

    protected void updateButton(boolean z) {
        if (z) {
            this.mCancelView.setText(AndroidUtil.getResources().getString(R.string.next));
            this.mCancelView.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    WizardWidget.this.m513lambda$updateButton$2$czacrobitsformswidgetWizardWidget(view);
                }
            });
            this.mCancelView.setVisibility(0);
        } else {
            this.mCancelView.setText(AndroidUtil.getResources().getString(android.R.string.cancel));
            this.mCancelView.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    WizardWidget.this.m514lambda$updateButton$3$czacrobitsformswidgetWizardWidget(view);
                }
            });
            this.mCancelView.setVisibility(this.mShowCancel.booleanValue() ? 0 : 8);
        }
    }

    public void m513lambda$updateButton$2$czacrobitsformswidgetWizardWidget(View view) {
        moveToNextVisible();
    }

    public void m514lambda$updateButton$3$czacrobitsformswidgetWizardWidget(View view) {
        this.mListeners.apply(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((WizardWidget.Listener) obj).onWizardCanceled();
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    protected void moveToNextVisible() {
        Integer value = this.mPosition.getValue();
        if (value == null) {
            return;
        }
        List<Widget> children = this.mHolder.getChildren();
        int intValue = value.intValue();
        do {
            intValue++;
            if (intValue >= children.size()) {
                this.mListeners.apply(new Consumer() {
                    @Override
                    public final void accept(Object obj) {
                        ((WizardWidget.Listener) obj).onWizardFinished();
                    }

                    @Override
                    public Consumer andThen(Consumer consumer) {
                        return Consumer.CC.$default$andThen(this, consumer);
                    }
                });
                return;
            }
        } while (!isVisible(children.get(intValue)));
        this.mPosition.setValue(Integer.valueOf(intValue));
    }

    private void checkAndMoveToNextCondition() {
        Integer value = this.mPosition.getValue();
        if (value == null || isVisible(this.mHolder.getChildren().get(value.intValue()))) {
            return;
        }
        moveToNextVisible();
    }

    private boolean isVisible(Widget widget) {
        return widget.getCondition().validate();
    }

    @Override
    public void bindListener(Item.Listener listener) {
        super.bindListener(listener);
        if (listener instanceof Listener) {
            this.mListeners.add((Listener) listener);
        }
    }

    @Override
    public void unbindListener(Item.Listener listener) {
        super.unbindListener(listener);
        if (listener instanceof Listener) {
            this.mListeners.m559lambda$add$0$czacrobitslibsoftphoneinternalListenerHolder((Listener) listener);
        }
    }

    @Override
    public void setFormController(final FormController formController) {
        super.setFormController(formController);
        this.mHolder.getChildrenStream().forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((Widget) obj).setFormController(FormController.this);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }
}
