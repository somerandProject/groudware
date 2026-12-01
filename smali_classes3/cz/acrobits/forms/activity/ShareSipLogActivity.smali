.class public final Lcz/acrobits/forms/activity/ShareSipLogActivity;
.super Lcz/acrobits/app/Activity;
.source "ShareSipLogActivity.kt"

# interfaces
.implements Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$Listener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/ShareSipLogActivity$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nShareSipLogActivity.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ShareSipLogActivity.kt\ncz/acrobits/forms/activity/ShareSipLogActivity\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,77:1\n1#2:78\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0018\u0000 \u00182\u00020\u00012\u00020\u0002:\u0001\u0018B\u0005\u00a2\u0006\u0002\u0010\u0003J\u0012\u0010\u000c\u001a\u00020\r2\u0008\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0014J\u0008\u0010\u0010\u001a\u00020\rH\u0016J\u0010\u0010\u0011\u001a\u00020\r2\u0006\u0010\u0012\u001a\u00020\u0013H\u0002J\u0010\u0010\u0014\u001a\u00020\r2\u0006\u0010\u0015\u001a\u00020\tH\u0016J\u0010\u0010\u0016\u001a\u00020\r2\u0006\u0010\u0017\u001a\u00020\tH\u0016R\u0010\u0010\u0004\u001a\u0004\u0018\u00010\u0005X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/ShareSipLogActivity;",
        "Lcz/acrobits/app/Activity;",
        "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$Listener;",
        "()V",
        "logUri",
        "Landroid/net/Uri;",
        "presenter",
        "Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;",
        "uploadLogUri",
        "",
        "viewMvx",
        "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx;",
        "onCreate",
        "",
        "savedState",
        "Landroid/os/Bundle;",
        "onDismiss",
        "onLogShareState",
        "state",
        "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;",
        "onPostLogSelected",
        "description",
        "onSaveLogSelected",
        "fileName",
        "Companion",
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


# static fields
.field public static final ACTION_STATE:Ljava/lang/String; = "action_state"

.field public static final Companion:Lcz/acrobits/forms/activity/ShareSipLogActivity$Companion;

.field public static final SAVE_SIP_LOG:I = 0x4

.field public static final SEND_LOG_TO_ACROBITS:I = 0x2

.field public static final SIP_LOG_UPLOAD_URI:Ljava/lang/String; = "sip_log_upload_uri"

.field public static final SIP_LOG_URI:Ljava/lang/String; = "sip_log_uri"

.field private static final UPLOAD_LOG_URL:Ljava/lang/String; = "https://siplog.acrobits.cz/upload"


# instance fields
.field private logUri:Landroid/net/Uri;

.field private presenter:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

.field private uploadLogUri:Ljava/lang/String;

.field private viewMvx:Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx;


# direct methods
.method public static synthetic $r8$lambda$o_-nmuNL7JrKxEnWtD6ylJImsrc(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/forms/activity/ShareSipLogActivity;->onCreate$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/forms/activity/ShareSipLogActivity$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/forms/activity/ShareSipLogActivity$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->Companion:Lcz/acrobits/forms/activity/ShareSipLogActivity$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 11
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method

.method public static final synthetic access$onLogShareState(Lcz/acrobits/forms/activity/ShareSipLogActivity;Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;)V
    .locals 0

    .line 11
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/ShareSipLogActivity;->onLogShareState(Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;)V

    return-void
.end method

.method private static final onCreate$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final onLogShareState(Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;)V
    .locals 2

    .line 73
    iget-object v0, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx;

    if-nez v0, :cond_0

    const-string v0, "viewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    move-object v1, p0

    check-cast v1, Landroid/content/Context;

    invoke-interface {v0, v1, p1}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx;->showDialog(Landroid/content/Context;Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;)V

    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 4

    .line 33
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 35
    new-instance p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvxImpl;

    invoke-direct {p1}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvxImpl;-><init>()V

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx;

    iput-object p1, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx;

    .line 36
    invoke-interface {p1, p0}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 38
    new-instance p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

    move-object v0, p0

    check-cast v0, Landroidx/lifecycle/LifecycleOwner;

    invoke-direct {p1, v0}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

    .line 39
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->getLosShareState()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v1, Lcz/acrobits/forms/activity/ShareSipLogActivity$onCreate$1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/ShareSipLogActivity$onCreate$1;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/forms/activity/ShareSipLogActivity$$ExternalSyntheticLambda0;

    invoke-direct {v2, v1}, Lcz/acrobits/forms/activity/ShareSipLogActivity$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ShareSipLogActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object p1

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    const-string v1, "sip_log_uri"

    invoke-virtual {p1, v1}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    move-object p1, v0

    .line 42
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ShareSipLogActivity;->getIntent()Landroid/content/Intent;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object v1

    if-eqz v1, :cond_1

    const-string v2, "action_state"

    invoke-virtual {v1, v2}, Landroid/os/Bundle;->getInt(Ljava/lang/String;)I

    move-result v1

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    goto :goto_1

    :cond_1
    move-object v1, v0

    :goto_1
    if-eqz p1, :cond_9

    if-nez v1, :cond_2

    goto :goto_5

    .line 48
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ShareSipLogActivity;->getIntent()Landroid/content/Intent;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object v2

    if-eqz v2, :cond_3

    const-string v3, "sip_log_upload_uri"

    invoke-virtual {v2, v3}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    goto :goto_2

    :cond_3
    move-object v2, v0

    :goto_2
    if-nez v2, :cond_4

    const-string v2, "https://siplog.acrobits.cz/upload"

    :cond_4
    iput-object v2, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->uploadLogUri:Ljava/lang/String;

    .line 50
    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->logUri:Landroid/net/Uri;

    .line 52
    iget-object p1, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx;

    if-nez p1, :cond_5

    const-string p1, "viewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v0

    :cond_5
    move-object v2, p0

    check-cast v2, Landroid/content/Context;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const/4 v3, 0x2

    if-eq v1, v3, :cond_8

    const/4 v3, 0x4

    if-eq v1, v3, :cond_6

    .line 56
    sget-object v0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$Idle;->INSTANCE:Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$Idle;

    check-cast v0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;

    goto :goto_4

    .line 55
    :cond_6
    new-instance v1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$Saving;

    iget-object v3, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

    if-nez v3, :cond_7

    const-string v3, "presenter"

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_3

    :cond_7
    move-object v0, v3

    :goto_3
    invoke-virtual {v0}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->generateDefaultFileName()Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$Saving;-><init>(Ljava/lang/String;)V

    move-object v0, v1

    check-cast v0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;

    goto :goto_4

    .line 54
    :cond_8
    sget-object v0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$Posting;->INSTANCE:Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$Posting;

    check-cast v0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;

    .line 52
    :goto_4
    invoke-interface {p1, v2, v0}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx;->showDialog(Landroid/content/Context;Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;)V

    return-void

    .line 45
    :cond_9
    :goto_5
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ShareSipLogActivity;->finish()V

    return-void
.end method

.method public onDismiss()V
    .locals 0

    .line 69
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ShareSipLogActivity;->onBackPressed()V

    return-void
.end method

.method public onPostLogSelected(Ljava/lang/String;)V
    .locals 4

    const-string v0, "description"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    iget-object v0, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->logUri:Landroid/net/Uri;

    if-eqz v0, :cond_2

    iget-object v1, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

    const/4 v2, 0x0

    if-nez v1, :cond_0

    const-string v1, "presenter"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v2

    :cond_0
    iget-object v3, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->uploadLogUri:Ljava/lang/String;

    if-nez v3, :cond_1

    const-string v3, "uploadLogUri"

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v2, v3

    :goto_0
    invoke-virtual {v1, v2, v0, p1}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->postLog(Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;)V

    :cond_2
    return-void
.end method

.method public onSaveLogSelected(Ljava/lang/String;)V
    .locals 2

    const-string v0, "fileName"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 65
    iget-object v0, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->logUri:Landroid/net/Uri;

    if-eqz v0, :cond_1

    iget-object v1, p0, Lcz/acrobits/forms/activity/ShareSipLogActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

    if-nez v1, :cond_0

    const-string v1, "presenter"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v1, 0x0

    :cond_0
    invoke-virtual {v1, v0, p1}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->saveLog(Landroid/net/Uri;Ljava/lang/String;)V

    :cond_1
    return-void
.end method
