.class public Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;
.super Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;
.source "DraggableAdapter.java"

# interfaces
.implements Lcz/acrobits/settings/ViewHolderGestureListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/settings/DraggableAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "DraggableViewHolder"
.end annotation


# instance fields
.field final handleView:Landroid/widget/FrameLayout;

.field mLeftImgView:Landroid/widget/ImageView;

.field private mSection:Z

.field final synthetic this$0:Lcz/acrobits/settings/DraggableAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/settings/DraggableAdapter;Landroid/view/View;)V
    .locals 1

    .line 426
    iput-object p1, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->this$0:Lcz/acrobits/settings/DraggableAdapter;

    .line 427
    invoke-direct {p0, p1, p2}, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;-><init>(Lcz/acrobits/settings/DraggableAdapter;Landroid/view/View;)V

    .line 428
    sget p1, Lcz/acrobits/gui/R$id;->handle:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/FrameLayout;

    iput-object p1, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->handleView:Landroid/widget/FrameLayout;

    .line 429
    sget p1, Lcz/acrobits/gui/R$id;->left_image:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->mLeftImgView:Landroid/widget/ImageView;

    .line 430
    sget-object p1, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder$$ExternalSyntheticLambda0;

    .line 432
    sget v0, Lcz/acrobits/gui/R$id;->account_type_cont:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 433
    sget v0, Lcz/acrobits/gui/R$id;->edit_account_view:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    invoke-virtual {p2, p1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method static synthetic lambda$new$0(Landroid/view/View;)V
    .locals 1

    .line 431
    invoke-virtual {p0}, Landroid/view/View;->isSelected()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    invoke-virtual {p0, v0}, Landroid/view/View;->setSelected(Z)V

    return-void
.end method


# virtual methods
.method public adjustViewForGesture()V
    .locals 2

    .line 440
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->itemView:Landroid/view/View;

    sget v1, Lcz/acrobits/gui/R$id;->control_container:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$color;->settings_background_color:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundColor(I)V

    .line 441
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->itemView:Landroid/view/View;

    sget v1, Lcz/acrobits/gui/R$id;->swipe_bg:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public synthetic lambda$onItemGestureStopped$1$cz-acrobits-settings-DraggableAdapter$DraggableViewHolder(ZI)V
    .locals 1

    .line 487
    iget-boolean v0, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->mSection:Z

    if-eq v0, p1, :cond_1

    if-eqz p1, :cond_0

    .line 490
    iget-object p1, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->this$0:Lcz/acrobits/settings/DraggableAdapter;

    invoke-virtual {p1, p2}, Lcz/acrobits/settings/DraggableAdapter;->enableItem(I)V

    goto :goto_0

    .line 492
    :cond_0
    iget-object p1, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->this$0:Lcz/acrobits/settings/DraggableAdapter;

    invoke-virtual {p1, p2}, Lcz/acrobits/settings/DraggableAdapter;->disableItem(I)V

    goto :goto_0

    .line 495
    :cond_1
    iget-object p1, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->this$0:Lcz/acrobits/settings/DraggableAdapter;

    invoke-virtual {p1}, Lcz/acrobits/settings/DraggableAdapter;->refreshSectionLabels()V

    :goto_0
    return-void
.end method

.method public onItemDragStarted()V
    .locals 3

    .line 449
    invoke-virtual {p0}, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->adjustViewForGesture()V

    .line 450
    invoke-virtual {p0}, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->getAdapterPosition()I

    move-result v0

    .line 451
    iget-object v1, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->this$0:Lcz/acrobits/settings/DraggableAdapter;

    iget v1, v1, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    const/4 v2, 0x1

    if-ge v0, v1, :cond_0

    move v0, v2

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    iput-boolean v0, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->mSection:Z

    .line 452
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->this$0:Lcz/acrobits/settings/DraggableAdapter;

    invoke-static {v0, v2}, Lcz/acrobits/settings/DraggableAdapter;->-$$Nest$fputmDragging(Lcz/acrobits/settings/DraggableAdapter;Z)V

    .line 453
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->this$0:Lcz/acrobits/settings/DraggableAdapter;

    invoke-virtual {v0}, Lcz/acrobits/settings/DraggableAdapter;->refreshSectionLabels()V

    return-void
.end method

.method public onItemGestureStopped()V
    .locals 4

    .line 469
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->itemView:Landroid/view/View;

    sget v1, Lcz/acrobits/gui/R$id;->control_container:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundColor(I)V

    .line 470
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->itemView:Landroid/view/View;

    sget v2, Lcz/acrobits/gui/R$id;->swipe_bg:I

    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    const/4 v2, 0x4

    invoke-virtual {v0, v2}, Landroid/view/View;->setVisibility(I)V

    .line 471
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->this$0:Lcz/acrobits/settings/DraggableAdapter;

    invoke-static {v0}, Lcz/acrobits/settings/DraggableAdapter;->-$$Nest$fgetmDragging(Lcz/acrobits/settings/DraggableAdapter;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 474
    :cond_0
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->this$0:Lcz/acrobits/settings/DraggableAdapter;

    invoke-static {v0, v1}, Lcz/acrobits/settings/DraggableAdapter;->-$$Nest$fputmDragging(Lcz/acrobits/settings/DraggableAdapter;Z)V

    .line 475
    invoke-virtual {p0}, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->getAdapterPosition()I

    move-result v0

    const/4 v2, -0x1

    if-gt v0, v2, :cond_1

    return-void

    .line 480
    :cond_1
    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->this$0:Lcz/acrobits/settings/DraggableAdapter;

    iget v2, v2, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    if-ge v0, v2, :cond_2

    const/4 v1, 0x1

    .line 485
    :cond_2
    sget-object v2, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v3, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder$$ExternalSyntheticLambda1;

    invoke-direct {v3, p0, v1, v0}, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;ZI)V

    const-wide/16 v0, 0x64

    invoke-virtual {v2, v3, v0, v1}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public onItemSwipeStarted()V
    .locals 0

    .line 461
    invoke-virtual {p0}, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->adjustViewForGesture()V

    return-void
.end method
