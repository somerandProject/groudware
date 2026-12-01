.class public final Lcz/acrobits/wizard/GooglePlaySupportFragment;
.super Lcz/acrobits/wizard/fragment/WizardFragment;
.source "GooglePlaySupportFragment.kt"


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nGooglePlaySupportFragment.kt\nKotlin\n*S Kotlin\n*F\n+ 1 GooglePlaySupportFragment.kt\ncz/acrobits/wizard/GooglePlaySupportFragment\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,50:1\n1#2:51\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\u0008\u0010\u0003\u001a\u00020\u0004H\u0016J\u0008\u0010\u0005\u001a\u00020\u0006H\u0016J$\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\n2\u0008\u0010\u000b\u001a\u0004\u0018\u00010\u000c2\u0008\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0016J\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0004H\u0002J\u0008\u0010\u0012\u001a\u00020\u0006H\u0016\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcz/acrobits/wizard/GooglePlaySupportFragment;",
        "Lcz/acrobits/wizard/fragment/WizardFragment;",
        "()V",
        "getHiveID",
        "",
        "onAgree",
        "",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "setIncomingCallMode",
        "",
        "mode",
        "shouldBeShown",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method public static synthetic $r8$lambda$uM71JMRP5VJAu1fbpC5EKnd7gKA(Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;Lcz/acrobits/wizard/GooglePlaySupportFragment;Landroid/widget/RadioGroup;I)V
    .locals 0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/wizard/GooglePlaySupportFragment;->onCreateView$lambda$0(Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;Lcz/acrobits/wizard/GooglePlaySupportFragment;Landroid/widget/RadioGroup;I)V

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 15
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;-><init>()V

    return-void
.end method

.method private static final onCreateView$lambda$0(Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;Lcz/acrobits/wizard/GooglePlaySupportFragment;Landroid/widget/RadioGroup;I)V
    .locals 0

    const-string p2, "$binding"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "this$0"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 35
    iget-object p2, p0, Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;->radioButtonStandard:Landroid/widget/RadioButton;

    invoke-virtual {p2}, Landroid/widget/RadioButton;->getId()I

    move-result p2

    if-ne p3, p2, :cond_0

    const-string p0, "keepAwake"

    invoke-direct {p1, p0}, Lcz/acrobits/wizard/GooglePlaySupportFragment;->setIncomingCallMode(Ljava/lang/String;)V

    goto :goto_0

    .line 36
    :cond_0
    iget-object p0, p0, Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;->radioButtonOff:Landroid/widget/RadioButton;

    invoke-virtual {p0}, Landroid/widget/RadioButton;->getId()I

    move-result p0

    if-ne p3, p0, :cond_1

    const-string p0, "off"

    invoke-direct {p1, p0}, Lcz/acrobits/wizard/GooglePlaySupportFragment;->setIncomingCallMode(Ljava/lang/String;)V

    :cond_1
    :goto_0
    return-void
.end method

.method private final setIncomingCallMode(Ljava/lang/String;)V
    .locals 1

    .line 43
    move-object v0, p0

    check-cast v0, Lcz/acrobits/wizard/GooglePlaySupportFragment;

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->incomingCallsMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "google_play"

    return-object v0
.end method

.method public onAgree()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 20
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p3

    invoke-virtual {p3}, Lcz/acrobits/content/GuiContext;->ensureICMInValidState()V

    .line 22
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p3

    iget-object p3, p3, Lcz/acrobits/content/GuiContext;->incomingCallsMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p3

    check-cast p3, Ljava/lang/String;

    const/4 v0, 0x0

    .line 23
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    iget-object p2, p1, Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;->callModeRadioGroup:Landroid/widget/RadioGroup;

    const-string v0, "keepAwake"

    .line 27
    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object p3, p1, Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;->radioButtonStandard:Landroid/widget/RadioButton;

    invoke-virtual {p3}, Landroid/widget/RadioButton;->getId()I

    move-result p3

    goto :goto_0

    :cond_0
    const-string v0, "off"

    .line 28
    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p3

    if-eqz p3, :cond_1

    iget-object p3, p1, Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;->radioButtonOff:Landroid/widget/RadioButton;

    invoke-virtual {p3}, Landroid/widget/RadioButton;->getId()I

    move-result p3

    goto :goto_0

    .line 29
    :cond_1
    iget-object p3, p1, Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;->radioButtonStandard:Landroid/widget/RadioButton;

    invoke-virtual {p3}, Landroid/widget/RadioButton;->getId()I

    move-result p3

    .line 25
    :goto_0
    invoke-virtual {p2, p3}, Landroid/widget/RadioGroup;->check(I)V

    .line 32
    iget-object p2, p1, Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;->callModeRadioGroup:Landroid/widget/RadioGroup;

    new-instance p3, Lcz/acrobits/wizard/GooglePlaySupportFragment$$ExternalSyntheticLambda0;

    invoke-direct {p3, p1, p0}, Lcz/acrobits/wizard/GooglePlaySupportFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;Lcz/acrobits/wizard/GooglePlaySupportFragment;)V

    invoke-virtual {p2, p3}, Landroid/widget/RadioGroup;->setOnCheckedChangeListener(Landroid/widget/RadioGroup$OnCheckedChangeListener;)V

    .line 40
    invoke-virtual {p1}, Lcz/acrobits/gui/databinding/WizardGooglePlayFragmentBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object p1

    const-string p2, "binding.root"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/View;

    return-object p1
.end method

.method public shouldBeShown()Z
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x1

    .line 45
    invoke-static {v0, v1, v0}, Lcz/acrobits/util/GoogleApiUtilKt;->isGooglePlayServicesAvailable$default(Ljava/lang/Integer;ILjava/lang/Object;)Z

    move-result v0

    xor-int/2addr v0, v1

    return v0
.end method
