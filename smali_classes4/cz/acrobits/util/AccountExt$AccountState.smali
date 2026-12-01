.class public final enum Lcz/acrobits/util/AccountExt$AccountState;
.super Ljava/lang/Enum;
.source "AccountExt.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/AccountExt;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "AccountState"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/util/AccountExt$AccountState;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0005\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002R\u0011\u0010\u0003\u001a\u00020\u00048F\u00a2\u0006\u0006\u001a\u0004\u0008\u0003\u0010\u0005R\u0011\u0010\u0006\u001a\u00020\u00048F\u00a2\u0006\u0006\u001a\u0004\u0008\u0006\u0010\u0005j\u0002\u0008\u0007j\u0002\u0008\u0008\u00a8\u0006\t"
    }
    d2 = {
        "Lcz/acrobits/util/AccountExt$AccountState;",
        "",
        "(Ljava/lang/String;I)V",
        "isDisabled",
        "",
        "()Z",
        "isEnabled",
        "Enabled",
        "Disabled",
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
.field private static final synthetic $VALUES:[Lcz/acrobits/util/AccountExt$AccountState;

.field public static final enum Disabled:Lcz/acrobits/util/AccountExt$AccountState;

.field public static final enum Enabled:Lcz/acrobits/util/AccountExt$AccountState;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/util/AccountExt$AccountState;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/util/AccountExt$AccountState;

    sget-object v1, Lcz/acrobits/util/AccountExt$AccountState;->Enabled:Lcz/acrobits/util/AccountExt$AccountState;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/util/AccountExt$AccountState;->Disabled:Lcz/acrobits/util/AccountExt$AccountState;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 88
    new-instance v0, Lcz/acrobits/util/AccountExt$AccountState;

    const-string v1, "Enabled"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/util/AccountExt$AccountState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/util/AccountExt$AccountState;->Enabled:Lcz/acrobits/util/AccountExt$AccountState;

    .line 89
    new-instance v0, Lcz/acrobits/util/AccountExt$AccountState;

    const-string v1, "Disabled"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/util/AccountExt$AccountState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/util/AccountExt$AccountState;->Disabled:Lcz/acrobits/util/AccountExt$AccountState;

    invoke-static {}, Lcz/acrobits/util/AccountExt$AccountState;->$values()[Lcz/acrobits/util/AccountExt$AccountState;

    move-result-object v0

    sput-object v0, Lcz/acrobits/util/AccountExt$AccountState;->$VALUES:[Lcz/acrobits/util/AccountExt$AccountState;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 86
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/util/AccountExt$AccountState;
    .locals 1

    const-class v0, Lcz/acrobits/util/AccountExt$AccountState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/util/AccountExt$AccountState;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/util/AccountExt$AccountState;
    .locals 1

    sget-object v0, Lcz/acrobits/util/AccountExt$AccountState;->$VALUES:[Lcz/acrobits/util/AccountExt$AccountState;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/util/AccountExt$AccountState;

    return-object v0
.end method


# virtual methods
.method public final isDisabled()Z
    .locals 1

    .line 95
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountState;->Disabled:Lcz/acrobits/util/AccountExt$AccountState;

    if-ne p0, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public final isEnabled()Z
    .locals 1

    .line 92
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountState;->Enabled:Lcz/acrobits/util/AccountExt$AccountState;

    if-ne p0, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
