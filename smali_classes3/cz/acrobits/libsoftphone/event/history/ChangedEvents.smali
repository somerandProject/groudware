.class public Lcz/acrobits/libsoftphone/event/history/ChangedEvents;
.super Ljava/lang/Object;
.source "ChangedEvents.java"


# instance fields
.field public eventIds:[J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public many:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    if-ne p0, p1, :cond_0

    const/4 p1, 0x1

    return p1

    .line 50
    :cond_0
    instance-of v0, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;

    const/4 v1, 0x0

    if-nez v0, :cond_1

    return v1

    .line 52
    :cond_1
    check-cast p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;

    .line 54
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->many:Z

    iget-boolean v2, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->many:Z

    if-eq v0, v2, :cond_2

    return v1

    .line 55
    :cond_2
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    invoke-static {v0, p1}, Ljava/util/Arrays;->equals([J[J)Z

    move-result p1

    return p1
.end method

.method public hashCode()I
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 64
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->many:Z

    mul-int/lit8 v0, v0, 0x1f

    .line 65
    iget-object v1, p0, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    invoke-static {v1}, Ljava/util/Arrays;->hashCode([J)I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method
