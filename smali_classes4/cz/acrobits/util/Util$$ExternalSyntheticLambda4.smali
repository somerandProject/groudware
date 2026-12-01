.class public final synthetic Lcz/acrobits/util/Util$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Landroid/content/Intent;

.field public final synthetic f$1:Landroid/app/Activity;


# direct methods
.method public synthetic constructor <init>(Landroid/content/Intent;Landroid/app/Activity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/Util$$ExternalSyntheticLambda4;->f$0:Landroid/content/Intent;

    iput-object p2, p0, Lcz/acrobits/util/Util$$ExternalSyntheticLambda4;->f$1:Landroid/app/Activity;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/util/Util$$ExternalSyntheticLambda4;->f$0:Landroid/content/Intent;

    iget-object v1, p0, Lcz/acrobits/util/Util$$ExternalSyntheticLambda4;->f$1:Landroid/app/Activity;

    check-cast p1, Landroid/net/Uri;

    invoke-static {v0, v1, p1}, Lcz/acrobits/util/Util;->lambda$shareFile$1(Landroid/content/Intent;Landroid/app/Activity;Landroid/net/Uri;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
