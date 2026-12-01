.class public final synthetic Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/commons/tasks/TaskHolder;

.field public final synthetic f$1:Ljava/util/UUID;

.field public final synthetic f$2:Landroid/os/Handler;

.field public final synthetic f$3:Ljava/lang/Runnable;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/commons/tasks/TaskHolder;Ljava/util/UUID;Landroid/os/Handler;Ljava/lang/Runnable;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/commons/tasks/TaskHolder;

    iput-object p2, p0, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda0;->f$1:Ljava/util/UUID;

    iput-object p3, p0, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda0;->f$2:Landroid/os/Handler;

    iput-object p4, p0, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda0;->f$3:Ljava/lang/Runnable;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 4

    iget-object v0, p0, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/commons/tasks/TaskHolder;

    iget-object v1, p0, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda0;->f$1:Ljava/util/UUID;

    iget-object v2, p0, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda0;->f$2:Landroid/os/Handler;

    iget-object v3, p0, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda0;->f$3:Ljava/lang/Runnable;

    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/commons/tasks/TaskHolder;->lambda$fromRunnable$1$cz-acrobits-commons-tasks-TaskHolder(Ljava/util/UUID;Landroid/os/Handler;Ljava/lang/Runnable;)V

    return-void
.end method
