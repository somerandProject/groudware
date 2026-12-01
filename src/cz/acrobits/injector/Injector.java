package cz.acrobits.injector;

import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.app.Fragment;
import cz.acrobits.forms.action.Action;
import cz.acrobits.reflect.Inflater;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.CloudIdHelpers;
import cz.acrobits.wizard.WelcomeWizardActivity;
import java.util.concurrent.atomic.AtomicReference;

public class Injector {
    private static final String META_INJECTOR = "cz.acrobits.injector";
    private static final Log LOG = new Log(Injector.class);
    private static final AtomicReference<Object> sInstanceCache = new AtomicReference<>();

    public void injectAction(Action action) {
    }

    protected void injectCloudIdConsumer(CloudIdHelpers.CloudIdConsumer cloudIdConsumer) {
    }

    protected void injectFragment(Fragment fragment) {
    }

    protected void injectTheme(Theme theme) {
    }

    protected void injectWelcomeWizardActivity(WelcomeWizardActivity welcomeWizardActivity) {
    }

    private static Injector create() {
        String string = Application.instance().getMetaData().getString(META_INJECTOR);
        if (string == null) {
            LOG.fail("No “%s” meta-data in manifest, using base injector class “%s”", META_INJECTOR, "Theme");
            return new Injector();
        }
        Injector injector = (Injector) new Inflater().inflate(AndroidUtil.getContext(), Injector.class.getPackage().getName() + "." + string, new Object[0]);
        if (injector == null) {
            LOG.fail("Failed to inflate injector class “%s”, falling back to “%s”", string, "Injector");
            return new Injector();
        }
        LOG.debug("Loaded injector: %s", string);
        return injector;
    }

    public void inject(Object obj) {
        if (obj instanceof Activity) {
            injectActivity((Activity) obj);
            return;
        }
        if (obj instanceof Fragment) {
            injectFragment((Fragment) obj);
            return;
        }
        if (obj instanceof Theme) {
            injectTheme((Theme) obj);
        } else if (obj instanceof Action) {
            injectAction((Action) obj);
        } else if (obj instanceof CloudIdHelpers.CloudIdConsumer) {
            injectCloudIdConsumer((CloudIdHelpers.CloudIdConsumer) obj);
        }
    }

    public static Injector instance() {
        AtomicReference<Object> atomicReference = sInstanceCache;
        Object obj = atomicReference.get();
        if (obj == null) {
            synchronized (atomicReference) {
                obj = atomicReference.get();
                if (obj == null) {
                    obj = create();
                    atomicReference.set(obj);
                }
            }
        }
        if (obj == atomicReference) {
            obj = null;
        }
        return (Injector) obj;
    }

    protected void injectActivity(Activity activity) {
        if (activity instanceof WelcomeWizardActivity) {
            injectWelcomeWizardActivity((WelcomeWizardActivity) activity);
        }
    }
}
