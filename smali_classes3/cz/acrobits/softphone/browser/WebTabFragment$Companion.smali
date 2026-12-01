.class public final Lcz/acrobits/softphone/browser/WebTabFragment$Companion;
.super Ljava/lang/Object;
.source "WebTabFragment.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/browser/WebTabFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0008H\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T\u00a2\u0006\u0002\n\u0000\u00a8\u0006\t"
    }
    d2 = {
        "Lcz/acrobits/softphone/browser/WebTabFragment$Companion;",
        "",
        "()V",
        "EXTRA_USE_CASE",
        "",
        "create",
        "Lcz/acrobits/softphone/browser/WebTabFragment;",
        "useCase",
        "Lcz/acrobits/softphone/browser/WebTabFragment$WebTabUseCase;",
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


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/browser/WebTabFragment$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final create(Lcz/acrobits/softphone/browser/WebTabFragment$WebTabUseCase;)Lcz/acrobits/softphone/browser/WebTabFragment;
    .locals 3
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "useCase"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    new-instance v0, Lcz/acrobits/softphone/browser/WebTabFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/browser/WebTabFragment;-><init>()V

    .line 32
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    .line 33
    check-cast p1, Ljava/io/Serializable;

    const-string v2, "extra_use_case"

    invoke-virtual {v1, v2, p1}, Landroid/os/Bundle;->putSerializable(Ljava/lang/String;Ljava/io/Serializable;)V

    .line 32
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/browser/WebTabFragment;->setArguments(Landroid/os/Bundle;)V

    return-object v0
.end method
