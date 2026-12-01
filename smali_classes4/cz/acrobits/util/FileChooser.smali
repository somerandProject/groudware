.class public final Lcz/acrobits/util/FileChooser;
.super Ljava/lang/Object;
.source "FileChooser.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/FileChooser$Result;,
        Lcz/acrobits/util/FileChooser$ChooseFileOptions;,
        Lcz/acrobits/util/FileChooser$ChooseFileOption;,
        Lcz/acrobits/util/FileChooser$Contract;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nFileChooser.kt\nKotlin\n*S Kotlin\n*F\n+ 1 FileChooser.kt\ncz/acrobits/util/FileChooser\n+ 2 QueueingActivityResultLauncher.kt\ncz/acrobits/util/QueueingActivityResultLauncher$Companion\n*L\n1#1,166:1\n33#2,12:167\n*S KotlinDebug\n*F\n+ 1 FileChooser.kt\ncz/acrobits/util/FileChooser\n*L\n159#1:167,12\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0018\u00002\u00020\u0001:\u0004\u000e\u000f\u0010\u0011B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\"\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00072\u0012\u0010\u000c\u001a\u000e\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\n0\rR\u001a\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\u00080\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/util/FileChooser;",
        "",
        "activityResultCaller",
        "Landroidx/activity/result/ActivityResultCaller;",
        "(Landroidx/activity/result/ActivityResultCaller;)V",
        "launcher",
        "Lcz/acrobits/util/QueueingActivityResultLauncher;",
        "Lcz/acrobits/util/FileChooser$ChooseFileOptions;",
        "Lcz/acrobits/util/FileChooser$Result;",
        "chooseFile",
        "",
        "options",
        "onResult",
        "Lkotlin/Function1;",
        "ChooseFileOption",
        "ChooseFileOptions",
        "Contract",
        "Result",
        "GUI_release"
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
            "Lcz/acrobits/util/FileChooser$ChooseFileOptions;",
            "Lcz/acrobits/util/FileChooser$Result;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Landroidx/activity/result/ActivityResultCaller;)V
    .locals 3

    const-string v0, "activityResultCaller"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 159
    sget-object v0, Lcz/acrobits/util/QueueingActivityResultLauncher;->Companion:Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;

    new-instance v0, Lcz/acrobits/util/FileChooser$Contract;

    invoke-direct {v0}, Lcz/acrobits/util/FileChooser$Contract;-><init>()V

    check-cast v0, Landroidx/activity/result/contract/ActivityResultContract;

    .line 167
    new-instance v1, Lkotlin/jvm/internal/Ref$ObjectRef;

    invoke-direct {v1}, Lkotlin/jvm/internal/Ref$ObjectRef;-><init>()V

    .line 169
    new-instance v2, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1;

    invoke-direct {v2, v1}, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1;-><init>(Lkotlin/jvm/internal/Ref$ObjectRef;)V

    check-cast v2, Landroidx/activity/result/ActivityResultCallback;

    invoke-interface {p1, v0, v2}, Landroidx/activity/result/ActivityResultCaller;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    const-string v0, "queueingCallbackDispatch\u2026nResult(it)\n            }"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 174
    new-instance v0, Lcz/acrobits/util/QueueingCallbackDispatcher;

    new-instance v2, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$1;

    invoke-direct {v2, p1}, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$1;-><init>(Landroidx/activity/result/ActivityResultLauncher;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-direct {v0, v2}, Lcz/acrobits/util/QueueingCallbackDispatcher;-><init>(Lkotlin/jvm/functions/Function1;)V

    iput-object v0, v1, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    .line 178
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

    .line 159
    iput-object p1, p0, Lcz/acrobits/util/FileChooser;->launcher:Lcz/acrobits/util/QueueingActivityResultLauncher;

    return-void
.end method


# virtual methods
.method public final chooseFile(Lcz/acrobits/util/FileChooser$ChooseFileOptions;Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/FileChooser$ChooseFileOptions;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/util/FileChooser$Result;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "options"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "onResult"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 163
    iget-object v0, p0, Lcz/acrobits/util/FileChooser;->launcher:Lcz/acrobits/util/QueueingActivityResultLauncher;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/util/QueueingActivityResultLauncher;->launch(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method
