.class public final Lcz/acrobits/util/AccountExt$AccountInfo;
.super Ljava/lang/Object;
.source "AccountExt.kt"

# interfaces
.implements Ljava/lang/AutoCloseable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/AccountExt;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "AccountInfo"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\t\n\u0002\u0010\u0002\n\u0002\u0008\u0007\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0008\n\u0002\u0008\u0002\u0008\u0086\u0008\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\u0008\u0010\u0012\u001a\u00020\u0013H\u0016J\t\u0010\u0014\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0015\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u0016\u001a\u00020\u0007H\u00c6\u0003J\t\u0010\u0017\u001a\u00020\tH\u00c6\u0003J1\u0010\u0018\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u00072\u0008\u0008\u0002\u0010\u0008\u001a\u00020\tH\u00c6\u0001J\u0013\u0010\u0019\u001a\u00020\t2\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u001bH\u00d6\u0003J\u0014\u0010\u001c\u001a\u0008\u0012\u0004\u0012\u00020\t0\u001d2\u0006\u0010\u001e\u001a\u00020\u0005J\u0014\u0010\u001f\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u001d2\u0006\u0010\u001e\u001a\u00020\u0005J\t\u0010 \u001a\u00020!H\u00d6\u0001J\t\u0010\"\u001a\u00020\u0005H\u00d6\u0001R\u0011\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010R\u0011\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\u0011\u00a8\u0006#"
    }
    d2 = {
        "Lcz/acrobits/util/AccountExt$AccountInfo;",
        "Ljava/lang/AutoCloseable;",
        "accountXml",
        "Lcz/acrobits/libsoftphone/account/AccountXml;",
        "id",
        "",
        "accountState",
        "Lcz/acrobits/util/AccountExt$AccountState;",
        "isDefault",
        "",
        "(Lcz/acrobits/libsoftphone/account/AccountXml;Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountState;Z)V",
        "getAccountState",
        "()Lcz/acrobits/util/AccountExt$AccountState;",
        "getAccountXml",
        "()Lcz/acrobits/libsoftphone/account/AccountXml;",
        "getId",
        "()Ljava/lang/String;",
        "()Z",
        "close",
        "",
        "component1",
        "component2",
        "component3",
        "component4",
        "copy",
        "equals",
        "other",
        "",
        "getBoolProp",
        "Ljava/util/Optional;",
        "key",
        "getStringProp",
        "hashCode",
        "",
        "toString",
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


# instance fields
.field private final accountState:Lcz/acrobits/util/AccountExt$AccountState;

.field private final accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

.field private final id:Ljava/lang/String;

.field private final isDefault:Z


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/account/AccountXml;Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountState;Z)V
    .locals 1

    const-string v0, "accountXml"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "id"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "accountState"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 98
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 99
    iput-object p1, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    .line 100
    iput-object p2, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->id:Ljava/lang/String;

    .line 101
    iput-object p3, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountState:Lcz/acrobits/util/AccountExt$AccountState;

    .line 102
    iput-boolean p4, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->isDefault:Z

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/util/AccountExt$AccountInfo;Lcz/acrobits/libsoftphone/account/AccountXml;Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountState;ZILjava/lang/Object;)Lcz/acrobits/util/AccountExt$AccountInfo;
    .locals 0

    and-int/lit8 p6, p5, 0x1

    if-eqz p6, :cond_0

    iget-object p1, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    :cond_0
    and-int/lit8 p6, p5, 0x2

    if-eqz p6, :cond_1

    iget-object p2, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->id:Ljava/lang/String;

    :cond_1
    and-int/lit8 p6, p5, 0x4

    if-eqz p6, :cond_2

    iget-object p3, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountState:Lcz/acrobits/util/AccountExt$AccountState;

    :cond_2
    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_3

    iget-boolean p4, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->isDefault:Z

    :cond_3
    invoke-virtual {p0, p1, p2, p3, p4}, Lcz/acrobits/util/AccountExt$AccountInfo;->copy(Lcz/acrobits/libsoftphone/account/AccountXml;Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountState;Z)Lcz/acrobits/util/AccountExt$AccountInfo;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public close()V
    .locals 1

    .line 105
    iget-object v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->close()V

    return-void
.end method

.method public final component1()Lcz/acrobits/libsoftphone/account/AccountXml;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    return-object v0
.end method

.method public final component2()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->id:Ljava/lang/String;

    return-object v0
.end method

.method public final component3()Lcz/acrobits/util/AccountExt$AccountState;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountState:Lcz/acrobits/util/AccountExt$AccountState;

    return-object v0
.end method

.method public final component4()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->isDefault:Z

    return v0
.end method

.method public final copy(Lcz/acrobits/libsoftphone/account/AccountXml;Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountState;Z)Lcz/acrobits/util/AccountExt$AccountInfo;
    .locals 1

    const-string v0, "accountXml"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "id"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "accountState"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/util/AccountExt$AccountInfo;

    invoke-direct {v0, p1, p2, p3, p4}, Lcz/acrobits/util/AccountExt$AccountInfo;-><init>(Lcz/acrobits/libsoftphone/account/AccountXml;Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountState;Z)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/util/AccountExt$AccountInfo;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/util/AccountExt$AccountInfo;

    iget-object v1, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    iget-object v3, p1, Lcz/acrobits/util/AccountExt$AccountInfo;->accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-object v1, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->id:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/util/AccountExt$AccountInfo;->id:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_3

    return v2

    :cond_3
    iget-object v1, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountState:Lcz/acrobits/util/AccountExt$AccountState;

    iget-object v3, p1, Lcz/acrobits/util/AccountExt$AccountInfo;->accountState:Lcz/acrobits/util/AccountExt$AccountState;

    if-eq v1, v3, :cond_4

    return v2

    :cond_4
    iget-boolean v1, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->isDefault:Z

    iget-boolean p1, p1, Lcz/acrobits/util/AccountExt$AccountInfo;->isDefault:Z

    if-eq v1, p1, :cond_5

    return v2

    :cond_5
    return v0
.end method

.method public final getAccountState()Lcz/acrobits/util/AccountExt$AccountState;
    .locals 1

    .line 101
    iget-object v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountState:Lcz/acrobits/util/AccountExt$AccountState;

    return-object v0
.end method

.method public final getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;
    .locals 1

    .line 99
    iget-object v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    return-object v0
.end method

.method public final getBoolProp(Ljava/lang/String;)Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/Optional<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    const-string v0, "key"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 115
    iget-object v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    const-string v0, "accountXml.getString(key)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 116
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    const-string v0, "empty()"

    goto :goto_0

    :cond_0
    const-string v0, "1"

    invoke-static {v0, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    const-string v0, "of(Account.TRUE == string)"

    :goto_0
    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method public final getId()Ljava/lang/String;
    .locals 1

    .line 100
    iget-object v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->id:Ljava/lang/String;

    return-object v0
.end method

.method public final getStringProp(Ljava/lang/String;)Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/Optional<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    const-string v0, "key"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 109
    iget-object v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    const-string v0, "accountXml.getString(key)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 110
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    const-string v0, "empty()"

    goto :goto_0

    :cond_0
    invoke-static {p1}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    const-string v0, "of(string)"

    :goto_0
    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method public hashCode()I
    .locals 2

    iget-object v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->id:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountState:Lcz/acrobits/util/AccountExt$AccountState;

    invoke-virtual {v1}, Lcz/acrobits/util/AccountExt$AccountState;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->isDefault:Z

    if-eqz v1, :cond_0

    const/4 v1, 0x1

    :cond_0
    add-int/2addr v0, v1

    return v0
.end method

.method public final isDefault()Z
    .locals 1

    .line 102
    iget-boolean v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->isDefault:Z

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 6

    iget-object v0, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    iget-object v1, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->id:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->accountState:Lcz/acrobits/util/AccountExt$AccountState;

    iget-boolean v3, p0, Lcz/acrobits/util/AccountExt$AccountInfo;->isDefault:Z

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "AccountInfo(accountXml="

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", id="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", accountState="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", isDefault="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
