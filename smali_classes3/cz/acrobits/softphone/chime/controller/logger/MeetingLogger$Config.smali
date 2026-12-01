.class public final Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;
.super Ljava/lang/Object;
.source "MeetingLogger.kt"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Config"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0006\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0087\u0008\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003H\u00c6\u0003J\u0013\u0010\u0008\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003H\u00c6\u0001J\t\u0010\t\u001a\u00020\nH\u00d6\u0001J\u0013\u0010\u000b\u001a\u00020\u00032\u0008\u0010\u000c\u001a\u0004\u0018\u00010\rH\u00d6\u0003J\t\u0010\u000e\u001a\u00020\nH\u00d6\u0001J\t\u0010\u000f\u001a\u00020\u0010H\u00d6\u0001J\u0019\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\nH\u00d6\u0001R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;",
        "Landroid/os/Parcelable;",
        "eventLoggingEnabled",
        "",
        "(Z)V",
        "getEventLoggingEnabled",
        "()Z",
        "component1",
        "copy",
        "describeContents",
        "",
        "equals",
        "other",
        "",
        "hashCode",
        "toString",
        "",
        "writeToParcel",
        "",
        "parcel",
        "Landroid/os/Parcel;",
        "flags",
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


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final eventLoggingEnabled:Z


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config$Creator;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config$Creator;-><init>()V

    check-cast v0, Landroid/os/Parcelable$Creator;

    sput-object v0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(Z)V
    .locals 0

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 35
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->eventLoggingEnabled:Z

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;ZILjava/lang/Object;)Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    iget-boolean p1, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->eventLoggingEnabled:Z

    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->copy(Z)Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->eventLoggingEnabled:Z

    return v0
.end method

.method public final copy(Z)Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;-><init>(Z)V

    return-object v0
.end method

.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 3

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    iget-boolean v1, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->eventLoggingEnabled:Z

    iget-boolean p1, p1, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->eventLoggingEnabled:Z

    if-eq v1, p1, :cond_2

    return v2

    :cond_2
    return v0
.end method

.method public final getEventLoggingEnabled()Z
    .locals 1

    .line 35
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->eventLoggingEnabled:Z

    return v0
.end method

.method public hashCode()I
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->eventLoggingEnabled:Z

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    :cond_0
    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 3

    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->eventLoggingEnabled:Z

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Config(eventLoggingEnabled="

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    const-string p2, "out"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-boolean p2, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->eventLoggingEnabled:Z

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    return-void
.end method
