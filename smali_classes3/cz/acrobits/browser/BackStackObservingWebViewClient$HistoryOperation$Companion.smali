.class public final Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation$Companion;
.super Ljava/lang/Object;
.source "BackStackObservingWebViewClient.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation$Companion;",
        "",
        "()V",
        "fromString",
        "Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;",
        "opName",
        "",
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


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 67
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final fromString(Ljava/lang/String;)Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;
    .locals 5

    const-string v0, "opName"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 71
    invoke-static {}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->values()[Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 73
    invoke-virtual {v3}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->getOpName()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_0

    return-object v3

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 76
    :cond_1
    sget-object p1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->UNKNOWN:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    return-object p1
.end method
