.class public Lcz/acrobits/softphone/app/TabFragmentFactory;
.super Ljava/lang/Object;
.source "TabFragmentFactory.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getTabFragment(Lcz/acrobits/softphone/app/Tab;)Lcz/acrobits/softphone/app/HomeFragment;
    .locals 1

    .line 21
    sget-object v0, Lcz/acrobits/softphone/app/TabFragmentFactory$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result p1

    aget p1, v0, p1

    packed-switch p1, :pswitch_data_0

    .line 43
    new-instance p1, Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;-><init>()V

    return-object p1

    .line 37
    :pswitch_0
    new-instance p1, Lcz/acrobits/softphone/browser/BrowserFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/browser/BrowserFragment;-><init>()V

    .line 38
    sget-object v0, Lcz/acrobits/softphone/app/Tab;->BROWSER:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/browser/BrowserFragment;->setManagedTab(Lcz/acrobits/softphone/app/Tab;)V

    return-object p1

    .line 34
    :pswitch_1
    sget-object p1, Lcz/acrobits/softphone/browser/WebTabFragment$WebTabUseCase;->LinkupMessaging:Lcz/acrobits/softphone/browser/WebTabFragment$WebTabUseCase;

    invoke-static {p1}, Lcz/acrobits/softphone/browser/WebTabFragment;->create(Lcz/acrobits/softphone/browser/WebTabFragment$WebTabUseCase;)Lcz/acrobits/softphone/browser/WebTabFragment;

    move-result-object p1

    return-object p1

    .line 32
    :pswitch_2
    invoke-static {}, Lcz/acrobits/softphone/browser/jitsi/ConferencingUtil;->getFragment()Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    return-object p1

    .line 30
    :pswitch_3
    new-instance p1, Lcz/acrobits/softphone/message/MessagesFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/message/MessagesFragment;-><init>()V

    return-object p1

    .line 28
    :pswitch_4
    new-instance p1, Lcz/acrobits/softphone/contact/ContactsFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/contact/ContactsFragment;-><init>()V

    return-object p1

    .line 26
    :pswitch_5
    invoke-static {}, Lcz/acrobits/softphone/history/HistoryUtil;->getHistoryFragment()Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;

    move-result-object p1

    return-object p1

    .line 24
    :pswitch_6
    new-instance p1, Lcz/acrobits/softphone/quickdial/QuickDialFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;-><init>()V

    return-object p1

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
