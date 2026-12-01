.class public final Lcz/acrobits/libsoftphone/event/StreamParty$Rights;
.super Ljava/lang/Object;
.source "StreamParty.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/event/StreamParty;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Rights"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/StreamParty$Rights$Flags;
    }
.end annotation


# instance fields
.field private mFlags:I


# direct methods
.method static bridge synthetic -$$Nest$fgetmFlags(Lcz/acrobits/libsoftphone/event/StreamParty$Rights;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    return p0
.end method

.method public constructor <init>()V
    .locals 0

    .line 89
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public constructor <init>(I)V
    .locals 0

    .line 97
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 98
    iput p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    return-void
.end method


# virtual methods
.method public canRead()Z
    .locals 2

    .line 119
    iget v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    const/4 v1, 0x4

    and-int/2addr v0, v1

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public canWrite()Z
    .locals 2

    .line 112
    iget v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    const/4 v1, 0x2

    and-int/2addr v0, v1

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isAdmin()Z
    .locals 2

    .line 105
    iget v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    const/4 v1, 0x1

    and-int/2addr v0, v1

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public setAdmin(Z)Lcz/acrobits/libsoftphone/event/StreamParty$Rights;
    .locals 0

    if-eqz p1, :cond_0

    .line 126
    iget p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    or-int/lit8 p1, p1, 0x1

    goto :goto_0

    :cond_0
    iget p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    and-int/lit8 p1, p1, -0x2

    :goto_0
    iput p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    return-object p0
.end method

.method public setCanRead(Z)Lcz/acrobits/libsoftphone/event/StreamParty$Rights;
    .locals 0

    if-eqz p1, :cond_0

    .line 142
    iget p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    or-int/lit8 p1, p1, 0x4

    goto :goto_0

    :cond_0
    iget p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    and-int/lit8 p1, p1, -0x5

    :goto_0
    iput p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    return-object p0
.end method

.method public setCanWrite(Z)Lcz/acrobits/libsoftphone/event/StreamParty$Rights;
    .locals 0

    if-eqz p1, :cond_0

    .line 134
    iget p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    or-int/lit8 p1, p1, 0x2

    goto :goto_0

    :cond_0
    iget p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    and-int/lit8 p1, p1, -0x3

    :goto_0
    iput p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->mFlags:I

    return-object p0
.end method
