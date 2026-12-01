.class public final Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$loadEvents$1;
.super Ljava/lang/Object;
.source "BroadsoftHistoryModel.kt"

# interfaces
.implements Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->loadEvents(Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000#\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J#\u0010\u0002\u001a\u00020\u00032\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u00052\u0006\u0010\u0007\u001a\u00020\u0008H\u0016\u00a2\u0006\u0002\u0010\t\u00a8\u0006\n"
    }
    d2 = {
        "cz/acrobits/softphone/history/model/BroadsoftHistoryModel$loadEvents$1",
        "Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback;",
        "onGetCallLogs",
        "",
        "entries",
        "",
        "Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry;",
        "success",
        "",
        "([Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry;Z)V",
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
.field final synthetic this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$loadEvents$1;->this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    .line 98
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic onDeleteCallLogs(Z)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback$-CC;->$default$onDeleteCallLogs(Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback;Z)V

    return-void
.end method

.method public onGetCallLogs([Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry;Z)V
    .locals 2

    const-string v0, "entries"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 104
    iget-object v0, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$loadEvents$1;->this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    invoke-static {v0}, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->access$getListener$p(Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;)Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

    move-result-object v0

    const/4 v1, 0x0

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/history/model/CallLogModel$Listener;->onLoadInProgress(Z)V

    if-eqz p2, :cond_0

    .line 107
    iget-object p2, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$loadEvents$1;->this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    invoke-static {p2}, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->access$getCallLogEntries$p(Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;)Ljava/util/List;

    move-result-object p2

    invoke-interface {p2}, Ljava/util/List;->clear()V

    .line 108
    iget-object p2, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$loadEvents$1;->this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    invoke-static {p2}, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->access$getFilteredCallLogsEntries$p(Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;)Ljava/util/List;

    move-result-object p2

    invoke-interface {p2}, Ljava/util/List;->clear()V

    .line 109
    iget-object p2, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$loadEvents$1;->this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    invoke-static {p2}, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->access$getCallLogEntries$p(Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;)Ljava/util/List;

    move-result-object p2

    check-cast p2, Ljava/util/Collection;

    invoke-static {p2, p1}, Lkotlin/collections/CollectionsKt;->addAll(Ljava/util/Collection;[Ljava/lang/Object;)Z

    .line 110
    iget-object p1, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$loadEvents$1;->this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    invoke-static {p1}, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->access$getFilteredCallLogsEntries$p(Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;)Ljava/util/List;

    move-result-object p1

    iget-object p2, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$loadEvents$1;->this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    invoke-static {p2}, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->access$applyFilter(Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;)Ljava/util/List;

    move-result-object p2

    check-cast p2, Ljava/util/Collection;

    invoke-interface {p1, p2}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 111
    iget-object p1, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$loadEvents$1;->this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    invoke-static {p1}, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->access$getListener$p(Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;)Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

    move-result-object p1

    const/4 p2, 0x1

    invoke-interface {p1, p2}, Lcz/acrobits/softphone/history/model/CallLogModel$Listener;->onEventListChanged(Z)V

    :cond_0
    return-void
.end method
