.class public Lcz/acrobits/softphone/keypad/T9ContactsControl;
.super Landroidx/recyclerview/widget/RecyclerView;
.source "T9ContactsControl.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/keypad/T9ContactsControl$T9ContactsControlListener;
    }
.end annotation


# instance fields
.field mQuery:Ljava/lang/String;

.field private final mT9ContactListAdapter:Lcz/acrobits/softphone/keypad/T9ContactListAdapter;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 27
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/keypad/T9ContactsControl;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, 0x0

    .line 34
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/keypad/T9ContactsControl;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 41
    invoke-direct {p0, p1, p2, p3}, Landroidx/recyclerview/widget/RecyclerView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 19
    new-instance p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;

    invoke-direct {p2}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/T9ContactsControl;->mT9ContactListAdapter:Lcz/acrobits/softphone/keypad/T9ContactListAdapter;

    const/4 p3, 0x0

    .line 21
    iput-object p3, p0, Lcz/acrobits/softphone/keypad/T9ContactsControl;->mQuery:Ljava/lang/String;

    .line 42
    new-instance p3, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-direct {p3, p1}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 43
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 44
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->t9_contact_list_bg:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->setBackgroundResource(I)V

    return-void
.end method


# virtual methods
.method public refreshQuery(Ljava/lang/String;)Z
    .locals 3

    .line 51
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->t9ContactsSearch:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 54
    :cond_0
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    return v1

    .line 57
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactsControl;->mQuery:Ljava/lang/String;

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    const/4 v2, 0x1

    if-eqz v0, :cond_3

    .line 58
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/T9ContactsControl;->mT9ContactListAdapter:Lcz/acrobits/softphone/keypad/T9ContactListAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->getItemCount()I

    move-result p1

    if-lez p1, :cond_2

    move v1, v2

    :cond_2
    return v1

    .line 60
    :cond_3
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/T9ContactsControl;->mQuery:Ljava/lang/String;

    .line 62
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactsControl;->mT9ContactListAdapter:Lcz/acrobits/softphone/keypad/T9ContactListAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->setContactQuery(Ljava/lang/String;)V

    .line 63
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/T9ContactsControl;->mT9ContactListAdapter:Lcz/acrobits/softphone/keypad/T9ContactListAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->getItemCount()I

    move-result p1

    if-lez p1, :cond_4

    move v1, v2

    :cond_4
    return v1
.end method

.method public setImageLoader(Lcz/acrobits/imageloader/ImageLoader;)V
    .locals 1

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactsControl;->mT9ContactListAdapter:Lcz/acrobits/softphone/keypad/T9ContactListAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->setImageLoader(Lcz/acrobits/imageloader/ImageLoader;)V

    return-void
.end method

.method public setListener(Lcz/acrobits/softphone/keypad/T9ContactsControl$T9ContactsControlListener;)V
    .locals 1

    .line 77
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactsControl;->mT9ContactListAdapter:Lcz/acrobits/softphone/keypad/T9ContactListAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->setListener(Lcz/acrobits/softphone/keypad/T9ContactsControl$T9ContactsControlListener;)V

    return-void
.end method
