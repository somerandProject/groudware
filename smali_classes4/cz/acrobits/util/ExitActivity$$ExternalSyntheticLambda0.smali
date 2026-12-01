.class public final synthetic Lcz/acrobits/util/ExitActivity$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/util/ExitActivity;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/util/ExitActivity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/ExitActivity$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/util/ExitActivity;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/ExitActivity$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/util/ExitActivity;

    invoke-virtual {v0}, Landroid/app/Activity;->finishAndRemoveTask()V

    return-void
.end method
