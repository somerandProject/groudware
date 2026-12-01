.class public final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;
.super Ljava/lang/Object;
.source "ChimeMeetingHandler.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Result"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0016\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0007\u0018\u0000*\u0004\u0008\u0000\u0010\u00012\u00020\u0002B\u0015\u0012\u0006\u0010\u0003\u001a\u00028\u0000\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006R\u0013\u0010\u0003\u001a\u00028\u0000\u00a2\u0006\n\n\u0002\u0010\t\u001a\u0004\u0008\u0007\u0010\u0008R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u000b\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;",
        "T",
        "",
        "data",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "(Ljava/lang/Object;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
        "getData",
        "()Ljava/lang/Object;",
        "Ljava/lang/Object;",
        "getInfo",
        "()Lcz/acrobits/softphone/chime/data/StatusInfo;",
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
.field private final data:Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "TT;"
        }
    .end annotation
.end field

.field private final info:Lcz/acrobits/softphone/chime/data/StatusInfo;


# direct methods
.method public constructor <init>(Ljava/lang/Object;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            ")V"
        }
    .end annotation

    const-string v0, "info"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 550
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->data:Ljava/lang/Object;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->info:Lcz/acrobits/softphone/chime/data/StatusInfo;

    return-void
.end method


# virtual methods
.method public final getData()Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation

    .line 550
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->data:Ljava/lang/Object;

    return-object v0
.end method

.method public final getInfo()Lcz/acrobits/softphone/chime/data/StatusInfo;
    .locals 1

    .line 550
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->info:Lcz/acrobits/softphone/chime/data/StatusInfo;

    return-object v0
.end method
