.class public final Lcz/acrobits/forms/widget/PushTestWidget;
.super Lcz/acrobits/forms/widget/Widget;
.source "PushTestWidget.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/PushTestWidget$Companion;,
        Lcz/acrobits/forms/widget/PushTestWidget$Item;,
        Lcz/acrobits/forms/widget/PushTestWidget$PushTestAdapter;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u0000 \t2\u00020\u0001:\u0003\t\n\u000bB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0008H\u0014\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcz/acrobits/forms/widget/PushTestWidget;",
        "Lcz/acrobits/forms/widget/Widget;",
        "dict",
        "Lcz/acrobits/ali/Json$Dict;",
        "(Lcz/acrobits/ali/Json$Dict;)V",
        "createView",
        "Landroid/view/View;",
        "activity",
        "Lcz/acrobits/app/Activity;",
        "Companion",
        "Item",
        "PushTestAdapter",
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
.field private static final Companion:Lcz/acrobits/forms/widget/PushTestWidget$Companion;

.field public static final PUSH_TEST_DELAY_SEC:I = 0x384
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$-nmvNkApjHwfjXMTOAxoOgZmGd8(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/forms/widget/PushTestWidget;->createView$lambda$2$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;

    move-result-object p0

    return-object p0
.end method

.method public static synthetic $r8$lambda$mPVrBPkFWJhj_cdMuodVOOfyDsQ(Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 0

    invoke-static {p0}, Lcz/acrobits/forms/widget/PushTestWidget;->createView$lambda$2$lambda$0(Lcz/acrobits/util/AccountExt$AccountInfo;)Z

    move-result p0

    return p0
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/forms/widget/PushTestWidget$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/forms/widget/PushTestWidget$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/forms/widget/PushTestWidget;->Companion:Lcz/acrobits/forms/widget/PushTestWidget$Companion;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    const-string v0, "dict"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 21
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/Widget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method private static final createView$lambda$2$lambda$0(Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 1

    const-string v0, "accountInfo"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 42
    invoke-virtual {p0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getId()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;->getEffectiveIncomingCallsMode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const-string v0, "push"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method private static final createView$lambda$2$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 44
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;

    return-object p0
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 4

    const-string v0, "activity"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    invoke-virtual {p1}, Lcz/acrobits/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/gui/databinding/PushTestWidgetLayoutBinding;->inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/PushTestWidgetLayoutBinding;

    move-result-object v0

    .line 35
    new-instance v1, Lcz/acrobits/forms/widget/PushTestWidget$PushTestAdapter;

    check-cast p1, Landroid/content/Context;

    sget-object v2, Lcz/acrobits/forms/widget/PushTestWidget$createView$1$adapter$1;->INSTANCE:Lcz/acrobits/forms/widget/PushTestWidget$createView$1$adapter$1;

    check-cast v2, Lkotlin/jvm/functions/Function2;

    invoke-direct {v1, p1, v2}, Lcz/acrobits/forms/widget/PushTestWidget$PushTestAdapter;-><init>(Landroid/content/Context;Lkotlin/jvm/functions/Function2;)V

    .line 38
    iget-object p1, v0, Lcz/acrobits/gui/databinding/PushTestWidgetLayoutBinding;->pushTests:Landroidx/recyclerview/widget/RecyclerView;

    move-object v2, v1

    check-cast v2, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {p1, v2}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 41
    sget-object p1, Lcz/acrobits/util/AccountExt$AccountFilter;->Enabled:Lcz/acrobits/util/AccountExt$AccountFilter;

    sget-object v2, Lcz/acrobits/forms/widget/PushTestWidget$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/forms/widget/PushTestWidget$$ExternalSyntheticLambda1;

    invoke-static {p1, v2}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 44
    sget-object v2, Lcz/acrobits/forms/widget/PushTestWidget$createView$1$items$2;->INSTANCE:Lcz/acrobits/forms/widget/PushTestWidget$createView$1$items$2;

    check-cast v2, Lkotlin/jvm/functions/Function1;

    new-instance v3, Lcz/acrobits/forms/widget/PushTestWidget$$ExternalSyntheticLambda0;

    invoke-direct {v3, v2}, Lcz/acrobits/forms/widget/PushTestWidget$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-interface {p1, v3}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 48
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v2

    invoke-interface {p1, v2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    const-string v2, "filterAccounts(AccountEx\u2026lect(Collectors.toList())"

    .line 44
    invoke-static {p1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/util/Collection;

    .line 49
    sget-object v2, Lcz/acrobits/forms/widget/PushTestWidget$Item$Footer;->INSTANCE:Lcz/acrobits/forms/widget/PushTestWidget$Item$Footer;

    invoke-static {p1, v2}, Lkotlin/collections/CollectionsKt;->plus(Ljava/util/Collection;Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    .line 51
    invoke-virtual {v1, p1}, Lcz/acrobits/forms/widget/PushTestWidget$PushTestAdapter;->refreshData(Ljava/util/List;)V

    .line 53
    invoke-virtual {v0}, Lcz/acrobits/gui/databinding/PushTestWidgetLayoutBinding;->getRoot()Landroidx/appcompat/widget/LinearLayoutCompat;

    move-result-object p1

    const-string v0, "root"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/View;

    return-object p1
.end method
