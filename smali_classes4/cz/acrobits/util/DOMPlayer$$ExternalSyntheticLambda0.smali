.class public final synthetic Lcz/acrobits/util/DOMPlayer$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/webkit/ValueCallback;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/util/DOMPlayer;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/util/DOMPlayer;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/DOMPlayer$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/util/DOMPlayer;

    return-void
.end method


# virtual methods
.method public final onReceiveValue(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/DOMPlayer$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/util/DOMPlayer;

    check-cast p1, Ljava/lang/String;

    invoke-virtual {v0, p1}, Lcz/acrobits/util/DOMPlayer;->lambda$pauseActivePlayback$0$cz-acrobits-util-DOMPlayer(Ljava/lang/String;)V

    return-void
.end method
