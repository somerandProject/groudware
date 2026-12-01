.class public final Lcz/acrobits/softphone/chime/role/UserRole$Companion;
.super Ljava/lang/Object;
.source "UserRole.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/role/UserRole;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/role/UserRole$Companion$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nUserRole.kt\nKotlin\n*S Kotlin\n*F\n+ 1 UserRole.kt\ncz/acrobits/softphone/chime/role/UserRole$Companion\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,67:1\n1#2:68\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0015\u0010\u0003\u001a\u00020\u00042\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u00a2\u0006\u0002\u0010\u0007J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0008J\u000e\u0010\t\u001a\u00020\n2\u0006\u0010\u0005\u001a\u00020\u0004\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/role/UserRole$Companion;",
        "",
        "()V",
        "from",
        "Lcz/acrobits/softphone/chime/role/UserRole;",
        "role",
        "",
        "(Ljava/lang/Integer;)Lcz/acrobits/softphone/chime/role/UserRole;",
        "",
        "isOwnerOrModerator",
        "",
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

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/role/UserRole$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final from(Ljava/lang/Integer;)Lcz/acrobits/softphone/chime/role/UserRole;
    .locals 2

    if-nez p1, :cond_0

    goto :goto_0

    .line 45
    :cond_0
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_1

    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    goto/16 :goto_9

    :cond_1
    :goto_0
    const/4 v0, 0x2

    if-nez p1, :cond_2

    goto :goto_1

    .line 46
    :cond_2
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-ne v1, v0, :cond_3

    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    goto/16 :goto_9

    :cond_3
    :goto_1
    const/4 v0, 0x3

    if-nez p1, :cond_4

    goto :goto_2

    .line 47
    :cond_4
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-ne v1, v0, :cond_5

    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->AUTHORIZED_USER:Lcz/acrobits/softphone/chime/role/UserRole;

    goto :goto_9

    :cond_5
    :goto_2
    const/4 v0, 0x4

    if-nez p1, :cond_6

    goto :goto_3

    .line 48
    :cond_6
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-ne v1, v0, :cond_7

    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->GUEST:Lcz/acrobits/softphone/chime/role/UserRole;

    goto :goto_9

    :cond_7
    :goto_3
    const/4 v0, 0x5

    if-nez p1, :cond_8

    goto :goto_4

    .line 49
    :cond_8
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-ne v1, v0, :cond_9

    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_GUEST:Lcz/acrobits/softphone/chime/role/UserRole;

    goto :goto_9

    :cond_9
    :goto_4
    const/4 v0, 0x6

    if-nez p1, :cond_a

    goto :goto_5

    .line 50
    :cond_a
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-ne v1, v0, :cond_b

    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->RECORDER:Lcz/acrobits/softphone/chime/role/UserRole;

    goto :goto_9

    :cond_b
    :goto_5
    const/4 v0, 0x7

    if-nez p1, :cond_c

    goto :goto_6

    .line 51
    :cond_c
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-ne v1, v0, :cond_d

    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    goto :goto_9

    :cond_d
    :goto_6
    const/16 v0, 0x8

    if-nez p1, :cond_e

    goto :goto_7

    .line 52
    :cond_e
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-ne v1, v0, :cond_f

    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    goto :goto_9

    :cond_f
    :goto_7
    const/16 v0, 0x9

    if-nez p1, :cond_10

    goto :goto_8

    .line 53
    :cond_10
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    if-ne p1, v0, :cond_11

    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->PSTN_AUTHORIZED_USER:Lcz/acrobits/softphone/chime/role/UserRole;

    goto :goto_9

    .line 54
    :cond_11
    :goto_8
    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->NONE:Lcz/acrobits/softphone/chime/role/UserRole;

    :goto_9
    return-object p1
.end method

.method public final from(Ljava/lang/String;)Lcz/acrobits/softphone/chime/role/UserRole;
    .locals 7

    const-string v0, "role"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    invoke-static {}, Lcz/acrobits/softphone/chime/role/UserRole;->values()[Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    const/4 v4, 0x0

    if-ge v3, v1, :cond_1

    aget-object v5, v0, v3

    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/role/UserRole;->getRole()Ljava/lang/String;

    move-result-object v6

    invoke-static {v6, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v6

    if-eqz v6, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_1
    move-object v5, v4

    :goto_1
    if-nez v5, :cond_2

    sget-object v5, Lcz/acrobits/softphone/chime/role/UserRole;->NONE:Lcz/acrobits/softphone/chime/role/UserRole;

    :cond_2
    sget-object v0, Lcz/acrobits/softphone/chime/role/UserRole$Companion$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/role/UserRole;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-ne v0, v1, :cond_5

    const-string v0, "MediaPipeline"

    const/4 v3, 0x2

    .line 30
    invoke-static {p1, v0, v2, v3, v4}, Lkotlin/text/StringsKt;->startsWith$default(Ljava/lang/String;Ljava/lang/String;ZILjava/lang/Object;)Z

    move-result v0

    if-ne v0, v1, :cond_3

    .line 32
    sget-object v5, Lcz/acrobits/softphone/chime/role/UserRole;->RECORDER:Lcz/acrobits/softphone/chime/role/UserRole;

    goto :goto_2

    :cond_3
    if-nez v0, :cond_4

    const-string v0, "#"

    .line 33
    invoke-static {p1, v0, v4, v3, v4}, Lkotlin/text/StringsKt;->substringAfterLast$default(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lkotlin/text/StringsKt;->toIntOrNull(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/role/UserRole$Companion;->from(Ljava/lang/Integer;)Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v5

    goto :goto_2

    :cond_4
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    :cond_5
    :goto_2
    return-object v5
.end method

.method public final isOwnerOrModerator(Lcz/acrobits/softphone/chime/role/UserRole;)Z
    .locals 1

    const-string v0, "role"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    sget-object v0, Lcz/acrobits/softphone/chime/role/UserRole$Companion$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/role/UserRole;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x2

    if-eq p1, v0, :cond_0

    const/4 v0, 0x3

    if-eq p1, v0, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/4 p1, 0x1

    :goto_0
    return p1
.end method
