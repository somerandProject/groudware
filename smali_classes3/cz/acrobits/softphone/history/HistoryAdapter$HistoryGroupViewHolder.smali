.class public Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;
.super Ljava/lang/Object;
.source "HistoryAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/history/HistoryAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "HistoryGroupViewHolder"
.end annotation


# instance fields
.field callResult:Landroid/widget/TextView;

.field callType:Landroid/widget/TextView;

.field contactName:Landroid/widget/TextView;

.field contactNumber:Landroid/widget/TextView;

.field date:Landroid/widget/TextView;

.field directionIndicator:Landroid/widget/ImageView;

.field infoButton:Landroid/view/View;

.field infoView:Landroid/widget/ImageView;

.field numberLabel:Landroid/widget/TextView;

.field position:I

.field recordingIndicator:Landroid/widget/ImageView;


# direct methods
.method public constructor <init>(Landroid/view/View;)V
    .locals 1

    .line 272
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 273
    sget v0, Lcz/acrobits/gui/softphone/R$id;->group_name:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->contactName:Landroid/widget/TextView;

    .line 274
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_number:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->contactNumber:Landroid/widget/TextView;

    .line 275
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_type:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->callType:Landroid/widget/TextView;

    .line 276
    sget v0, Lcz/acrobits/gui/softphone/R$id;->number_label:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->numberLabel:Landroid/widget/TextView;

    .line 277
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_date:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->date:Landroid/widget/TextView;

    .line 278
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_result:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->callResult:Landroid/widget/TextView;

    .line 279
    sget v0, Lcz/acrobits/gui/softphone/R$id;->recording_indicator:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->recordingIndicator:Landroid/widget/ImageView;

    .line 280
    sget v0, Lcz/acrobits/gui/softphone/R$id;->direction_indicator:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->directionIndicator:Landroid/widget/ImageView;

    .line 281
    sget v0, Lcz/acrobits/gui/softphone/R$id;->ic_history_detail:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->infoView:Landroid/widget/ImageView;

    .line 282
    sget v0, Lcz/acrobits/gui/softphone/R$id;->history_detail_btn:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->infoButton:Landroid/view/View;

    return-void
.end method
