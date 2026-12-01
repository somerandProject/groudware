.class public final Lcz/acrobits/softphone/chime/utils/ChimeAccountUtilsKt;
.super Ljava/lang/Object;
.source "ChimeAccountUtils.kt"


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeAccountUtils.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeAccountUtils.kt\ncz/acrobits/softphone/chime/utils/ChimeAccountUtilsKt\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,37:1\n1#2:38\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001c\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u001a\u0008\u0010\u0000\u001a\u0004\u0018\u00010\u0001\u001a\u0008\u0010\u0002\u001a\u0004\u0018\u00010\u0001\u001a\u0008\u0010\u0003\u001a\u0004\u0018\u00010\u0001\u001a\u0006\u0010\u0004\u001a\u00020\u0005\u001a\u000e\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\t\u00a8\u0006\n"
    }
    d2 = {
        "getCloudUserName",
        "",
        "getDisplayName",
        "getUserId",
        "isAccountInitialized",
        "",
        "saveChimeAccount",
        "",
        "chimeAccount",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "GUI.Softphone_release"
    }
    k = 0x2
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method public static final getCloudUserName()Ljava/lang/String;
    .locals 2

    .line 20
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "cloud_username"

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method

.method public static final getDisplayName()Ljava/lang/String;
    .locals 2

    .line 24
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "chimeDisplayName"

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method

.method public static final getUserId()Ljava/lang/String;
    .locals 2

    .line 28
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "chimeUserId"

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method

.method public static final isAccountInitialized()Z
    .locals 3

    .line 32
    invoke-static {}, Lcz/acrobits/softphone/chime/utils/ChimeAccountUtilsKt;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_1

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    move v0, v1

    goto :goto_1

    :cond_1
    :goto_0
    move v0, v2

    :goto_1
    if-nez v0, :cond_4

    invoke-static {}, Lcz/acrobits/softphone/chime/utils/ChimeAccountUtilsKt;->getUserId()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    if-eqz v0, :cond_3

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_2

    goto :goto_2

    :cond_2
    move v0, v1

    goto :goto_3

    :cond_3
    :goto_2
    move v0, v2

    :goto_3
    if-nez v0, :cond_4

    move v1, v2

    :cond_4
    return v1
.end method

.method public static final saveChimeAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;)V
    .locals 4

    const-string v0, "chimeAccount"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 12
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->clone()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_1

    .line 13
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v2

    const-string v3, "chimeDisplayName"

    invoke-virtual {v0, v3, v1, v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    :cond_1
    if-eqz v0, :cond_2

    .line 14
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getId()Ljava/lang/String;

    move-result-object v1

    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v2

    const-string v3, "chimeUserId"

    invoke-virtual {v0, v3, v1, v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    :cond_2
    if-eqz v0, :cond_4

    .line 15
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getJoinAsMuted()Z

    move-result p0

    if-eqz p0, :cond_3

    const-string p0, "1"

    goto :goto_1

    :cond_3
    const-string p0, "0"

    :goto_1
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v1

    const-string v2, "chimeJoinAsMuted"

    invoke-virtual {v0, v2, p0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    :cond_4
    if-eqz v0, :cond_5

    .line 16
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->saveAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Ljava/lang/String;

    :cond_5
    return-void
.end method
