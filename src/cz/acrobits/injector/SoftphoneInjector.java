package cz.acrobits.injector;

import cz.acrobits.app.Activity;
import cz.acrobits.deeplink.RouterActivity;
import cz.acrobits.deeplink.SoftphoneDeeplinkRouter;
import cz.acrobits.wizard.SoftphoneWizardFragmentCollectionFactory;
import cz.acrobits.wizard.WelcomeWizardActivity;

public class SoftphoneInjector extends Injector {
    @Override
    protected void injectActivity(Activity activity) {
        super.injectActivity(activity);
        if (activity instanceof RouterActivity) {
            injectRouterActivity((RouterActivity) activity);
        }
    }

    @Override
    protected void injectWelcomeWizardActivity(WelcomeWizardActivity welcomeWizardActivity) {
        welcomeWizardActivity.mFragmentFactory = new SoftphoneWizardFragmentCollectionFactory();
    }

    protected void injectRouterActivity(RouterActivity routerActivity) {
        routerActivity.setDispatcher(new SoftphoneDeeplinkRouter());
    }
}
