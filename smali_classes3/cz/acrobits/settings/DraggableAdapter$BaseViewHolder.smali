.class public Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "DraggableAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/settings/DraggableAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "BaseViewHolder"
.end annotation


# instance fields
.field public descriptionView:Landroid/widget/TextView;

.field public final textView:Landroid/widget/TextView;

.field final synthetic this$0:Lcz/acrobits/settings/DraggableAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/settings/DraggableAdapter;Landroid/view/View;)V
    .locals 0

    .line 392
    iput-object p1, p0, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->this$0:Lcz/acrobits/settings/DraggableAdapter;

    .line 393
    invoke-direct {p0, p2}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 394
    sget p1, Lcz/acrobits/gui/R$id;->title:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    .line 395
    sget p1, Lcz/acrobits/gui/R$id;->description:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->descriptionView:Landroid/widget/TextView;

    return-void
.end method
