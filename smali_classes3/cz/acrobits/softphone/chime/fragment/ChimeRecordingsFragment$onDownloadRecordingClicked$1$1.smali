.class final Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeRecordingsFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->onDownloadRecordingClicked(Ljava/lang/String;Ljava/lang/String;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Ljava/lang/Long;",
        "Ljava/lang/Long;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0010\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0005"
    }
    d2 = {
        "<anonymous>",
        "",
        "progress",
        "",
        "total",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic $url:Ljava/lang/String;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;Ljava/lang/String;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$1;->$url:Ljava/lang/String;

    const/4 p1, 0x2

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 2

    .line 115
    check-cast p1, Ljava/lang/Number;

    invoke-virtual {p1}, Ljava/lang/Number;->longValue()J

    move-result-wide v0

    check-cast p2, Ljava/lang/Number;

    invoke-virtual {p2}, Ljava/lang/Number;->longValue()J

    move-result-wide p1

    invoke-virtual {p0, v0, v1, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$1;->invoke(JJ)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(JJ)V
    .locals 4

    const-wide/16 v0, 0x0

    cmp-long v0, p3, v0

    if-lez v0, :cond_0

    .line 117
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->access$getProgressMap$p(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;)Ljava/util/Map;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$1;->$url:Ljava/lang/String;

    const/16 v2, 0x64

    int-to-long v2, v2

    mul-long/2addr p1, v2

    div-long/2addr p1, p3

    long-to-int p1, p1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-interface {v0, v1, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_0
    return-void
.end method
