.class public final Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;
.super Lcz/acrobits/app/Activity;
.source "NotificationActionsDispatcherActivity.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$Companion;,
        Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nNotificationActionsDispatcherActivity.kt\nKotlin\n*S Kotlin\n*F\n+ 1 NotificationActionsDispatcherActivity.kt\ncz/acrobits/softphone/app/NotificationActionsDispatcherActivity\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,73:1\n1851#2,2:74\n*S KotlinDebug\n*F\n+ 1 NotificationActionsDispatcherActivity.kt\ncz/acrobits/softphone/app/NotificationActionsDispatcherActivity\n*L\n47#1:74,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\"\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u0000 \u000b2\u00020\u0001:\u0002\n\u000bB\u0005\u00a2\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0002J\u0012\u0010\u0007\u001a\u00020\u00042\u0008\u0010\u0008\u001a\u0004\u0018\u00010\tH\u0014\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;",
        "Lcz/acrobits/app/Activity;",
        "()V",
        "dispatchIntent",
        "",
        "actionIntent",
        "Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;",
        "onCreate",
        "savedState",
        "Landroid/os/Bundle;",
        "ActionIntent",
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
.field public static final Companion:Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$Companion;

.field private static final DISPATCH_NOTIFICATION_ACTION:Ljava/lang/String; = "cz.acrobits.gui.ACTION_DISPATCH_ACTION"

.field private static final NOTIFICATION_ACTION_INTENTS_EXTRA:Ljava/lang/String; = "notification_action_intents_extra"


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;->Companion:Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method

.method private final dispatchIntent(Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;)V
    .locals 1

    .line 59
    instance-of v0, p1, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$ActivityIntent;

    if-eqz v0, :cond_0

    invoke-interface {p1}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;->getIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 60
    :cond_0
    instance-of v0, p1, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$BroadcastIntent;

    if-eqz v0, :cond_1

    invoke-interface {p1}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;->getIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;->sendBroadcast(Landroid/content/Intent;)V

    goto :goto_0

    .line 61
    :cond_1
    instance-of v0, p1, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$ServiceIntent;

    if-eqz v0, :cond_2

    invoke-interface {p1}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;->getIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;->startService(Landroid/content/Intent;)Landroid/content/ComponentName;

    :cond_2
    :goto_0
    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 41
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_1

    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    move-result v0

    const v1, 0xa0fd1d7

    if-eq v0, v1, :cond_0

    goto :goto_1

    :cond_0
    const-string v0, "cz.acrobits.gui.ACTION_DISPATCH_ACTION"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    .line 46
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "notification_action_intents_extra"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getParcelableArrayListExtra(Ljava/lang/String;)Ljava/util/ArrayList;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 47
    check-cast p1, Ljava/lang/Iterable;

    .line 74
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;

    const-string v1, "it"

    .line 47
    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;->dispatchIntent(Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;)V

    goto :goto_0

    .line 52
    :cond_1
    :goto_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;->finishAndRemoveTask()V

    return-void
.end method
