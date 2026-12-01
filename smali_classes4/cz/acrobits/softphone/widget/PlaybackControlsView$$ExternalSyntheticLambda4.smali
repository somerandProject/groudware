.class public final synthetic Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/appcompat/widget/PopupMenu$OnMenuItemClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/widget/PlaybackControlsView;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    return-void
.end method


# virtual methods
.method public final onMenuItemClick(Landroid/view/MenuItem;)Z
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->lambda$showMoreOptions$3$cz-acrobits-softphone-widget-PlaybackControlsView(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
