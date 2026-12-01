.class final Lcz/acrobits/forms/widget/PushTestWidget$createView$1$items$2;
.super Lkotlin/jvm/internal/Lambda;
.source "PushTestWidget.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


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
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/util/AccountExt$AccountInfo;",
        "Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0010\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\n \u0002*\u0004\u0018\u00010\u00010\u00012\u000e\u0010\u0003\u001a\n \u0002*\u0004\u0018\u00010\u00040\u0004H\n\u00a2\u0006\u0002\u0008\u0005"
    }
    d2 = {
        "<anonymous>",
        "Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;",
        "kotlin.jvm.PlatformType",
        "accountInfo",
        "Lcz/acrobits/util/AccountExt$AccountInfo;",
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
.field public static final INSTANCE:Lcz/acrobits/forms/widget/PushTestWidget$createView$1$items$2;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/forms/widget/PushTestWidget$createView$1$items$2;

    invoke-direct {v0}, Lcz/acrobits/forms/widget/PushTestWidget$createView$1$items$2;-><init>()V

    sput-object v0, Lcz/acrobits/forms/widget/PushTestWidget$createView$1$items$2;->INSTANCE:Lcz/acrobits/forms/widget/PushTestWidget$createView$1$items$2;

    return-void
.end method

.method constructor <init>()V
    .locals 1

    const/4 v0, 0x1

    invoke-direct {p0, v0}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke(Lcz/acrobits/util/AccountExt$AccountInfo;)Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;
    .locals 3

    .line 44
    new-instance v0, Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;

    .line 45
    invoke-virtual {p1}, Lcz/acrobits/util/AccountExt$AccountInfo;->getId()Ljava/lang/String;

    move-result-object v1

    .line 46
    invoke-virtual {p1}, Lcz/acrobits/util/AccountExt$AccountInfo;->getId()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/AccountUtil;->getAccountName(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p1

    const-string v2, ""

    invoke-virtual {p1, v2}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    const-string v2, "getAccountName(accountInfo.id).orElse(\"\")"

    invoke-static {p1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/String;

    .line 44
    invoke-direct {v0, v1, p1}, Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 44
    check-cast p1, Lcz/acrobits/util/AccountExt$AccountInfo;

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PushTestWidget$createView$1$items$2;->invoke(Lcz/acrobits/util/AccountExt$AccountInfo;)Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;

    move-result-object p1

    return-object p1
.end method
