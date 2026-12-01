.class public final synthetic Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda5;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/widget/PlaybackControlsView;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->updatePlayerSlider()V

    return-void
.end method
