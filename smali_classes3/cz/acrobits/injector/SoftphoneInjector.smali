.class public Lcz/acrobits/injector/SoftphoneInjector;
.super Lcz/acrobits/injector/Injector;
.source "SoftphoneInjector.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Lcz/acrobits/injector/Injector;-><init>()V

    return-void
.end method


# virtual methods
.method protected injectActivity(Lcz/acrobits/app/Activity;)V
    .locals 1

    .line 20
    invoke-super {p0, p1}, Lcz/acrobits/injector/Injector;->injectActivity(Lcz/acrobits/app/Activity;)V

    .line 21
    instance-of v0, p1, Lcz/acrobits/deeplink/RouterActivity;

    if-eqz v0, :cond_0

    .line 22
    check-cast p1, Lcz/acrobits/deeplink/RouterActivity;

    invoke-virtual {p0, p1}, Lcz/acrobits/injector/SoftphoneInjector;->injectRouterActivity(Lcz/acrobits/deeplink/RouterActivity;)V

    :cond_0
    return-void
.end method

.method protected injectRouterActivity(Lcz/acrobits/deeplink/RouterActivity;)V
    .locals 1

    .line 37
    new-instance v0, Lcz/acrobits/deeplink/SoftphoneDeeplinkRouter;

    invoke-direct {v0}, Lcz/acrobits/deeplink/SoftphoneDeeplinkRouter;-><init>()V

    invoke-virtual {p1, v0}, Lcz/acrobits/deeplink/RouterActivity;->setDispatcher(Lcz/acrobits/deeplink/RouterDispatcher;)V

    return-void
.end method

.method protected injectWelcomeWizardActivity(Lcz/acrobits/wizard/WelcomeWizardActivity;)V
    .locals 1

    .line 30
    new-instance v0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    invoke-direct {v0}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;-><init>()V

    iput-object v0, p1, Lcz/acrobits/wizard/WelcomeWizardActivity;->mFragmentFactory:Lcz/acrobits/wizard/FragmentCollectionFactory;

    return-void
.end method
