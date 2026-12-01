.class final Lcz/acrobits/forms/widget/PushTestWidget$createView$1$adapter$1;
.super Lkotlin/jvm/internal/Lambda;
.source "PushTestWidget.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/widget/PushTestWidget;->createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;",
        "Ljava/lang/Boolean;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\n\u00a2\u0006\u0002\u0008\u0006"
    }
    d2 = {
        "<anonymous>",
        "",
        "test",
        "Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;",
        "delay",
        "",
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


# static fields
.field public static final INSTANCE:Lcz/acrobits/forms/widget/PushTestWidget$createView$1$adapter$1;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/forms/widget/PushTestWidget$createView$1$adapter$1;

    invoke-direct {v0}, Lcz/acrobits/forms/widget/PushTestWidget$createView$1$adapter$1;-><init>()V

    sput-object v0, Lcz/acrobits/forms/widget/PushTestWidget$createView$1$adapter$1;->INSTANCE:Lcz/acrobits/forms/widget/PushTestWidget$createView$1$adapter$1;

    return-void
.end method

.method constructor <init>()V
    .locals 1

    const/4 v0, 0x2

    invoke-direct {p0, v0}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 35
    check-cast p1, Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;

    check-cast p2, Ljava/lang/Boolean;

    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p2

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/widget/PushTestWidget$createView$1$adapter$1;->invoke(Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;Z)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;Z)V
    .locals 1

    const-string v0, "test"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 36
    invoke-virtual {p1}, Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;->getAccountId()Ljava/lang/String;

    move-result-object p1

    if-eqz p2, :cond_0

    const/16 p2, 0x384

    goto :goto_0

    :cond_0
    const/4 p2, 0x0

    :goto_0
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/Instance$Notifications$Push;->scheduleTest(Ljava/lang/String;I)Z

    return-void
.end method
