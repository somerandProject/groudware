.class public final synthetic Lcz/acrobits/softphone/overlay/InCallOverlayManager$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/overlay/InCallOverlayManager;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/overlay/InCallOverlayManager;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/overlay/InCallOverlayManager$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/overlay/InCallOverlayManager$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    invoke-virtual {v0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->updateActiveOverlay()V

    return-void
.end method
