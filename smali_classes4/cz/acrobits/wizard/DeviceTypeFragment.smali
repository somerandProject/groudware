.class public final Lcz/acrobits/wizard/DeviceTypeFragment;
.super Lcz/acrobits/wizard/fragment/WizardFragment;
.source "DeviceTypeFragment.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/wizard/DeviceTypeFragment$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0004\u0018\u0000 \u001a2\u00020\u0001:\u0001\u001aB\u0005\u00a2\u0006\u0002\u0010\u0002J\u0008\u0010\u000b\u001a\u00020\u000cH\u0016J\u0008\u0010\r\u001a\u00020\nH\u0016J$\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0008\u0010\u0012\u001a\u0004\u0018\u00010\u00132\u0008\u0010\u0014\u001a\u0004\u0018\u00010\u0015H\u0016J\u0008\u0010\u0016\u001a\u00020\u0017H\u0016J\u0008\u0010\u0018\u001a\u00020\u0017H\u0016J\u0008\u0010\u0019\u001a\u00020\nH\u0016R\u001b\u0010\u0003\u001a\u00020\u00048BX\u0082\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008\u0007\u0010\u0008\u001a\u0004\u0008\u0005\u0010\u0006R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001b"
    }
    d2 = {
        "Lcz/acrobits/wizard/DeviceTypeFragment;",
        "Lcz/acrobits/wizard/fragment/WizardFragment;",
        "()V",
        "deviceCharacteristicsService",
        "Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;",
        "getDeviceCharacteristicsService",
        "()Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;",
        "deviceCharacteristicsService$delegate",
        "Lkotlin/Lazy;",
        "nextButtonPreviouslyEnabled",
        "",
        "getHiveID",
        "",
        "onAgree",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onDeselected",
        "",
        "onSelected",
        "shouldBeShown",
        "Companion",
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


# static fields
.field public static final Companion:Lcz/acrobits/wizard/DeviceTypeFragment$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final deviceCharacteristicsService$delegate:Lkotlin/Lazy;

.field private nextButtonPreviouslyEnabled:Z


# direct methods
.method public static synthetic $r8$lambda$NxJHU1AsCc1zL_HNVzrnN-bupuQ(Lcz/acrobits/gui/databinding/WizardDeviceTypeTabletFragmentBinding;Lcz/acrobits/wizard/DeviceTypeFragment;Landroid/widget/RadioGroup;I)V
    .locals 0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/wizard/DeviceTypeFragment;->onCreateView$lambda$2$lambda$1$lambda$0(Lcz/acrobits/gui/databinding/WizardDeviceTypeTabletFragmentBinding;Lcz/acrobits/wizard/DeviceTypeFragment;Landroid/widget/RadioGroup;I)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/wizard/DeviceTypeFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/wizard/DeviceTypeFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/wizard/DeviceTypeFragment;->Companion:Lcz/acrobits/wizard/DeviceTypeFragment$Companion;

    .line 18
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/wizard/DeviceTypeFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/wizard/DeviceTypeFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 14
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;-><init>()V

    .line 21
    sget-object v0, Lcz/acrobits/wizard/DeviceTypeFragment$deviceCharacteristicsService$2;->INSTANCE:Lcz/acrobits/wizard/DeviceTypeFragment$deviceCharacteristicsService$2;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/wizard/DeviceTypeFragment;->deviceCharacteristicsService$delegate:Lkotlin/Lazy;

    return-void
.end method

.method private final getDeviceCharacteristicsService()Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;
    .locals 2

    .line 21
    iget-object v0, p0, Lcz/acrobits/wizard/DeviceTypeFragment;->deviceCharacteristicsService$delegate:Lkotlin/Lazy;

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    const-string v1, "<get-deviceCharacteristicsService>(...)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    return-object v0
.end method

.method private static final onCreateView$lambda$2$lambda$1$lambda$0(Lcz/acrobits/gui/databinding/WizardDeviceTypeTabletFragmentBinding;Lcz/acrobits/wizard/DeviceTypeFragment;Landroid/widget/RadioGroup;I)V
    .locals 1

    const-string p2, "$this_apply"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "this$0"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    iget-object p2, p0, Lcz/acrobits/gui/databinding/WizardDeviceTypeTabletFragmentBinding;->radioPhone:Landroid/widget/RadioButton;

    invoke-virtual {p2}, Landroid/widget/RadioButton;->getId()I

    move-result p2

    const/4 v0, 0x1

    if-ne p3, p2, :cond_0

    .line 35
    invoke-direct {p1}, Lcz/acrobits/wizard/DeviceTypeFragment;->getDeviceCharacteristicsService()Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    move-result-object p0

    sget-object p2, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    invoke-interface {p0, p2}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;->setUserOverride(Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;)V

    .line 36
    invoke-virtual {p1}, Lcz/acrobits/wizard/DeviceTypeFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p0

    invoke-interface {p0, v0}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->setNextButtonEnabled(Z)Z

    goto :goto_0

    .line 38
    :cond_0
    iget-object p0, p0, Lcz/acrobits/gui/databinding/WizardDeviceTypeTabletFragmentBinding;->radioTablet:Landroid/widget/RadioButton;

    invoke-virtual {p0}, Landroid/widget/RadioButton;->getId()I

    move-result p0

    if-ne p3, p0, :cond_1

    .line 40
    invoke-direct {p1}, Lcz/acrobits/wizard/DeviceTypeFragment;->getDeviceCharacteristicsService()Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    move-result-object p0

    sget-object p2, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    invoke-interface {p0, p2}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;->setUserOverride(Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;)V

    .line 41
    invoke-virtual {p1}, Lcz/acrobits/wizard/DeviceTypeFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p0

    invoke-interface {p0, v0}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->setNextButtonEnabled(Z)Z

    goto :goto_0

    .line 45
    :cond_1
    sget-object p0, Lcz/acrobits/wizard/DeviceTypeFragment;->LOG:Lcz/acrobits/ali/Log;

    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "Unknown radio button checked: "

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2, p3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    const/4 p3, 0x0

    new-array v0, p3, [Ljava/lang/Object;

    invoke-virtual {p0, p2, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 46
    invoke-virtual {p1}, Lcz/acrobits/wizard/DeviceTypeFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p0

    invoke-interface {p0, p3}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->setNextButtonEnabled(Z)Z

    :goto_0
    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "device_type"

    return-object v0
.end method

.method public onAgree()Z
    .locals 1

    .line 90
    invoke-direct {p0}, Lcz/acrobits/wizard/DeviceTypeFragment;->getDeviceCharacteristicsService()Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;->reportDeviceTypeToFirebase()V

    const/4 v0, 0x1

    return v0
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 0

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 p3, 0x0

    .line 27
    invoke-static {p1, p2, p3}, Lcz/acrobits/gui/databinding/WizardDeviceTypeTabletFragmentBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/WizardDeviceTypeTabletFragmentBinding;

    move-result-object p1

    .line 28
    iget-object p2, p1, Lcz/acrobits/gui/databinding/WizardDeviceTypeTabletFragmentBinding;->deviceTypeRadio:Landroid/widget/RadioGroup;

    .line 30
    new-instance p3, Lcz/acrobits/wizard/DeviceTypeFragment$$ExternalSyntheticLambda0;

    invoke-direct {p3, p1, p0}, Lcz/acrobits/wizard/DeviceTypeFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/gui/databinding/WizardDeviceTypeTabletFragmentBinding;Lcz/acrobits/wizard/DeviceTypeFragment;)V

    invoke-virtual {p2, p3}, Landroid/widget/RadioGroup;->setOnCheckedChangeListener(Landroid/widget/RadioGroup$OnCheckedChangeListener;)V

    .line 51
    invoke-virtual {p1}, Lcz/acrobits/gui/databinding/WizardDeviceTypeTabletFragmentBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object p1

    const-string p2, "inflate(inflater, contai\u2026         }\n        }.root"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/View;

    return-object p1
.end method

.method public onDeselected()V
    .locals 2

    .line 84
    invoke-super {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->onDeselected()V

    .line 85
    invoke-virtual {p0}, Lcz/acrobits/wizard/DeviceTypeFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object v0

    iget-boolean v1, p0, Lcz/acrobits/wizard/DeviceTypeFragment;->nextButtonPreviouslyEnabled:Z

    invoke-interface {v0, v1}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->setNextButtonEnabled(Z)Z

    return-void
.end method

.method public onSelected()V
    .locals 2

    .line 78
    invoke-super {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->onSelected()V

    .line 79
    invoke-virtual {p0}, Lcz/acrobits/wizard/DeviceTypeFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object v0

    const/4 v1, 0x0

    invoke-interface {v0, v1}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->setNextButtonEnabled(Z)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/wizard/DeviceTypeFragment;->nextButtonPreviouslyEnabled:Z

    return-void
.end method

.method public shouldBeShown()Z
    .locals 6

    .line 56
    invoke-direct {p0}, Lcz/acrobits/wizard/DeviceTypeFragment;->getDeviceCharacteristicsService()Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;->resolveDeviceType()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    .line 57
    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->hasValue()Z

    move-result v1

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-eqz v1, :cond_1

    .line 59
    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    .line 60
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->areWeCertain()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 62
    sget-object v1, Lcz/acrobits/wizard/DeviceTypeFragment;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Device type resolved to stable type "

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", skipping"

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    new-array v2, v3, [Ljava/lang/Object;

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v3

    .line 65
    :cond_0
    sget-object v1, Lcz/acrobits/wizard/DeviceTypeFragment;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Device type resolved to non-deterministic type "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", showing"

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    new-array v3, v3, [Ljava/lang/Object;

    invoke-virtual {v1, v0, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v2

    .line 72
    :cond_1
    sget-object v0, Lcz/acrobits/wizard/DeviceTypeFragment;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v3, [Ljava/lang/Object;

    const-string v3, "Device type not yet resolved, showing"

    invoke-virtual {v0, v3, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return v2
.end method
