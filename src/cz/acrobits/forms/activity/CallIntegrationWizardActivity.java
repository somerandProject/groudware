package cz.acrobits.forms.activity;

import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.os.Bundle;
import androidx.activity.result.contract.ActivityResultContract;
import cz.acrobits.ali.Log;
import cz.acrobits.dialog.DialogFactory;
import cz.acrobits.dialog.DialogResultHandler;
import cz.acrobits.forms.activity.CallIntegrationWizardActivity;
import cz.acrobits.forms.presenter.CallIntegrationPresenter;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.forms.widget.WidgetList;
import cz.acrobits.forms.widget.WizardWidget;
import cz.acrobits.gui.softphone.R;
import j$.util.function.Consumer;
import java.util.List;

public class CallIntegrationWizardActivity extends PreferencesActivity {
    private static final Log LOG = new Log(CallIntegrationWizardActivity.class);
    private CallIntegrationPresenter mCallIntegrationPresenter;

    public static class Contract extends ActivityResultContract<Void, Boolean> {
        @Override
        public Intent createIntent(Context context, Void r3) {
            return new Intent(context, (Class<?>) CallIntegrationWizardActivity.class).putExtra(FormActivity.EXTRA_FORM_NAME, "callIntegrationwizard").putExtra(Activity.EXTRA_LABEL, "@call_integration_title");
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public Boolean parseResult(int i, Intent intent) {
            return Boolean.valueOf(i == -1);
        }
    }

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        CallIntegrationPresenter callIntegrationPresenter = new CallIntegrationPresenter();
        this.mCallIntegrationPresenter = callIntegrationPresenter;
        callIntegrationPresenter.registerCallingAccount();
        WizardWidget findWizardWidget = findWizardWidget(this.mForm.getChildren());
        if (findWizardWidget == null) {
            throw new IllegalStateException("Failed to find wizard form");
        }
        findWizardWidget.bindListener(new AnonymousClass1());
    }

    class AnonymousClass1 implements WizardWidget.Listener {
        AnonymousClass1() {
        }

        @Override
        public void onWizardFinished() {
            CallIntegrationWizardActivity.this.setResult(-1);
            CallIntegrationWizardActivity.this.finish();
        }

        @Override
        public void onWizardCanceled() {
            DialogFactory.getSimpleDialog(R.string.call_integration_wizard_cancel, new DialogResultHandler.Builder().onPositive(new DialogResultHandler.OnResult() {
                @Override
                public final void accept(DialogInterface dialogInterface) {
                    CallIntegrationWizardActivity.AnonymousClass1.this.m378xa7dda267(dialogInterface);
                }

                @Override
                public Consumer<DialogInterface> andThen(Consumer<? super DialogInterface> consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            }).autoDismiss().build()).show();
        }

        public void m378xa7dda267(DialogInterface dialogInterface) {
            CallIntegrationWizardActivity.this.setResult(0);
            CallIntegrationWizardActivity.this.finish();
        }
    }

    @Override
    public void onBackPressed() {
        DialogFactory.getSimpleDialog(R.string.call_integration_wizard_cancel, new DialogResultHandler.Builder().onPositive(new DialogResultHandler.OnResult() {
            @Override
            public final void accept(DialogInterface dialogInterface) {
                CallIntegrationWizardActivity.this.m377x9763f75b(dialogInterface);
            }

            @Override
            public Consumer<DialogInterface> andThen(Consumer<? super DialogInterface> consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        }).autoDismiss().build()).show();
    }

    public void m377x9763f75b(DialogInterface dialogInterface) {
        super.onBackPressed();
    }

    protected WizardWidget findWizardWidget(List<Widget> list) {
        WizardWidget findWizardWidget;
        for (Widget widget : list) {
            if (widget instanceof WizardWidget) {
                return (WizardWidget) widget;
            }
            if ((widget instanceof WidgetList) && (findWizardWidget = findWizardWidget(((WidgetList) widget).getChildren())) != null) {
                return findWizardWidget;
            }
        }
        LOG.warning("No widget for Call Integration Wizard found.");
        return null;
    }

    @Override
    protected void onResume() {
        super.onResume();
        refreshWidgets(this.mForm.getChildren());
    }
}
