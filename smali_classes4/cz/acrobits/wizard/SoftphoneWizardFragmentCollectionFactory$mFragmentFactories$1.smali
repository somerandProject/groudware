.class final Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;
.super Lkotlin/jvm/internal/Lambda;
.source "SoftphoneWizardFragmentCollectionFactory.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;-><init>()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Ljava/util/Map<",
        "Ljava/lang/String;",
        "Lkotlin/Lazy<",
        "+",
        "Lcz/acrobits/wizard/fragment/WizardFragment;",
        ">;>;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0018\n\u0000\n\u0002\u0010\u0002\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001*\u0016\u0012\u0004\u0012\u00020\u0003\u0012\u000c\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u00040\u0002H\n\u00a2\u0006\u0002\u0008\u0006"
    }
    d2 = {
        "<anonymous>",
        "",
        "",
        "",
        "Lkotlin/Lazy;",
        "Lcz/acrobits/wizard/fragment/WizardFragment;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;


# direct methods
.method constructor <init>(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 21
    check-cast p1, Ljava/util/Map;

    invoke-virtual {p0, p1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->invoke(Ljava/util/Map;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Ljava/util/Map;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lkotlin/Lazy<",
            "Lcz/acrobits/wizard/fragment/WizardFragment;",
            ">;>;)V"
        }
    .end annotation

    const-string v0, "$this$fragmentFactories"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    new-instance v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$1;

    iget-object v2, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    invoke-direct {v1, v2}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$1;-><init>(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;)V

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "EULA"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 23
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$2;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$2;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "NotificationPermission"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 24
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$3;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$3;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "MicrophonePermission"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 25
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$4;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$4;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "PhonePermission"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 26
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$5;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$5;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "ContactsPermission"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 27
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$6;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$6;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "CalendarPermission"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 28
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$7;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$7;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "AlarmPermission"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 29
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$8;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$8;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "LocationPermission"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 30
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$9;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$9;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "BluetoothPermission"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 31
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$10;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$10;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "IgnoreBatteryOptimization"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 32
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$11;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$11;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "OEM"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 33
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$12;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$12;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "FullScreenCalls"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 34
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$13;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$13;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "Migration"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 35
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$14;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$14;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "GooglePlaySupport"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    .line 36
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$15;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1$15;

    check-cast v1, Lkotlin/jvm/functions/Function0;

    const-string v2, "DeviceType"

    invoke-static {v0, p1, v2, v1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    return-void
.end method
