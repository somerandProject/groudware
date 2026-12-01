.class public abstract Lcz/acrobits/ali/Pointer;
.super Ljava/lang/Object;
.source "Pointer.java"

# interfaces
.implements Ljava/io/Closeable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/Pointer$ReadOnlyException;
    }
.end annotation


# instance fields
.field protected mOwner:Ljava/lang/Object;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private mPointer:J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 2

    .line 39
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-wide/16 v0, 0x0

    .line 73
    iput-wide v0, p0, Lcz/acrobits/ali/Pointer;->mPointer:J

    const/4 v0, 0x0

    .line 78
    iput-object v0, p0, Lcz/acrobits/ali/Pointer;->mOwner:Ljava/lang/Object;

    return-void
.end method

.method private native collect()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native changeThread()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/UnsupportedOperationException;
        }
    .end annotation
.end method

.method public native close()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 111
    instance-of v0, p1, Lcz/acrobits/ali/Pointer;

    if-eqz v0, :cond_0

    check-cast p1, Lcz/acrobits/ali/Pointer;

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Pointer;->isSamePointer(Lcz/acrobits/ali/Pointer;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method protected finalize()V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Throwable;
        }
    .end annotation

    .line 123
    invoke-virtual {p0}, Lcz/acrobits/ali/Pointer;->isClosed()Z

    move-result v0

    if-nez v0, :cond_0

    .line 124
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;->collect()V

    .line 125
    :cond_0
    invoke-super {p0}, Ljava/lang/Object;->finalize()V

    return-void
.end method

.method public native hashCode()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public isClosed()Z
    .locals 4

    .line 165
    iget-wide v0, p0, Lcz/acrobits/ali/Pointer;->mPointer:J

    const-wide/16 v2, 0x0

    cmp-long v0, v0, v2

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public native isMutable()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isSamePointer(Lcz/acrobits/ali/Pointer;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native toString()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
