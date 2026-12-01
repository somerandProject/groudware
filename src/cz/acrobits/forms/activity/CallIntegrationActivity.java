package cz.acrobits.forms.activity;

import android.os.Bundle;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.activity.CallIntegrationWizardActivity;
import cz.acrobits.forms.presenter.CallIntegrationPresenter;
import cz.acrobits.forms.widget.KeyedWidget;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.forms.widget.WidgetList;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.key.CallIntegrationMode;
import java.util.List;

public class CallIntegrationActivity extends PreferencesActivity {
    private static final Log LOG = new Log(CallIntegrationActivity.class);
    protected KeyedWidget mCallIntegrationOptionsWidget;
    protected CallIntegrationPresenter mCallIntegrationPresenter;
    private ActivityResultLauncher<Void> mWizardLauncher;

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        CallIntegrationPresenter callIntegrationPresenter = new CallIntegrationPresenter();
        this.mCallIntegrationPresenter = callIntegrationPresenter;
        callIntegrationPresenter.registerCallingAccount();
        this.mCallIntegrationOptionsWidget = findCallIntegrationOptionsWidget(this.mForm.getChildren());
        this.mWizardLauncher = registerForActivityResult(new CallIntegrationWizardActivity.Contract(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                CallIntegrationActivity.this.onWizardResult(((Boolean) obj).booleanValue());
            }
        });
        bindListener();
    }

    @Override
    protected void onResume() {
        super.onResume();
        refreshWidgets(this.mForm.getChildren());
    }

    private KeyedWidget findCallIntegrationOptionsWidget(List<Widget> list) {
        String keyName = getKeyName();
        for (Widget widget : list) {
            if (widget instanceof WidgetList) {
                KeyedWidget findCallIntegrationOptionsWidget = findCallIntegrationOptionsWidget(((WidgetList) widget).getChildren());
                if (findCallIntegrationOptionsWidget != null) {
                    return findCallIntegrationOptionsWidget;
                }
            } else if (widget instanceof KeyedWidget) {
                KeyedWidget keyedWidget = (KeyedWidget) widget;
                Object key = keyedWidget.getKey();
                if ((key instanceof String) && ((String) key).equals(keyName)) {
                    return keyedWidget;
                }
            } else {
                continue;
            }
        }
        LOG.error("No widget for Call Integration PrefKey found.");
        return null;
    }

    private String getKeyName() {
        return Instance.preferences.callIntegrationMode.name;
    }

    public void onWizardResult(boolean z) {
        if (this.mCallIntegrationOptionsWidget == null) {
            return;
        }
        if (z && this.mCallIntegrationPresenter.areRequirementsSatisfied()) {
            this.mCallIntegrationOptionsWidget.postValue("managed");
            this.mCallIntegrationOptionsWidget.save(getStorage());
            return;
        }
        Object value = this.mCallIntegrationOptionsWidget.getValue();
        if (value == null || "managed".equals(value)) {
            this.mCallIntegrationOptionsWidget.postValue(CallIntegrationMode.BEST_EFFORT);
            this.mCallIntegrationOptionsWidget.save(getStorage());
        }
    }

    private void bindListener() {
        KeyedWidget keyedWidget = this.mCallIntegrationOptionsWidget;
        if (keyedWidget == null) {
            return;
        }
        keyedWidget.bindListener(new Widget.OnValueChangedListener() {
            @Override
            public void onValueChanged(Object obj) {
                Widget.OnValueChangedListener.CC.$default$onValueChanged(this, obj);
            }

            @Override
            public boolean onBeforeValueChanged(Object obj, Object obj2) {
                if (!(obj2 instanceof String) || !CallIntegrationActivity.this.mCallIntegrationPresenter.shouldShowWizard((String) obj2)) {
                    return true;
                }
                CallIntegrationActivity.this.mWizardLauncher.launch(null);
                return false;
            }
        });
    }
}
