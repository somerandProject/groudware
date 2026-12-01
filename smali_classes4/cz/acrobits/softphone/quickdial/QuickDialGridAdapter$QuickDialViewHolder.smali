.class public Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "QuickDialGridAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "QuickDialViewHolder"
.end annotation


# instance fields
.field public mBlfStatus:Landroid/widget/TextView;

.field public mDeleteQd:Landroid/view/View;

.field public mName:Landroid/widget/TextView;

.field public mPhoto:Lcz/acrobits/softphone/widget/ContactCircleView;

.field public mQdItemId:Ljava/lang/String;

.field final synthetic this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;


# direct methods
.method static bridge synthetic -$$Nest$mtoggleEditMode(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;ZZ)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->toggleEditMode(ZZ)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;Landroid/view/View;)V
    .locals 2

    .line 160
    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    .line 161
    invoke-direct {p0, p2}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 162
    sget v0, Lcz/acrobits/gui/softphone/R$id;->photo:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/widget/ContactCircleView;

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->mPhoto:Lcz/acrobits/softphone/widget/ContactCircleView;

    .line 163
    sget v0, Lcz/acrobits/gui/softphone/R$id;->name:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->mName:Landroid/widget/TextView;

    .line 164
    sget v0, Lcz/acrobits/gui/softphone/R$id;->blf_status:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->mBlfStatus:Landroid/widget/TextView;

    .line 165
    sget v0, Lcz/acrobits/gui/softphone/R$id;->delete_qd:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->mDeleteQd:Landroid/view/View;

    .line 167
    new-instance v1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;)V

    invoke-virtual {v0, v1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 169
    new-instance v0, Lcz/acrobits/util/GestureDetector;

    new-instance v1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;)V

    const-string p1, "QuickDial grid"

    invoke-direct {v0, p1, v1}, Lcz/acrobits/util/GestureDetector;-><init>(Ljava/lang/String;Lcz/acrobits/util/GestureDetector$GestureListener;)V

    .line 209
    invoke-virtual {v0, p2}, Lcz/acrobits/util/GestureDetector;->setToView(Landroid/view/View;)V

    return-void
.end method

.method private toggleEditMode(ZZ)V
    .locals 2

    const/16 v0, 0x8

    const/high16 v1, 0x3f800000    # 1.0f

    if-eqz p1, :cond_2

    .line 219
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->itemView:Landroid/view/View;

    if-eqz p2, :cond_0

    goto :goto_0

    :cond_0
    const/high16 v1, 0x3f000000    # 0.5f

    :goto_0
    invoke-virtual {p1, v1}, Landroid/view/View;->setAlpha(F)V

    .line 220
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->itemView:Landroid/view/View;

    invoke-virtual {p1, p2}, Landroid/view/View;->setClickable(Z)V

    .line 221
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->itemView:Landroid/view/View;

    invoke-virtual {p1, p2}, Landroid/view/View;->setLongClickable(Z)V

    .line 222
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->mDeleteQd:Landroid/view/View;

    if-eqz p2, :cond_1

    const/4 v0, 0x0

    :cond_1
    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    goto :goto_1

    .line 226
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->itemView:Landroid/view/View;

    invoke-virtual {p1, v1}, Landroid/view/View;->setAlpha(F)V

    .line 227
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->itemView:Landroid/view/View;

    const/4 p2, 0x1

    invoke-virtual {p1, p2}, Landroid/view/View;->setClickable(Z)V

    .line 228
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->itemView:Landroid/view/View;

    invoke-virtual {p1, p2}, Landroid/view/View;->setLongClickable(Z)V

    .line 229
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->mDeleteQd:Landroid/view/View;

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    :goto_1
    return-void
.end method


# virtual methods
.method public getItemView()Lcz/acrobits/softphone/quickdial/QuickDialItemView;
    .locals 1

    .line 237
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->itemView:Landroid/view/View;

    check-cast v0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;

    return-object v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-quickdial-QuickDialGridAdapter$QuickDialViewHolder(Landroid/view/View;)V
    .locals 1

    .line 167
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->mQdItemId:Ljava/lang/String;

    invoke-static {p1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->-$$Nest$mdeleteQd(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;Ljava/lang/String;)V

    return-void
.end method

.method public setPhoto(Landroid/graphics/Bitmap;)V
    .locals 1

    .line 244
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->mPhoto:Lcz/acrobits/softphone/widget/ContactCircleView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ContactCircleView;->setBitmap(Landroid/graphics/Bitmap;)V

    return-void
.end method
