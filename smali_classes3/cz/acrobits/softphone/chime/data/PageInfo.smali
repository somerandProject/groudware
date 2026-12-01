.class public final Lcz/acrobits/softphone/chime/data/PageInfo;
.super Ljava/lang/Object;
.source "PageInfo.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0002\u0008\n\u0018\u00002\u00020\u0001B\'\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0007R\u0011\u0010\u0006\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\tR\u0011\u0010\u0004\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\tR\u0011\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000c\u0010\t\u00a8\u0006\r"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/PageInfo;",
        "",
        "size",
        "",
        "totalElements",
        "totalPages",
        "number",
        "(JJJJ)V",
        "getNumber",
        "()J",
        "getSize",
        "getTotalElements",
        "getTotalPages",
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


# instance fields
.field private final number:J

.field private final size:J

.field private final totalElements:J

.field private final totalPages:J


# direct methods
.method public constructor <init>(JJJJ)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 6
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-wide p1, p0, Lcz/acrobits/softphone/chime/data/PageInfo;->size:J

    iput-wide p3, p0, Lcz/acrobits/softphone/chime/data/PageInfo;->totalElements:J

    iput-wide p5, p0, Lcz/acrobits/softphone/chime/data/PageInfo;->totalPages:J

    iput-wide p7, p0, Lcz/acrobits/softphone/chime/data/PageInfo;->number:J

    return-void
.end method


# virtual methods
.method public final getNumber()J
    .locals 2

    .line 6
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/data/PageInfo;->number:J

    return-wide v0
.end method

.method public final getSize()J
    .locals 2

    .line 6
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/data/PageInfo;->size:J

    return-wide v0
.end method

.method public final getTotalElements()J
    .locals 2

    .line 6
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/data/PageInfo;->totalElements:J

    return-wide v0
.end method

.method public final getTotalPages()J
    .locals 2

    .line 6
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/data/PageInfo;->totalPages:J

    return-wide v0
.end method
