.class public Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "AddressViewMvxImpl.java"

# interfaces
.implements Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;
.implements Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/message/mvxview/AddressViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;",
        "Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MAX_ADDRESS_VIEW_HEIGHT:I

.field public static final RECIPIENT_SEPARATE_SHOW:Ljava/lang/String; = ", "

.field private static final SEARCH_LIMIT:I = 0x32


# instance fields
.field private final mAdapter:Lcz/acrobits/softphone/contact/ContactAdapter;

.field private final mAddressContainerView:Landroid/view/View;

.field private mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

.field private mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

.field private final mBackButton:Lcz/acrobits/softphone/widget/ImageButton;

.field mBackClickListener:Landroid/view/View$OnClickListener;

.field private final mColor:I

.field private final mContactFilter:Landroid/widget/TextView;

.field private final mContactList:Lcz/acrobits/softphone/contact/ContactListView;

.field private final mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

.field private mDelCount:I

.field private final mDeleteButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mDeleteKeyClickListener:Landroid/view/View$OnClickListener;

.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mInflater:Landroid/view/LayoutInflater;

.field private final mInputMethodManager:Landroid/view/inputmethod/InputMethodManager;

.field private mLastAddressViewHeight:I

.field private final mListCanonical:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end field

.field private final mListHumanReadable:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final mRecipientsView:Landroid/widget/TextView;

.field private final mScrollView:Landroid/widget/ScrollView;

.field private mSearchRunnable:Ljava/lang/Runnable;


# direct methods
.method static bridge synthetic -$$Nest$fgetmAddressInput(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)Lcz/acrobits/softphone/message/AddressEditText;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmContactLoader(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)Lcz/acrobits/softphone/contact/ContactLoader;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmSearchRunnable(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)Ljava/lang/Runnable;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mSearchRunnable:Ljava/lang/Runnable;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmSearchRunnable(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;Ljava/lang/Runnable;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mSearchRunnable:Ljava/lang/Runnable;

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 58
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->LOG:Lcz/acrobits/ali/Log;

    const/high16 v0, 0x430c0000    # 140.0f

    .line 61
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->MAX_ADDRESS_VIEW_HEIGHT:I

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroidx/lifecycle/Lifecycle;Landroid/view/ViewGroup;Lcz/acrobits/softphone/contact/ContactLoader;Lcz/acrobits/imageloader/ImageLoader;)V
    .locals 5

    .line 87
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 438
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda6;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mBackClickListener:Landroid/view/View$OnClickListener;

    .line 444
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda7;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mDeleteKeyClickListener:Landroid/view/View$OnClickListener;

    .line 88
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mInflater:Landroid/view/LayoutInflater;

    .line 89
    sget v1, Lcz/acrobits/gui/softphone/R$layout;->address_layout:I

    invoke-virtual {v0, v1, p3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p3

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 90
    iput-object p4, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    .line 92
    new-instance p3, Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-direct {p3, p1, p2, p5, p4}, Lcz/acrobits/softphone/contact/ContactAdapter;-><init>(Landroid/content/Context;Landroidx/lifecycle/Lifecycle;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/softphone/contact/ContactLoader;)V

    iput-object p3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAdapter:Lcz/acrobits/softphone/contact/ContactAdapter;

    const/4 p2, 0x0

    .line 93
    invoke-virtual {p3, p2}, Lcz/acrobits/softphone/contact/ContactAdapter;->setShowActions(Z)V

    .line 94
    invoke-virtual {p3, p0}, Lcz/acrobits/softphone/contact/ContactAdapter;->setOnContactClicked(Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;)V

    .line 95
    iput-object p5, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 96
    invoke-static {p3}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance p5, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda8;

    invoke-direct {p5, p3}, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/contact/ContactAdapter;)V

    invoke-virtual {p4, p5}, Lcz/acrobits/softphone/contact/ContactLoader;->setListener(Lcz/acrobits/softphone/contact/ContactLoader$Listener;)V

    .line 98
    new-instance p4, Lcz/acrobits/util/InternalLiveData;

    new-instance p5, Ljava/util/ArrayList;

    invoke-direct {p5}, Ljava/util/ArrayList;-><init>()V

    invoke-direct {p4, p5}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object p4, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListCanonical:Lcz/acrobits/util/InternalLiveData;

    .line 99
    new-instance p4, Ljava/util/ArrayList;

    invoke-direct {p4}, Ljava/util/ArrayList;-><init>()V

    iput-object p4, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListHumanReadable:Ljava/util/List;

    const-string p4, "input_method"

    .line 101
    invoke-virtual {p1, p4}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/view/inputmethod/InputMethodManager;

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mInputMethodManager:Landroid/view/inputmethod/InputMethodManager;

    .line 103
    sget p1, Lcz/acrobits/gui/softphone/R$id;->back_btn:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/ImageButton;

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mBackButton:Lcz/acrobits/softphone/widget/ImageButton;

    .line 104
    sget p4, Lcz/acrobits/gui/softphone/R$id;->delete_btn:I

    invoke-virtual {p0, p4}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p4

    check-cast p4, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object p4, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mDeleteButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 105
    sget p5, Lcz/acrobits/gui/softphone/R$id;->address_input:I

    invoke-virtual {p0, p5}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p5

    check-cast p5, Lcz/acrobits/softphone/message/AddressEditText;

    iput-object p5, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    .line 106
    sget p5, Lcz/acrobits/gui/softphone/R$id;->address_container:I

    invoke-virtual {p0, p5}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p5

    iput-object p5, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressContainerView:Landroid/view/View;

    .line 107
    sget v0, Lcz/acrobits/gui/softphone/R$id;->addressbar:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/AddressLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

    .line 108
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contactListView:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/contact/ContactListView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mContactList:Lcz/acrobits/softphone/contact/ContactListView;

    .line 109
    sget v1, Lcz/acrobits/gui/softphone/R$id;->address_text:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mRecipientsView:Landroid/widget/TextView;

    .line 110
    sget v2, Lcz/acrobits/gui/softphone/R$id;->button_contact_filter:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    iput-object v2, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mContactFilter:Landroid/widget/TextView;

    .line 111
    sget v3, Lcz/acrobits/gui/softphone/R$id;->addressbar_scrollview:I

    invoke-virtual {p0, v3}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/ScrollView;

    iput-object v3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mScrollView:Landroid/widget/ScrollView;

    .line 113
    invoke-virtual {v0, p3}, Lcz/acrobits/softphone/contact/ContactListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 115
    sget p3, Lcz/acrobits/gui/softphone/R$color;->address_bubble_bg:I

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getColor(I)I

    move-result p3

    iput p3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mColor:I

    .line 116
    sget p3, Lcz/acrobits/gui/softphone/R$color;->call_action_button_pressed_bg:I

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getColor(I)I

    move-result p3

    .line 117
    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    const/4 v4, 0x1

    invoke-virtual {p1, v0, v4}, Lcz/acrobits/softphone/widget/ImageButton;->setBackgroundRippleColor(Ljava/lang/Integer;I)V

    .line 118
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_arrow_back_24dp:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRtlMirroredDrawable(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    .line 119
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 121
    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p3

    invoke-virtual {p4, p3, v4}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackgroundRippleColor(Ljava/lang/Integer;I)V

    .line 122
    sget p3, Lcz/acrobits/gui/softphone/R$drawable;->ic_close_24dp:I

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p3

    .line 123
    invoke-virtual {p4, p3}, Lcz/acrobits/softphone/widget/FloatActionButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 125
    iget-object p3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mBackClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {p1, p3}, Lcz/acrobits/softphone/widget/ImageButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 126
    iget-object p3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mDeleteKeyClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {p4, p3}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 128
    new-instance p3, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V

    invoke-virtual {v1, p3}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 130
    invoke-virtual {v3}, Landroid/widget/ScrollView;->getViewTreeObserver()Landroid/view/ViewTreeObserver;

    move-result-object p3

    new-instance p4, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda12;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda12;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V

    invoke-virtual {p3, p4}, Landroid/view/ViewTreeObserver;->addOnGlobalLayoutListener(Landroid/view/ViewTreeObserver$OnGlobalLayoutListener;)V

    .line 143
    iget-object p3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    new-instance p4, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda8;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V

    invoke-virtual {p3, p4}, Lcz/acrobits/softphone/message/AddressEditText;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 145
    iget-object p3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    new-instance p4, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda10;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V

    invoke-virtual {p3, p4}, Lcz/acrobits/softphone/message/AddressEditText;->setOnFocusChangeListener(Landroid/view/View$OnFocusChangeListener;)V

    .line 164
    iget-object p3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    invoke-virtual {p3}, Lcz/acrobits/softphone/message/AddressEditText;->requestFocus()Z

    .line 166
    iget-object p3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    new-instance p4, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda2;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V

    invoke-virtual {p3, p4}, Lcz/acrobits/softphone/message/AddressEditText;->setOnSoftKeyListener(Lcz/acrobits/softphone/message/AddressEditText$OnSoftKeyListener;)V

    .line 172
    iget-object p3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    new-instance p4, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V

    invoke-virtual {p3, p4}, Lcz/acrobits/softphone/message/AddressEditText;->addTextChangedListener(Landroid/text/TextWatcher;)V

    .line 210
    invoke-virtual {p5}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p3

    check-cast p3, Landroid/widget/RelativeLayout$LayoutParams;

    .line 212
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object p4

    .line 213
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isMultipleContactSources()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 215
    invoke-virtual {v2, p2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 216
    invoke-virtual {p4}, Lcz/acrobits/contact/ContactFilter;->getLabel()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const/4 p1, 0x3

    .line 217
    sget p2, Lcz/acrobits/gui/softphone/R$id;->button_contact_filter:I

    invoke-virtual {p3, p1, p2}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    .line 218
    new-instance p1, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda9;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V

    invoke-virtual {v2, p1}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_0

    .line 245
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/ImageButton;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p2

    check-cast p2, Landroid/widget/RelativeLayout$LayoutParams;

    const/16 p4, 0xf

    .line 246
    invoke-virtual {p2, p4}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 247
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/ImageButton;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    const/16 p1, 0x11

    .line 248
    sget p2, Lcz/acrobits/gui/softphone/R$id;->back_btn:I

    invoke-virtual {p3, p1, p2}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    const/16 p1, 0x8

    .line 249
    invoke-virtual {v2, p1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 252
    :goto_0
    invoke-virtual {p5, p3}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method private createRecipientsBubble(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;Ljava/lang/String;I)Landroid/view/View;
    .locals 4

    .line 259
    iget-object p4, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mInflater:Landroid/view/LayoutInflater;

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->address_bubble:I

    const/4 v1, 0x0

    invoke-virtual {p4, v0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p4

    .line 260
    sget v0, Lcz/acrobits/gui/softphone/R$id;->name_view:I

    invoke-virtual {p4, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    .line 261
    sget v1, Lcz/acrobits/gui/softphone/R$id;->photo_view:I

    invoke-virtual {p4, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/ImageView;

    .line 262
    iget v2, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mColor:I

    const/high16 v3, 0x41700000    # 15.0f

    invoke-static {v3}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v3

    invoke-static {v2, v3}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRoundRect(II)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    invoke-virtual {p4, v2}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 264
    iget-object v2, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    new-instance v3, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {v3, p2, p3, v1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Ljava/lang/String;Ljava/lang/String;Landroid/widget/ImageView;)V

    const/4 v1, 0x0

    invoke-interface {v2, p1, v1, v3}, Lcz/acrobits/imageloader/ImageLoader;->loadStreamPartyAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    .line 270
    invoke-virtual {v0, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 271
    invoke-virtual {p4, p3}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 272
    new-instance p1, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda11;

    invoke-direct {p1, p0, p3}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;Ljava/lang/String;)V

    invoke-virtual {p4, p1}, Landroid/view/View;->setOnKeyListener(Landroid/view/View$OnKeyListener;)V

    const/4 p1, 0x1

    .line 284
    invoke-virtual {p4, p1}, Landroid/view/View;->setClickable(Z)V

    return-object p4
.end method

.method private displayContactListDialog(Lcz/acrobits/contact/Contact;)V
    .locals 5

    .line 495
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 496
    instance-of v1, v0, Lcz/acrobits/app/Activity;

    if-nez v1, :cond_0

    .line 498
    sget-object v1, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Don\'t have activity context!"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 500
    :cond_0
    check-cast v0, Lcz/acrobits/app/Activity;

    .line 502
    new-instance v1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 503
    iget-object v2, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mInflater:Landroid/view/LayoutInflater;

    sget v3, Lcz/acrobits/gui/softphone/R$layout;->contact_select:I

    const/4 v4, 0x0

    invoke-virtual {v2, v3, v4}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v2

    .line 504
    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 505
    sget v3, Lcz/acrobits/gui/softphone/R$id;->phone_list:I

    invoke-virtual {v2, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/ListView;

    .line 506
    sget v4, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    invoke-virtual {v2, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    .line 507
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v2, v4}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 508
    new-instance v2, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;

    invoke-direct {v2, v0, p1}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;-><init>(Lcz/acrobits/app/Activity;Lcz/acrobits/contact/Contact;)V

    .line 509
    invoke-virtual {v3, v2}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 510
    invoke-virtual {v1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 511
    new-instance v1, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda13;

    invoke-direct {v1, p0, p1, v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda13;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;Lcz/acrobits/contact/Contact;Landroidx/appcompat/app/AlertDialog;)V

    invoke-virtual {v3, v1}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 518
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 519
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method private getInputAddress()Ljava/lang/String;
    .locals 1

    .line 366
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/AddressEditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method private getRecipients()Ljava/lang/String;
    .locals 3

    .line 414
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 415
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListHumanReadable:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    .line 416
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ", "

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 418
    :cond_0
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->length()I

    move-result v1

    const/4 v2, 0x2

    if-le v1, v2, :cond_1

    .line 419
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->length()I

    move-result v1

    sub-int/2addr v1, v2

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->length()I

    move-result v2

    invoke-virtual {v0, v1, v2}, Ljava/lang/StringBuilder;->delete(II)Ljava/lang/StringBuilder;

    .line 421
    :cond_1
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method private handleDelKey()Z
    .locals 4

    .line 392
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/AddressLayout;->getChildCount()I

    move-result v1

    const/4 v2, 0x1

    sub-int/2addr v1, v2

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/AddressLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 393
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getInputAddress()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/AddressLayout;->getChildCount()I

    move-result v1

    if-le v1, v2, :cond_2

    .line 395
    iget v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mDelCount:I

    if-eq v1, v2, :cond_1

    invoke-virtual {v0}, Landroid/view/View;->hasFocus()Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    .line 401
    :cond_0
    sget v1, Lcz/acrobits/gui/softphone/R$color;->address_bubble_del_bg:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getColor(I)I

    move-result v1

    const/high16 v3, 0x41700000    # 15.0f

    .line 402
    invoke-static {v3}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v3

    .line 401
    invoke-static {v1, v3}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRoundRect(II)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    goto :goto_1

    .line 397
    :cond_1
    :goto_0
    invoke-virtual {v0}, Landroid/view/View;->requestFocus()Z

    .line 404
    :goto_1
    iget v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mDelCount:I

    add-int/2addr v0, v2

    iput v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mDelCount:I

    return v2

    :cond_2
    const/4 v0, 0x0

    return v0
.end method

.method static synthetic lambda$addNumberToRecipientsList$10(Ljava/lang/String;Ljava/util/List;)V
    .locals 0

    .line 344
    invoke-interface {p1, p0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method static synthetic lambda$createRecipientsBubble$8(Ljava/lang/String;Ljava/lang/String;Landroid/widget/ImageView;Landroid/graphics/Bitmap;)V
    .locals 0

    .line 266
    invoke-static {p3, p0, p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDrawableFromBitmap(Landroid/graphics/Bitmap;Ljava/lang/String;Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    .line 267
    invoke-virtual {p2, p0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method static synthetic lambda$removeChild$11(ILjava/util/List;)V
    .locals 0

    .line 380
    invoke-interface {p1, p0}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    return-void
.end method

.method private removeChild(ILjava/lang/String;)V
    .locals 1

    .line 380
    iget-object p2, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListCanonical:Lcz/acrobits/util/InternalLiveData;

    new-instance v0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda3;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda3;-><init>(I)V

    invoke-virtual {p2, v0}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    .line 381
    iget-object p2, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListHumanReadable:Ljava/util/List;

    invoke-interface {p2, p1}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    .line 383
    iget-object p2, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

    const/4 v0, 0x1

    add-int/2addr p1, v0

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/message/AddressLayout;->getChildAt(I)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/message/AddressLayout;->removeView(Landroid/view/View;)V

    .line 384
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/AddressLayout;->getChildCount()I

    move-result p1

    if-ne p1, v0, :cond_0

    .line 385
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    sget p2, Lcz/acrobits/gui/softphone/R$string;->lbl_to:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/AddressEditText;->setHint(Ljava/lang/CharSequence;)V

    :cond_0
    return-void
.end method

.method private removeRecipientView(Landroid/view/View;Ljava/lang/String;)V
    .locals 1

    .line 527
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/AddressLayout;->indexOfChild(Landroid/view/View;)I

    move-result p1

    add-int/lit8 p1, p1, -0x1

    .line 528
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->removeChild(ILjava/lang/String;)V

    const/4 p1, 0x0

    .line 529
    iput p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mDelCount:I

    .line 531
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx$Listener;

    .line 532
    invoke-interface {p2}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx$Listener;->onRecipientViewsChanged()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private showRecipientsInBubble()V
    .locals 3

    .line 356
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/AddressLayout;->setVisibility(I)V

    .line 357
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/AddressEditText;->requestFocus()Z

    .line 358
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mRecipientsView:Landroid/widget/TextView;

    const/16 v2, 0x8

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 359
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mContactList:Lcz/acrobits/softphone/contact/ContactListView;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/contact/ContactListView;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public addNumberToRecipientsList(Ljava/lang/String;)V
    .locals 5

    .line 294
    invoke-virtual {p1}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v0

    .line 295
    invoke-static {v0, v0}, Lcz/acrobits/softphone/util/Utils;->stripNumber(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 297
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    return-void

    .line 302
    :cond_0
    new-instance v1, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>()V

    .line 303
    invoke-virtual {v1, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->setCurrentTransportUri(Ljava/lang/String;)V

    const/4 v2, 0x0

    .line 304
    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 306
    iget-object v2, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_1

    .line 307
    iget-object p1, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    .line 309
    :cond_1
    new-instance v2, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;

    invoke-direct {v2, v0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;-><init>(Ljava/lang/String;)V

    .line 311
    :try_start_0
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->get()Ljava/lang/String;

    move-result-object v0

    .line 313
    iget-object v3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListCanonical:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v3}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/List;

    invoke-interface {v3, v0}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_4

    const/4 p1, -0x1

    const/4 v1, 0x0

    .line 316
    :goto_0
    iget-object v3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListCanonical:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v3}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/List;

    invoke-interface {v3}, Ljava/util/List;->size()I

    move-result v3

    if-ge v1, v3, :cond_3

    .line 318
    iget-object v3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListCanonical:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v3}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/List;

    invoke-interface {v3, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/String;

    invoke-virtual {v3, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_2

    move p1, v1

    goto :goto_1

    :cond_2
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 324
    :cond_3
    :goto_1
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->removeChild(ILjava/lang/String;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 349
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->close()V

    return-void

    .line 328
    :cond_4
    :try_start_1
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    if-eqz v3, :cond_5

    .line 330
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getHumanReadable()Ljava/lang/String;

    move-result-object p1

    .line 333
    :cond_5
    iget-object v3, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/StreamParty;->hashCode()I

    move-result v4

    invoke-direct {p0, v1, p1, v0, v4}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->createRecipientsBubble(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;Ljava/lang/String;I)Landroid/view/View;

    move-result-object v4

    invoke-virtual {v3, v4}, Lcz/acrobits/softphone/message/AddressLayout;->addView(Landroid/view/View;)V

    .line 335
    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    .line 341
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/AddressLayout;->getChildCount()I

    move-result v1

    const/4 v3, 0x1

    if-le v1, v3, :cond_6

    .line 342
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    const-string v3, ""

    invoke-virtual {v1, v3}, Lcz/acrobits/softphone/message/AddressEditText;->setHint(Ljava/lang/CharSequence;)V

    .line 344
    :cond_6
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListCanonical:Lcz/acrobits/util/InternalLiveData;

    new-instance v3, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda4;

    invoke-direct {v3, v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda4;-><init>(Ljava/lang/String;)V

    invoke-virtual {v1, v3}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    .line 345
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListHumanReadable:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 347
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_7

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx$Listener;

    .line 348
    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx$Listener;->onRecipientViewsChanged()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    goto :goto_2

    .line 349
    :cond_7
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->close()V

    return-void

    :catchall_0
    move-exception p1

    .line 309
    :try_start_2
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->close()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    goto :goto_3

    :catchall_1
    move-exception v0

    invoke-virtual {p1, v0}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_3
    throw p1
.end method

.method public getRecipientsList()Lcz/acrobits/util/InternalLiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/util/InternalLiveData<",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation

    .line 428
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListCanonical:Lcz/acrobits/util/InternalLiveData;

    return-object v0
.end method

.method public synthetic lambda$createRecipientsBubble$9$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl(Ljava/lang/String;Landroid/view/View;ILandroid/view/KeyEvent;)Z
    .locals 0

    .line 274
    invoke-virtual {p4}, Landroid/view/KeyEvent;->getAction()I

    move-result p4

    if-nez p4, :cond_1

    const/16 p4, 0x43

    if-ne p3, p4, :cond_1

    .line 276
    invoke-virtual {p2}, Landroid/view/View;->isFocused()Z

    move-result p3

    if-eqz p3, :cond_0

    .line 278
    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->removeRecipientView(Landroid/view/View;Ljava/lang/String;)V

    :cond_0
    const/4 p1, 0x1

    return p1

    :cond_1
    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$displayContactListDialog$14$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl(Lcz/acrobits/contact/Contact;Landroidx/appcompat/app/AlertDialog;Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 513
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {p1, p5}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/contact/Contact$Entry;

    iget-object p1, p1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->addNumberToRecipientsList(Ljava/lang/String;)V

    .line 514
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    const-string p3, ""

    invoke-virtual {p1, p3}, Lcz/acrobits/softphone/message/AddressEditText;->setText(Ljava/lang/CharSequence;)V

    .line 515
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/AddressEditText;->requestFocus()Z

    .line 516
    invoke-virtual {p2}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl(Landroid/view/View;)V
    .locals 0

    .line 128
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->showRecipientsInBubble()V

    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl()V
    .locals 2

    .line 132
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/AddressLayout;->getHeight()I

    move-result v0

    sget v1, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->MAX_ADDRESS_VIEW_HEIGHT:I

    if-lt v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, -0x2

    .line 135
    :goto_0
    iget v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mLastAddressViewHeight:I

    if-eq v0, v1, :cond_1

    .line 137
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mScrollView:Landroid/widget/ScrollView;

    invoke-virtual {v0}, Landroid/widget/ScrollView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    iput v1, v0, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 138
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mScrollView:Landroid/widget/ScrollView;

    invoke-virtual {v0}, Landroid/widget/ScrollView;->requestLayout()V

    .line 140
    :cond_1
    iput v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mLastAddressViewHeight:I

    return-void
.end method

.method public synthetic lambda$new$12$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl(Landroid/view/View;)V
    .locals 1

    .line 440
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx$Listener;

    .line 441
    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx$Listener;->onBackClick()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$13$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl(Landroid/view/View;)V
    .locals 2

    .line 446
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->handleDelKey()Z

    move-result p1

    if-nez p1, :cond_0

    .line 449
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    const-string v0, ""

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/AddressEditText;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 453
    :cond_0
    iget p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mDelCount:I

    const/4 v0, 0x1

    if-le p1, v0, :cond_1

    .line 455
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressLayout:Lcz/acrobits/softphone/message/AddressLayout;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/AddressLayout;->getChildCount()I

    move-result v1

    sub-int/2addr v1, v0

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/message/AddressLayout;->getChildAt(I)Landroid/view/View;

    move-result-object p1

    .line 456
    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 457
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->removeRecipientView(Landroid/view/View;Ljava/lang/String;)V

    :cond_1
    :goto_0
    return-void
.end method

.method public synthetic lambda$new$2$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl(Landroid/view/View;)V
    .locals 0

    const/4 p1, 0x1

    .line 143
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->showContactList(Z)V

    return-void
.end method

.method public synthetic lambda$new$3$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl()V
    .locals 3

    .line 159
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mInputMethodManager:Landroid/view/inputmethod/InputMethodManager;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    const/4 v2, 0x1

    invoke-virtual {v0, v1, v2}, Landroid/view/inputmethod/InputMethodManager;->showSoftInput(Landroid/view/View;I)Z

    return-void
.end method

.method public synthetic lambda$new$4$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl(Landroid/view/View;Z)V
    .locals 2

    if-nez p2, :cond_1

    .line 149
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/AddressEditText;->getText()Landroid/text/Editable;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    .line 150
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    if-nez p2, :cond_2

    const-string p2, ", "

    .line 152
    invoke-virtual {p1, p2}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p1

    array-length p2, p1

    const/4 v0, 0x0

    :goto_0
    if-ge v0, p2, :cond_0

    aget-object v1, p1, v0

    .line 153
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->addNumberToRecipientsList(Ljava/lang/String;)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 154
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    const-string p2, ""

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/AddressEditText;->setText(Ljava/lang/CharSequence;)V

    goto :goto_1

    .line 159
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    new-instance p2, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda5;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/AddressEditText;->post(Ljava/lang/Runnable;)Z

    :cond_2
    :goto_1
    return-void
.end method

.method public synthetic lambda$new$5$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl(Landroid/view/KeyEvent;)V
    .locals 1

    .line 168
    invoke-virtual {p1}, Landroid/view/KeyEvent;->getAction()I

    move-result v0

    if-nez v0, :cond_0

    invoke-virtual {p1}, Landroid/view/KeyEvent;->getKeyCode()I

    move-result p1

    const/16 v0, 0x43

    if-ne p1, v0, :cond_0

    .line 169
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->handleDelKey()Z

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$6$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl(Landroid/view/MenuItem;)Z
    .locals 3

    .line 230
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    .line 231
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v1

    invoke-static {v1}, Lcz/acrobits/contact/ContactFilterHelper;->filterFromMenuItemId(I)Lcz/acrobits/contact/ContactFilter;

    move-result-object v1

    .line 230
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/contact/ContactLoader;->setGuiFilter(Lcz/acrobits/contact/ContactFilter;)V

    .line 232
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/AddressEditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    .line 233
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 234
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    const/16 v2, 0x32

    .line 235
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    .line 234
    invoke-virtual {v1, v0, v2}, Lcz/acrobits/softphone/contact/ContactLoader;->searchContacts(Ljava/lang/String;Ljava/lang/Integer;)V

    .line 236
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mContactFilter:Landroid/widget/TextView;

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const/4 p1, 0x1

    return p1
.end method

.method public synthetic lambda$new$7$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl(Landroid/view/View;)V
    .locals 3

    .line 220
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isMultipleContactSources()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 223
    :cond_0
    new-instance v0, Landroid/widget/PopupMenu;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1, p1}, Landroid/widget/PopupMenu;-><init>(Landroid/content/Context;Landroid/view/View;)V

    .line 224
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/contact/ContactFilterHelper;->populateMenu(Landroid/view/Menu;)V

    .line 226
    sget-object p1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v1

    const/4 v2, 0x1

    invoke-virtual {p1, v1, v2}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 228
    new-instance p1, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda14;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda14;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V

    invoke-virtual {v0, p1}, Landroid/widget/PopupMenu;->setOnMenuItemClickListener(Landroid/widget/PopupMenu$OnMenuItemClickListener;)V

    .line 239
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->show()V

    return-void
.end method

.method public onContactClicked(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;)V
    .locals 1

    .line 474
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p2

    if-eqz p2, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p2

    invoke-virtual {p2}, Ljava/util/ArrayList;->isEmpty()Z

    move-result p2

    if-eqz p2, :cond_0

    goto :goto_0

    .line 477
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p2

    invoke-virtual {p2}, Ljava/util/ArrayList;->size()I

    move-result p2

    const/4 v0, 0x1

    if-le p2, v0, :cond_1

    .line 479
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->displayContactListDialog(Lcz/acrobits/contact/Contact;)V

    goto :goto_0

    .line 483
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p1

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/contact/Contact$Entry;

    iget-object p1, p1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->addNumberToRecipientsList(Ljava/lang/String;)V

    .line 484
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    const-string p2, ""

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/AddressEditText;->setText(Ljava/lang/CharSequence;)V

    .line 485
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/AddressEditText;->requestFocus()Z

    :cond_2
    :goto_0
    return-void
.end method

.method public onDestroy()V
    .locals 0

    return-void
.end method

.method public requestAddressInputFocus()V
    .locals 1

    .line 549
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/AddressEditText;->requestFocus()Z

    return-void
.end method

.method public setNextFocusDown(I)V
    .locals 1

    .line 466
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mAddressInput:Lcz/acrobits/softphone/message/AddressEditText;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/AddressEditText;->setNextFocusDownId(I)V

    return-void
.end method

.method public setRecipientsList(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 435
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mListCanonical:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0, p1}, Lcz/acrobits/util/InternalLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public showContactList(Z)V
    .locals 1

    .line 540
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->mContactList:Lcz/acrobits/softphone/contact/ContactListView;

    if-eqz v0, :cond_1

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    .line 541
    :goto_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactListView;->setVisibility(I)V

    :cond_1
    return-void
.end method
