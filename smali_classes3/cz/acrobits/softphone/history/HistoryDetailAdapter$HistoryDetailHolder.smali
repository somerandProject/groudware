.class Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "HistoryDetailAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/history/HistoryDetailAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x8
    name = "HistoryDetailHolder"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder$OnItemClickListener;
    }
.end annotation


# instance fields
.field accountView:Landroid/widget/TextView;

.field calledLabelView:Landroid/widget/TextView;

.field dateView:Landroid/widget/TextView;

.field duration:Landroid/widget/TextView;

.field infoView:Landroid/view/View;

.field position:I

.field recordingPlayBackControls:Lcz/acrobits/softphone/widget/PlaybackControlsView;

.field recordingProtected:Landroid/widget/ImageView;

.field resultView:Landroid/widget/TextView;

.field timeView:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/view/View;Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder$OnItemClickListener;)V
    .locals 1

    .line 328
    invoke-direct {p0, p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 329
    sget v0, Lcz/acrobits/gui/softphone/R$id;->date_header:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->dateView:Landroid/widget/TextView;

    .line 330
    sget v0, Lcz/acrobits/gui/softphone/R$id;->time:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->timeView:Landroid/widget/TextView;

    .line 331
    sget v0, Lcz/acrobits/gui/softphone/R$id;->duration:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->duration:Landroid/widget/TextView;

    .line 332
    sget v0, Lcz/acrobits/gui/softphone/R$id;->account_title:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->accountView:Landroid/widget/TextView;

    .line 333
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_result:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->resultView:Landroid/widget/TextView;

    .line 334
    sget v0, Lcz/acrobits/gui/softphone/R$id;->recording_playback_controls:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/widget/PlaybackControlsView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->recordingPlayBackControls:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    .line 335
    sget v0, Lcz/acrobits/gui/softphone/R$id;->recording_protected:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->recordingProtected:Landroid/widget/ImageView;

    .line 336
    sget v0, Lcz/acrobits/gui/softphone/R$id;->called_label:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->calledLabelView:Landroid/widget/TextView;

    .line 337
    sget v0, Lcz/acrobits/gui/softphone/R$id;->info_row:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->infoView:Landroid/view/View;

    .line 339
    new-instance v0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder$OnItemClickListener;)V

    invoke-virtual {p1, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-softphone-history-HistoryDetailAdapter$HistoryDetailHolder(Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder$OnItemClickListener;Landroid/view/View;)V
    .locals 0

    .line 339
    iget p2, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;->position:I

    invoke-interface {p1, p2}, Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder$OnItemClickListener;->onItemClick(I)V

    return-void
.end method
