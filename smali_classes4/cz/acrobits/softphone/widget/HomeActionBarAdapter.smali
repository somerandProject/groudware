.class public Lcz/acrobits/softphone/widget/HomeActionBarAdapter;
.super Ljava/lang/Object;
.source "HomeActionBarAdapter.java"

# interfaces
.implements Lcz/acrobits/softphone/widget/SearchView$BackPressListener;
.implements Lcz/acrobits/content/GuiContext$OnKeyChanged;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/HomeActionBarAdapter$HomeActionBarActivity;
    }
.end annotation


# instance fields
.field private final mContactFilter:Landroid/widget/TextView;

.field private final mHistoryFilter:Landroid/widget/TextView;

.field private final mSearchButton:Landroid/view/View;

.field private final mSearchView:Lcz/acrobits/softphone/widget/SearchView;

.field private mSearchViewShowing:Z

.field private final mToolbar:Landroidx/appcompat/widget/Toolbar;

.field private final mToolbarFrame:Landroid/widget/FrameLayout;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroidx/appcompat/widget/Toolbar;)V
    .locals 3

    .line 39
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 29
    iput-boolean v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchViewShowing:Z

    .line 40
    iput-object p2, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    .line 41
    invoke-virtual {p2}, Landroidx/appcompat/widget/Toolbar;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    check-cast v0, Landroid/widget/FrameLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mToolbarFrame:Landroid/widget/FrameLayout;

    .line 42
    sget v1, Lcz/acrobits/gui/softphone/R$id;->search_icon:I

    invoke-virtual {p2, v1}, Landroidx/appcompat/widget/Toolbar;->findViewById(I)Landroid/view/View;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchButton:Landroid/view/View;

    .line 43
    new-instance v2, Lcz/acrobits/softphone/widget/HomeActionBarAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/widget/HomeActionBarAdapter;)V

    invoke-virtual {v1, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 44
    new-instance v1, Lcz/acrobits/softphone/widget/SearchView;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/widget/SearchView;-><init>(Landroid/content/Context;)V

    iput-object v1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchView:Lcz/acrobits/softphone/widget/SearchView;

    .line 45
    new-instance p1, Landroid/view/ViewGroup$LayoutParams;

    const/4 v2, -0x1

    invoke-direct {p1, v2, v2}, Landroid/view/ViewGroup$LayoutParams;-><init>(II)V

    .line 47
    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/widget/SearchView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    const/16 p1, 0x8

    .line 48
    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/widget/SearchView;->setVisibility(I)V

    .line 49
    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->addView(Landroid/view/View;)V

    .line 50
    invoke-virtual {v1, p0}, Lcz/acrobits/softphone/widget/SearchView;->setBackPressListener(Lcz/acrobits/softphone/widget/SearchView$BackPressListener;)V

    .line 51
    sget p1, Lcz/acrobits/gui/softphone/R$id;->button_history_filter:I

    invoke-virtual {p2, p1}, Landroidx/appcompat/widget/Toolbar;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mHistoryFilter:Landroid/widget/TextView;

    .line 52
    sget v0, Lcz/acrobits/gui/softphone/R$id;->button_contact_filter:I

    invoke-virtual {p2, v0}, Landroidx/appcompat/widget/Toolbar;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mContactFilter:Landroid/widget/TextView;

    .line 53
    invoke-static {p2}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    .line 54
    invoke-static {p1}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    return-void
.end method

.method private showTabControls(Lcz/acrobits/app/Fragment;)V
    .locals 3

    const/4 v0, 0x0

    .line 88
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->showSearchView(Z)V

    .line 89
    iget-object v1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchView:Lcz/acrobits/softphone/widget/SearchView;

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/SearchView;->setSearchViewListener(Lcz/acrobits/softphone/widget/SearchView$Listener;)V

    .line 90
    iget-object v1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchButton:Landroid/view/View;

    const/16 v2, 0x8

    invoke-virtual {v1, v2}, Landroid/view/View;->setVisibility(I)V

    .line 91
    iget-object v1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mContactFilter:Landroid/widget/TextView;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 92
    iget-object v1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mHistoryFilter:Landroid/widget/TextView;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 94
    instance-of v1, p1, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;

    if-eqz v1, :cond_0

    .line 96
    iget-object v1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchButton:Landroid/view/View;

    invoke-virtual {v1, v0}, Landroid/view/View;->setVisibility(I)V

    .line 97
    iget-object v1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mHistoryFilter:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 98
    iget-object v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchView:Lcz/acrobits/softphone/widget/SearchView;

    check-cast p1, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/SearchView;->setSearchViewListener(Lcz/acrobits/softphone/widget/SearchView$Listener;)V

    goto :goto_0

    .line 100
    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/contact/ContactsFragment;

    if-eqz v1, :cond_2

    .line 102
    iget-object v1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchButton:Landroid/view/View;

    invoke-virtual {v1, v0}, Landroid/view/View;->setVisibility(I)V

    .line 103
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isMultipleContactSources()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 104
    iget-object v1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mContactFilter:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 105
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchView:Lcz/acrobits/softphone/widget/SearchView;

    check-cast p1, Lcz/acrobits/softphone/contact/ContactsFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/SearchView;->setSearchViewListener(Lcz/acrobits/softphone/widget/SearchView$Listener;)V

    :cond_2
    :goto_0
    return-void
.end method


# virtual methods
.method public getContactFilter()Landroid/widget/TextView;
    .locals 1

    .line 113
    iget-object v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mContactFilter:Landroid/widget/TextView;

    return-object v0
.end method

.method public getHistoryFilterTextView()Landroid/widget/TextView;
    .locals 1

    .line 120
    iget-object v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mHistoryFilter:Landroid/widget/TextView;

    return-object v0
.end method

.method public getSearchView()Lcz/acrobits/softphone/widget/SearchView;
    .locals 1

    .line 135
    iget-object v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchView:Lcz/acrobits/softphone/widget/SearchView;

    return-object v0
.end method

.method public isSearchViewShowing()Z
    .locals 1

    .line 142
    iget-boolean v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchViewShowing:Z

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-widget-HomeActionBarAdapter(Landroid/view/View;)V
    .locals 0

    const/4 p1, 0x1

    .line 43
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->showSearchView(Z)V

    return-void
.end method

.method public onBackPressed()V
    .locals 1

    const/4 v0, 0x0

    .line 128
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->showSearchView(Z)V

    return-void
.end method

.method public onFragmentSelected(Lcz/acrobits/app/Fragment;)V
    .locals 0

    .line 81
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->showTabControls(Lcz/acrobits/app/Fragment;)V

    return-void
.end method

.method public onKeyChanged(Lcz/acrobits/libsoftphone/Preferences$Key;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "*>;)V"
        }
    .end annotation

    .line 61
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    return-void
.end method

.method public showSearchView(Z)V
    .locals 4

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchView:Lcz/acrobits/softphone/widget/SearchView;

    const/4 v1, 0x0

    const/4 v2, 0x4

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/widget/SearchView;->setVisibility(I)V

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    if-eqz p1, :cond_1

    move v1, v2

    :cond_1
    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/Toolbar;->setVisibility(I)V

    if-eqz p1, :cond_2

    .line 71
    iget-object v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchView:Lcz/acrobits/softphone/widget/SearchView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/SearchView;->startInput()V

    goto :goto_1

    .line 73
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchView:Lcz/acrobits/softphone/widget/SearchView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/SearchView;->clear()V

    .line 74
    :goto_1
    iput-boolean p1, p0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->mSearchViewShowing:Z

    return-void
.end method
