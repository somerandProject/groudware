.class public final Lcz/acrobits/softphone/contact/ContactPicker;
.super Ljava/lang/Object;
.source "ContactPicker.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerContract;,
        Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nContactPicker.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ContactPicker.kt\ncz/acrobits/softphone/contact/ContactPicker\n+ 2 QueueingActivityResultLauncher.kt\ncz/acrobits/util/QueueingActivityResultLauncher$Companion\n*L\n1#1,83:1\n33#2,12:84\n*S KotlinDebug\n*F\n+ 1 ContactPicker.kt\ncz/acrobits/softphone/contact/ContactPicker\n*L\n19#1:84,12\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u00002\u00020\u0001:\u0002\u0010\u0011B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J&\u0010\n\u001a\u00020\u000b2\u0008\u0008\u0002\u0010\u000c\u001a\u00020\u00072\u0014\u0010\r\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\t\u0012\u0004\u0012\u00020\u000b0\u000eJ,\u0010\u000f\u001a\u00020\u000b2\u0008\u0008\u0002\u0010\u000c\u001a\u00020\u00072\u001a\u0010\r\u001a\u0016\u0012\u000c\u0012\n\u0012\u0004\u0012\u00020\t\u0018\u00010\u0008\u0012\u0004\u0012\u00020\u000b0\u000eR\"\u0010\u0005\u001a\u0016\u0012\u0004\u0012\u00020\u0007\u0012\u000c\u0012\n\u0012\u0004\u0012\u00020\t\u0018\u00010\u00080\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/contact/ContactPicker;",
        "",
        "activityResultCaller",
        "Landroidx/activity/result/ActivityResultCaller;",
        "(Landroidx/activity/result/ActivityResultCaller;)V",
        "launcher",
        "Lcz/acrobits/util/QueueingActivityResultLauncher;",
        "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;",
        "",
        "Lcz/acrobits/softphone/message/data/Participant;",
        "pickContact",
        "",
        "config",
        "onResult",
        "Lkotlin/Function1;",
        "pickContacts",
        "ContactPickerConfig",
        "ContactPickerContract",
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


# instance fields
.field private final launcher:Lcz/acrobits/util/QueueingActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/QueueingActivityResultLauncher<",
            "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Landroidx/activity/result/ActivityResultCaller;)V
    .locals 3

    const-string v0, "activityResultCaller"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 19
    sget-object v0, Lcz/acrobits/util/QueueingActivityResultLauncher;->Companion:Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;

    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerContract;

    invoke-direct {v0}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerContract;-><init>()V

    check-cast v0, Landroidx/activity/result/contract/ActivityResultContract;

    .line 84
    new-instance v1, Lkotlin/jvm/internal/Ref$ObjectRef;

    invoke-direct {v1}, Lkotlin/jvm/internal/Ref$ObjectRef;-><init>()V

    .line 86
    new-instance v2, Lcz/acrobits/softphone/contact/ContactPicker$special$$inlined$registerForActivityResultQueueing$1;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/contact/ContactPicker$special$$inlined$registerForActivityResultQueueing$1;-><init>(Lkotlin/jvm/internal/Ref$ObjectRef;)V

    check-cast v2, Landroidx/activity/result/ActivityResultCallback;

    invoke-interface {p1, v0, v2}, Landroidx/activity/result/ActivityResultCaller;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    const-string v0, "queueingCallbackDispatch\u2026nResult(it)\n            }"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 91
    new-instance v0, Lcz/acrobits/util/QueueingCallbackDispatcher;

    new-instance v2, Lcz/acrobits/softphone/contact/ContactPicker$special$$inlined$registerForActivityResultQueueing$2;

    invoke-direct {v2, p1}, Lcz/acrobits/softphone/contact/ContactPicker$special$$inlined$registerForActivityResultQueueing$2;-><init>(Landroidx/activity/result/ActivityResultLauncher;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-direct {v0, v2}, Lcz/acrobits/util/QueueingCallbackDispatcher;-><init>(Lkotlin/jvm/functions/Function1;)V

    iput-object v0, v1, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    .line 95
    new-instance p1, Lcz/acrobits/util/QueueingActivityResultLauncher;

    iget-object v0, v1, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    if-nez v0, :cond_0

    const-string v0, "queueingCallbackDispatcher"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    iget-object v0, v1, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/util/QueueingCallbackDispatcher;

    :goto_0
    invoke-direct {p1, v0}, Lcz/acrobits/util/QueueingActivityResultLauncher;-><init>(Lcz/acrobits/util/QueueingCallbackDispatcher;)V

    .line 19
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactPicker;->launcher:Lcz/acrobits/util/QueueingActivityResultLauncher;

    return-void
.end method

.method public static synthetic pickContact$default(Lcz/acrobits/softphone/contact/ContactPicker;Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)V
    .locals 8

    and-int/lit8 p3, p3, 0x1

    if-eqz p3, :cond_0

    .line 21
    new-instance p1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0x1f

    const/4 v7, 0x0

    move-object v0, p1

    invoke-direct/range {v0 .. v7}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;-><init>(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    :cond_0
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/contact/ContactPicker;->pickContact(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public static synthetic pickContacts$default(Lcz/acrobits/softphone/contact/ContactPicker;Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)V
    .locals 8

    and-int/lit8 p3, p3, 0x1

    if-eqz p3, :cond_0

    .line 28
    new-instance p1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0x1f

    const/4 v7, 0x0

    move-object v0, p1

    invoke-direct/range {v0 .. v7}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;-><init>(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    :cond_0
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/contact/ContactPicker;->pickContacts(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method


# virtual methods
.method public final pickContact(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/message/data/Participant;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "config"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "onResult"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    .line 23
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->withMaxNumberSelect(I)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker$pickContact$1;

    invoke-direct {v0, p2}, Lcz/acrobits/softphone/contact/ContactPicker$pickContact$1;-><init>(Lkotlin/jvm/functions/Function1;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/contact/ContactPicker;->pickContacts(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public final pickContacts(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "config"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "onResult"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 30
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPicker;->launcher:Lcz/acrobits/util/QueueingActivityResultLauncher;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/util/QueueingActivityResultLauncher;->launch(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method
