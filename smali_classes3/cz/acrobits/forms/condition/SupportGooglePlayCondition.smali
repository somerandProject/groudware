.class public final Lcz/acrobits/forms/condition/SupportGooglePlayCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "SupportGooglePlayCondition.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B\u000f\u0012\u0008\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u00a2\u0006\u0002\u0010\u0004J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0008H\u0016J\u0008\u0010\t\u001a\u00020\nH\u0014\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcz/acrobits/forms/condition/SupportGooglePlayCondition;",
        "Lcz/acrobits/forms/condition/Condition;",
        "dict",
        "Lcz/acrobits/ali/Json$Dict;",
        "(Lcz/acrobits/ali/Json$Dict;)V",
        "bind",
        "",
        "item",
        "Lcz/acrobits/forms/Item;",
        "evaluate",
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
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 8
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 1

    const-string v0, "item"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method protected evaluate()Z
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x1

    .line 12
    invoke-static {v0, v1, v0}, Lcz/acrobits/util/GoogleApiUtilKt;->isGooglePlayServicesAvailable$default(Ljava/lang/Integer;ILjava/lang/Object;)Z

    move-result v0

    return v0
.end method
