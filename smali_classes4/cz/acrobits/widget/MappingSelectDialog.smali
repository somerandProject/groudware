.class public Lcz/acrobits/widget/MappingSelectDialog;
.super Ljava/lang/Object;
.source "MappingSelectDialog.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/widget/MappingSelectDialog$OnOptionSelected;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected final mCallback:Lcz/acrobits/widget/MappingSelectDialog$OnOptionSelected;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/widget/MappingSelectDialog$OnOptionSelected<",
            "TT;>;"
        }
    .end annotation
.end field

.field protected final mData:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/widget/StringMappingItem<",
            "TT;>;>;"
        }
    .end annotation
.end field

.field protected final mDialog:Landroidx/appcompat/app/AlertDialog;

.field protected final mListView:Landroid/widget/ListView;


# direct methods
.method public static synthetic $r8$lambda$UQbAbhYfFqmcGplbKFNwTE8XyZc(Lcz/acrobits/widget/MappingSelectDialog;Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    invoke-direct/range {p0 .. p5}, Lcz/acrobits/widget/MappingSelectDialog;->onItemClicked(Landroid/widget/AdapterView;Landroid/view/View;IJ)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 30
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/widget/MappingSelectDialog;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/widget/MappingSelectDialog;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Ljava/util/List;Lcz/acrobits/widget/StringMappingItem;ILcz/acrobits/widget/MappingSelectDialog$OnOptionSelected;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Lcz/acrobits/widget/StringMappingItem<",
            "TT;>;>;",
            "Lcz/acrobits/widget/StringMappingItem<",
            "TT;>;I",
            "Lcz/acrobits/widget/MappingSelectDialog$OnOptionSelected<",
            "TT;>;)V"
        }
    .end annotation

    .line 44
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 45
    iput-object p2, p0, Lcz/acrobits/widget/MappingSelectDialog;->mData:Ljava/util/List;

    .line 46
    iput-object p5, p0, Lcz/acrobits/widget/MappingSelectDialog;->mCallback:Lcz/acrobits/widget/MappingSelectDialog$OnOptionSelected;

    .line 48
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p5

    sget v0, Lcz/acrobits/gui/R$layout;->spinner_list_layout:I

    const/4 v1, 0x0

    invoke-virtual {p5, v0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p5

    .line 50
    invoke-interface {p2, p3}, Ljava/util/List;->indexOf(Ljava/lang/Object;)I

    move-result p2

    .line 51
    invoke-virtual {p0, p5, p1, p2}, Lcz/acrobits/widget/MappingSelectDialog;->createListView(Landroid/view/View;Landroid/content/Context;I)Landroid/widget/ListView;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/widget/MappingSelectDialog;->mListView:Landroid/widget/ListView;

    .line 53
    invoke-virtual {p0, p1, p4, p5}, Lcz/acrobits/widget/MappingSelectDialog;->createBuilder(Landroid/content/Context;ILandroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/widget/MappingSelectDialog;->mDialog:Landroidx/appcompat/app/AlertDialog;

    .line 54
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    return-void
.end method

.method private getNames()Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 89
    new-instance v0, Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/widget/MappingSelectDialog;->mData:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    .line 90
    iget-object v1, p0, Lcz/acrobits/widget/MappingSelectDialog;->mData:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/widget/StringMappingItem;

    .line 92
    invoke-virtual {v2}, Lcz/acrobits/widget/StringMappingItem;->getName()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method private onItemClicked(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/widget/AdapterView<",
            "*>;",
            "Landroid/view/View;",
            "IJ)V"
        }
    .end annotation

    .line 101
    iget-object p1, p0, Lcz/acrobits/widget/MappingSelectDialog;->mCallback:Lcz/acrobits/widget/MappingSelectDialog$OnOptionSelected;

    iget-object p2, p0, Lcz/acrobits/widget/MappingSelectDialog;->mData:Ljava/util/List;

    invoke-interface {p2, p3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/widget/StringMappingItem;

    invoke-interface {p1, p2}, Lcz/acrobits/widget/MappingSelectDialog$OnOptionSelected;->onOptionSelected(Lcz/acrobits/widget/StringMappingItem;)V

    .line 102
    iget-object p1, p0, Lcz/acrobits/widget/MappingSelectDialog;->mDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    return-void
.end method


# virtual methods
.method protected createBuilder(Landroid/content/Context;ILandroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;
    .locals 2

    .line 61
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    const/high16 p1, 0x1040000

    const/4 v1, 0x0

    .line 62
    invoke-virtual {v0, p1, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 63
    invoke-virtual {p1, p2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const/4 p2, 0x1

    .line 64
    invoke-virtual {p1, p2}, Landroidx/appcompat/app/AlertDialog$Builder;->setCancelable(Z)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 65
    invoke-virtual {p1, p3}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    return-object p1
.end method

.method protected createListView(Landroid/view/View;Landroid/content/Context;I)Landroid/widget/ListView;
    .locals 2

    .line 72
    sget v0, Lcz/acrobits/gui/R$id;->spinnerList:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ListView;

    .line 74
    new-instance v0, Lcz/acrobits/widget/TitleAdapter;

    invoke-direct {p0}, Lcz/acrobits/widget/MappingSelectDialog;->getNames()Ljava/util/List;

    move-result-object v1

    invoke-direct {v0, p2, v1, p3}, Lcz/acrobits/widget/TitleAdapter;-><init>(Landroid/content/Context;Ljava/util/List;I)V

    const/4 p2, 0x1

    .line 76
    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setClickable(Z)V

    .line 77
    invoke-virtual {p1, v0}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 78
    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setChoiceMode(I)V

    .line 79
    invoke-virtual {p1, p3}, Landroid/widget/ListView;->setSelection(I)V

    .line 80
    new-instance p2, Lcz/acrobits/widget/MappingSelectDialog$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/widget/MappingSelectDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/widget/MappingSelectDialog;)V

    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    return-object p1
.end method

.method public getDialog()Landroid/app/Dialog;
    .locals 1

    .line 116
    iget-object v0, p0, Lcz/acrobits/widget/MappingSelectDialog;->mDialog:Landroidx/appcompat/app/AlertDialog;

    return-object v0
.end method

.method public show()V
    .locals 1

    .line 109
    iget-object v0, p0, Lcz/acrobits/widget/MappingSelectDialog;->mDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method
