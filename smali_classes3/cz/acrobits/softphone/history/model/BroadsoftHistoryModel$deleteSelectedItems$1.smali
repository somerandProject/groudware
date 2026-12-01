.class public final Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$deleteSelectedItems$1;
.super Ljava/lang/Object;
.source "BroadsoftHistoryModel.kt"

# interfaces
.implements Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->deleteSelectedItems(Ljava/util/List;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0017\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016\u00a8\u0006\u0006"
    }
    d2 = {
        "cz/acrobits/softphone/history/model/BroadsoftHistoryModel$deleteSelectedItems$1",
        "Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback;",
        "onDeleteCallLogs",
        "",
        "success",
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


# instance fields
.field final synthetic $entry:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry;

.field final synthetic this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$deleteSelectedItems$1;->this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    iput-object p2, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$deleteSelectedItems$1;->$entry:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry;

    .line 42
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onDeleteCallLogs(Z)V
    .locals 1

    if-nez p1, :cond_0

    .line 49
    iget-object p1, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$deleteSelectedItems$1;->this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    invoke-static {p1}, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->access$getFilteredCallLogsEntries$p(Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;)Ljava/util/List;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$deleteSelectedItems$1;->$entry:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry;

    invoke-interface {p1, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 50
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$deleteSelectedItems$1;->this$0:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    invoke-static {p1}, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->access$getListener$p(Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;)Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

    move-result-object p1

    const/4 v0, 0x0

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/history/model/CallLogModel$Listener;->onEventListChanged(Z)V

    return-void
.end method

.method public synthetic onGetCallLogs([Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry;Z)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback$-CC;->$default$onGetCallLogs(Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback;[Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry;Z)V

    return-void
.end method
