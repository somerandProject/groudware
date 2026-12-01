.class abstract Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;
.super Ljava/lang/Object;
.source "MessageSender.java"

# interfaces
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/handler/MessageSender;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x40a
    name = "AttachmentsObserver"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroidx/lifecycle/Observer<",
        "Ljava/util/List<",
        "Landroidx/work/WorkInfo;",
        ">;>;"
    }
.end annotation


# instance fields
.field mCompleted:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field mErrors:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field mIsComplete:Z


# direct methods
.method private constructor <init>()V
    .locals 1

    .line 573
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 576
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;->mCompleted:Ljava/util/ArrayList;

    .line 577
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;->mErrors:Ljava/util/ArrayList;

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;-><init>()V

    return-void
.end method


# virtual methods
.method public abstract onAttached(IZ)V
.end method

.method public bridge synthetic onChanged(Ljava/lang/Object;)V
    .locals 0

    .line 573
    check-cast p1, Ljava/util/List;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;->onChanged(Ljava/util/List;)V

    return-void
.end method

.method public declared-synchronized onChanged(Ljava/util/List;)V
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroidx/work/WorkInfo;",
            ">;)V"
        }
    .end annotation

    monitor-enter p0

    .line 588
    :try_start_0
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_6

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroidx/work/WorkInfo;

    .line 590
    iget-boolean v2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;->mIsComplete:Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz v2, :cond_1

    .line 591
    monitor-exit p0

    return-void

    .line 593
    :cond_1
    :try_start_1
    invoke-virtual {v1}, Landroidx/work/WorkInfo;->getState()Landroidx/work/WorkInfo$State;

    move-result-object v2

    .line 594
    invoke-virtual {v2}, Landroidx/work/WorkInfo$State;->isFinished()Z

    move-result v3

    if-nez v3, :cond_2

    goto :goto_0

    .line 597
    :cond_2
    invoke-virtual {v1}, Landroidx/work/WorkInfo;->getOutputData()Landroidx/work/Data;

    move-result-object v1

    const-string v3, "item_index"

    const/4 v4, -0x1

    invoke-virtual {v1, v3, v4}, Landroidx/work/Data;->getInt(Ljava/lang/String;I)I

    move-result v1

    .line 599
    iget-object v3, p0, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;->mCompleted:Ljava/util/ArrayList;

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    invoke-virtual {v3, v4}, Ljava/util/ArrayList;->contains(Ljava/lang/Object;)Z

    move-result v3

    const/4 v4, 0x1

    if-nez v3, :cond_5

    .line 601
    sget-object v3, Landroidx/work/WorkInfo$State;->SUCCEEDED:Landroidx/work/WorkInfo$State;

    if-eq v2, v3, :cond_3

    move v2, v4

    goto :goto_1

    :cond_3
    const/4 v2, 0x0

    .line 602
    :goto_1
    iget-object v3, p0, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;->mCompleted:Ljava/util/ArrayList;

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v5

    invoke-virtual {v3, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    if-eqz v2, :cond_4

    .line 604
    iget-object v3, p0, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;->mErrors:Ljava/util/ArrayList;

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v5

    invoke-virtual {v3, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 606
    :cond_4
    invoke-virtual {p0, v1, v2}, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;->onAttached(IZ)V

    .line 609
    :cond_5
    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;->mCompleted:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    move-result v1

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result v2

    if-ne v1, v2, :cond_0

    .line 611
    iput-boolean v4, p0, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;->mIsComplete:Z

    .line 612
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;->onComplete()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    goto :goto_0

    .line 615
    :cond_6
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public abstract onComplete()V
.end method
