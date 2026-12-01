.class public final Lcz/acrobits/widget/AcrobitsWebView$Companion;
.super Ljava/lang/Object;
.source "AcrobitsWebView.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/widget/AcrobitsWebView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0008\u0010\u000c\u001a\u00020\rH\u0007J\u0008\u0010\u000e\u001a\u00020\rH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082D\u00a2\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/widget/AcrobitsWebView$Companion;",
        "",
        "()V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "MIME_PDF",
        "",
        "VERBOSE_LOGGING",
        "",
        "sInstances",
        "Lcz/acrobits/util/InstanceTracker;",
        "Lcz/acrobits/widget/AcrobitsWebView;",
        "destroyAllWebViews",
        "",
        "destroySession",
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
.method public static synthetic $r8$lambda$hk89tammVfQFXKGGQPBNKTVfAk4(Lcz/acrobits/widget/AcrobitsWebView;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/widget/AcrobitsWebView$Companion;->destroyAllWebViews$lambda$0(Lcz/acrobits/widget/AcrobitsWebView;)V

    return-void
.end method

.method public static synthetic $r8$lambda$hzC9m7mQQGBPJAVBvdTqvQeaX8I(Ljava/lang/Boolean;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/widget/AcrobitsWebView$Companion;->destroySession$lambda$1(Ljava/lang/Boolean;)V

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 48
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/widget/AcrobitsWebView$Companion;-><init>()V

    return-void
.end method

.method private static final destroyAllWebViews$lambda$0(Lcz/acrobits/widget/AcrobitsWebView;)V
    .locals 1

    const-string v0, "obj"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 60
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->destroy()V

    return-void
.end method

.method private static final destroySession$lambda$1(Ljava/lang/Boolean;)V
    .locals 0

    .line 69
    invoke-static {}, Landroid/webkit/CookieManager;->getInstance()Landroid/webkit/CookieManager;

    move-result-object p0

    invoke-virtual {p0}, Landroid/webkit/CookieManager;->flush()V

    return-void
.end method


# virtual methods
.method public final destroyAllWebViews()V
    .locals 2
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 60
    invoke-static {}, Lcz/acrobits/widget/AcrobitsWebView;->access$getSInstances$cp()Lcz/acrobits/util/InstanceTracker;

    move-result-object v0

    sget-object v1, Lcz/acrobits/widget/AcrobitsWebView$Companion$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/widget/AcrobitsWebView$Companion$$ExternalSyntheticLambda1;

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InstanceTracker;->accept(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public final destroySession()V
    .locals 2
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 66
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView$Companion;->destroyAllWebViews()V

    .line 67
    invoke-static {}, Landroid/webkit/WebStorage;->getInstance()Landroid/webkit/WebStorage;

    move-result-object v0

    invoke-virtual {v0}, Landroid/webkit/WebStorage;->deleteAllData()V

    .line 68
    invoke-static {}, Landroid/webkit/CookieManager;->getInstance()Landroid/webkit/CookieManager;

    move-result-object v0

    sget-object v1, Lcz/acrobits/widget/AcrobitsWebView$Companion$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/widget/AcrobitsWebView$Companion$$ExternalSyntheticLambda0;

    invoke-virtual {v0, v1}, Landroid/webkit/CookieManager;->removeAllCookies(Landroid/webkit/ValueCallback;)V

    return-void
.end method
