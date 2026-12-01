.class public final synthetic Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda10;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/iab/IabManager$IabSetupListener;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/iab/IabManager$IabSetupListener;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda10;->f$0:Lcz/acrobits/iab/IabManager$IabSetupListener;

    return-void
.end method


# virtual methods
.method public final onServiceConnection(Z)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda10;->f$0:Lcz/acrobits/iab/IabManager$IabSetupListener;

    invoke-interface {v0, p1}, Lcz/acrobits/iab/IabManager$IabSetupListener;->onSetupFinished(Z)V

    return-void
.end method
