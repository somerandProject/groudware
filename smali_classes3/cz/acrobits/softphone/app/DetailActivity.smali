.class public abstract Lcz/acrobits/softphone/app/DetailActivity;
.super Lcz/acrobits/softphone/app/SoftphoneActivity;
.source "DetailActivity.java"

# interfaces
.implements Landroidx/appcompat/widget/Toolbar$OnMenuItemClickListener;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;,
        Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;,
        Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<AdapterType:",
        "Lcz/acrobits/softphone/app/DetailActivityAdapter<",
        "*>;>",
        "Lcz/acrobits/softphone/app/SoftphoneActivity;",
        "Landroidx/appcompat/widget/Toolbar$OnMenuItemClickListener;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;"
    }
.end annotation


# static fields
.field private static final BACK_ICON:I

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MENU_ADD:I = 0x2

.field public static final MENU_DELETE:I = 0x1

.field public static final MENU_EDIT:I = 0x0

.field public static final MENU_INVITE:I = 0x3


# instance fields
.field mAdapter:Lcz/acrobits/softphone/app/DetailActivityAdapter;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "TAdapterType;"
        }
    .end annotation
.end field

.field private mAddContactLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mContactImageViewCircle:Landroid/widget/ImageView;

.field private mContactImageViewRec:Landroid/widget/ImageView;

.field private mContactInfoCont:Landroid/view/View;

.field private mDetailInfo:Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/softphone/app/DetailActivity<",
            "TAdapterType;>.DetailInfo;"
        }
    .end annotation
.end field

.field private mHeaderView:Landroid/widget/LinearLayout;

.field private mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private mInflater:Landroid/view/LayoutInflater;

.field private final mToolNavigationOnClickListener:Landroid/view/View$OnClickListener;

.field private mToolbar:Landroidx/appcompat/widget/Toolbar;


# direct methods
.method static bridge synthetic -$$Nest$fgetmDetailInfo(Lcz/acrobits/softphone/app/DetailActivity;)Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mDetailInfo:Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$monContactImageLoaded(Lcz/acrobits/softphone/app/DetailActivity;Landroid/graphics/drawable/Drawable;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->onContactImageLoaded(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 49
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/app/DetailActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/app/DetailActivity;->LOG:Lcz/acrobits/ali/Log;

    .line 51
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_arrow_back_24dp:I

    sput v0, Lcz/acrobits/softphone/app/DetailActivity;->BACK_ICON:I

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 44
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;-><init>()V

    .line 64
    new-instance v0, Lcz/acrobits/softphone/app/DetailActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/DetailActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/DetailActivity;)V

    iput-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mToolNavigationOnClickListener:Landroid/view/View$OnClickListener;

    return-void
.end method

.method private adjustImageViewVisibility(ZLandroid/graphics/drawable/Drawable;)V
    .locals 2

    const/16 v0, 0x8

    const/4 v1, 0x0

    if-eqz p1, :cond_0

    .line 174
    iget-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactImageViewCircle:Landroid/widget/ImageView;

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 175
    iget-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactImageViewCircle:Landroid/widget/ImageView;

    invoke-virtual {p1, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 176
    iget-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactImageViewRec:Landroid/widget/ImageView;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 177
    iget-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactInfoCont:Landroid/view/View;

    const/high16 p2, -0x1000000

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/app/DetailActivity;->setTextColorRecursively(Landroid/view/View;I)V

    goto :goto_0

    .line 181
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactImageViewRec:Landroid/widget/ImageView;

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 182
    iget-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactImageViewRec:Landroid/widget/ImageView;

    invoke-virtual {p1, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 183
    iget-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactImageViewCircle:Landroid/widget/ImageView;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 184
    iget-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactInfoCont:Landroid/view/View;

    const/4 p2, -0x1

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/app/DetailActivity;->setTextColorRecursively(Landroid/view/View;I)V

    :goto_0
    return-void
.end method

.method static synthetic lambda$onCreate$1(Ljava/lang/Boolean;)V
    .locals 0

    return-void
.end method

.method private onContactImageLoaded(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 146
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactInfoCont:Landroid/view/View;

    if-nez v0, :cond_0

    return-void

    .line 148
    :cond_0
    instance-of v0, p1, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    .line 149
    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->adjustImageViewVisibility(ZLandroid/graphics/drawable/Drawable;)V

    return-void
.end method


# virtual methods
.method protected abstract createAdapter()Lcz/acrobits/softphone/app/DetailActivityAdapter;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TAdapterType;"
        }
    .end annotation
.end method

.method public getAdapter()Lcz/acrobits/softphone/app/DetailActivityAdapter;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TAdapterType;"
        }
    .end annotation

    .line 302
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mAdapter:Lcz/acrobits/softphone/app/DetailActivityAdapter;

    return-object v0
.end method

.method protected getContact()Lcz/acrobits/contact/Contact;
    .locals 1

    .line 272
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->getDetailInfo()Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    return-object v0
.end method

.method public getDetailInfo()Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/softphone/app/DetailActivity<",
            "TAdapterType;>.DetailInfo;"
        }
    .end annotation

    .line 288
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mDetailInfo:Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;

    return-object v0
.end method

.method public getInflater()Landroid/view/LayoutInflater;
    .locals 1

    .line 309
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mInflater:Landroid/view/LayoutInflater;

    return-object v0
.end method

.method public getToolbar()Landroidx/appcompat/widget/Toolbar;
    .locals 1

    .line 295
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    return-object v0
.end method

.method protected initializeHeader(Landroid/view/ViewGroup;)V
    .locals 5

    .line 156
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mDetailInfo:Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->getPhotoDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    .line 157
    instance-of v1, v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    .line 158
    sget v2, Lcz/acrobits/gui/softphone/R$layout;->contact_detail_activity_header:I

    .line 159
    iget-object v3, p0, Lcz/acrobits/softphone/app/DetailActivity;->mInflater:Landroid/view/LayoutInflater;

    const/4 v4, 0x0

    invoke-virtual {v3, v2, v4}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactInfoCont:Landroid/view/View;

    .line 160
    sget v3, Lcz/acrobits/gui/softphone/R$id;->contact_avatar_circle:I

    invoke-virtual {v2, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/ImageView;

    iput-object v2, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactImageViewCircle:Landroid/widget/ImageView;

    .line 161
    iget-object v2, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactInfoCont:Landroid/view/View;

    sget v3, Lcz/acrobits/gui/softphone/R$id;->contact_avatar_rec:I

    invoke-virtual {v2, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/ImageView;

    iput-object v2, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactImageViewRec:Landroid/widget/ImageView;

    .line 162
    iget-object v2, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactInfoCont:Landroid/view/View;

    sget v3, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    invoke-virtual {v2, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    .line 163
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->getDetailInfo()Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->getDisplayName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 164
    iget-object v2, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactInfoCont:Landroid/view/View;

    const/4 v3, 0x0

    invoke-virtual {p1, v2, v3}, Landroid/view/ViewGroup;->addView(Landroid/view/View;I)V

    .line 165
    invoke-direct {p0, v1, v0}, Lcz/acrobits/softphone/app/DetailActivity;->adjustImageViewVisibility(ZLandroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method protected initializeMenu()V
    .locals 4

    .line 218
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {v0}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v0

    invoke-interface {v0}, Landroid/view/Menu;->clear()V

    .line 219
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mDetailInfo:Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->isFake()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 221
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {v0}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v0

    const/4 v1, 0x2

    const/4 v2, 0x0

    const-string v3, ""

    invoke-interface {v0, v2, v1, v2, v3}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    move-result-object v0

    const-string v1, "@contact_add"

    .line 222
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    invoke-interface {v0, v1}, Landroid/view/MenuItem;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/view/MenuItem;

    .line 223
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v3, Lcz/acrobits/gui/softphone/R$string;->contact_add:I

    invoke-virtual {v1, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0, v1}, Landroid/view/MenuItem;->setTitle(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    const/4 v1, 0x1

    .line 224
    invoke-interface {v0, v1}, Landroid/view/MenuItem;->setShowAsAction(I)V

    .line 225
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    iget-object v1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {v1}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v1

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-app-DetailActivity(Landroid/view/View;)V
    .locals 0

    .line 64
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->onBackPressed()V

    return-void
.end method

.method protected abstract loadDetailInfo()Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/softphone/app/DetailActivity<",
            "TAdapterType;>.DetailInfo;"
        }
    .end annotation
.end method

.method protected notifyDataSetChanged()V
    .locals 1

    .line 137
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mAdapter:Lcz/acrobits/softphone/app/DetailActivityAdapter;

    if-eqz v0, :cond_0

    .line 138
    invoke-virtual {v0}, Lcz/acrobits/softphone/app/DetailActivityAdapter;->notifyDataSetChanged()V

    :cond_0
    return-void
.end method

.method public onBackPressed()V
    .locals 0

    .line 280
    invoke-super {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onBackPressed()V

    .line 281
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->finish()V

    return-void
.end method

.method public onContactSourceIndexChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 0

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->onDetailInfoUpdated()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 77
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreate(Landroid/os/Bundle;)V

    .line 78
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->detail_activity:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->setContentView(I)V

    .line 79
    invoke-static {p0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mInflater:Landroid/view/LayoutInflater;

    .line 80
    sget p1, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/Toolbar;

    iput-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    .line 81
    invoke-virtual {p1, p0}, Landroidx/appcompat/widget/Toolbar;->setOnMenuItemClickListener(Landroidx/appcompat/widget/Toolbar$OnMenuItemClickListener;)V

    .line 83
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->setupNavigationIcon()V

    .line 84
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->onDetailInfoUpdated()V

    .line 86
    sget p1, Lcz/acrobits/gui/softphone/R$id;->info_listview:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView;

    .line 87
    new-instance v0, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    .line 88
    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 89
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mAdapter:Lcz/acrobits/softphone/app/DetailActivityAdapter;

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    const/4 v0, 0x1

    .line 90
    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/RecyclerView;->setNestedScrollingEnabled(Z)V

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->invalidateOptionsMenu()V

    .line 94
    new-instance p1, Lcz/acrobits/softphone/contact/ContactContract$AddContact;

    invoke-direct {p1}, Lcz/acrobits/softphone/contact/ContactContract$AddContact;-><init>()V

    sget-object v0, Lcz/acrobits/softphone/app/DetailActivity$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/softphone/app/DetailActivity$$ExternalSyntheticLambda1;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/app/DetailActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mAddContactLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method protected onDetailInfoUpdated()V
    .locals 4

    .line 111
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->loadDetailInfo()Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mDetailInfo:Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;

    if-eqz v0, :cond_0

    .line 112
    invoke-virtual {v0}, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    if-nez v0, :cond_1

    .line 114
    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$string;->contact_invalid:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 115
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->finish()V

    .line 118
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mHeaderView:Landroid/widget/LinearLayout;

    if-nez v0, :cond_2

    .line 119
    invoke-static {p0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->detail_activity_header:I

    const/4 v2, 0x0

    const/4 v3, 0x0

    invoke-virtual {v0, v1, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/LinearLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mHeaderView:Landroid/widget/LinearLayout;

    .line 121
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mContactInfoCont:Landroid/view/View;

    if-eqz v0, :cond_3

    .line 122
    iget-object v1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mHeaderView:Landroid/widget/LinearLayout;

    invoke-virtual {v1, v0}, Landroid/widget/LinearLayout;->removeView(Landroid/view/View;)V

    .line 124
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mAdapter:Lcz/acrobits/softphone/app/DetailActivityAdapter;

    if-nez v0, :cond_4

    .line 125
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->createAdapter()Lcz/acrobits/softphone/app/DetailActivityAdapter;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mAdapter:Lcz/acrobits/softphone/app/DetailActivityAdapter;

    .line 127
    :cond_4
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->initializeMenu()V

    .line 128
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mHeaderView:Landroid/widget/LinearLayout;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/DetailActivity;->initializeHeader(Landroid/view/ViewGroup;)V

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mAdapter:Lcz/acrobits/softphone/app/DetailActivityAdapter;

    iget-object v1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mHeaderView:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/app/DetailActivityAdapter;->setHeaderView(Landroid/view/View;)V

    .line 130
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity;->notifyDataSetChanged()V

    return-void
.end method

.method public onMenuItemClick(Landroid/view/MenuItem;)Z
    .locals 1

    .line 234
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result p1

    const/4 v0, 0x2

    if-eq p1, v0, :cond_0

    const/4 p1, 0x0

    return p1

    .line 237
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mAddContactLauncher:Landroidx/activity/result/ActivityResultLauncher;

    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mDetailInfo:Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->getUri()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    const/4 p1, 0x1

    return p1
.end method

.method protected performCallAction(Lcz/acrobits/contact/Contact$Entry;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 2

    if-nez p1, :cond_0

    .line 194
    sget-object p1, Lcz/acrobits/softphone/app/DetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Cannot perform action with null entry!"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return-void

    .line 198
    :cond_0
    iget-object p1, p1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    const/4 v0, 0x0

    const-string v1, "detail_activity"

    invoke-static {p1, p2, v1, v0}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    return-void
.end method

.method public setTextColorRecursively(Landroid/view/View;I)V
    .locals 2

    .line 248
    instance-of v0, p1, Landroid/widget/TextView;

    if-eqz v0, :cond_1

    .line 250
    invoke-virtual {p1}, Landroid/view/View;->getId()I

    move-result v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->contact_label:I

    if-ne v0, v1, :cond_0

    .line 252
    invoke-virtual {p1}, Landroid/view/View;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    check-cast v0, Landroid/graphics/drawable/GradientDrawable;

    .line 253
    invoke-virtual {v0}, Landroid/graphics/drawable/GradientDrawable;->getConstantState()Landroid/graphics/drawable/Drawable$ConstantState;

    move-result-object v0

    .line 254
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/graphics/drawable/Drawable$ConstantState;->newDrawable(Landroid/content/res/Resources;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable;->mutate()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    check-cast v0, Landroid/graphics/drawable/GradientDrawable;

    const/high16 v1, 0x3f800000    # 1.0f

    .line 255
    invoke-static {v1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v1

    invoke-virtual {v0, v1, p2}, Landroid/graphics/drawable/GradientDrawable;->setStroke(II)V

    .line 256
    invoke-virtual {p1, v0}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 258
    :cond_0
    check-cast p1, Landroid/widget/TextView;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_1

    .line 260
    :cond_1
    instance-of v0, p1, Landroid/view/ViewGroup;

    if-eqz v0, :cond_2

    .line 262
    check-cast p1, Landroid/view/ViewGroup;

    const/4 v0, 0x0

    .line 263
    :goto_0
    invoke-virtual {p1}, Landroid/view/ViewGroup;->getChildCount()I

    move-result v1

    if-ge v0, v1, :cond_2

    .line 264
    invoke-virtual {p1, v0}, Landroid/view/ViewGroup;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    invoke-virtual {p0, v1, p2}, Lcz/acrobits/softphone/app/DetailActivity;->setTextColorRecursively(Landroid/view/View;I)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_2
    :goto_1
    return-void
.end method

.method protected setupNavigationIcon()V
    .locals 3

    .line 205
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    sget v1, Lcz/acrobits/softphone/app/DetailActivity;->BACK_ICON:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/Toolbar;->setNavigationIcon(I)V

    .line 206
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->close:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/Toolbar;->setNavigationContentDescription(Ljava/lang/CharSequence;)V

    .line 207
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    iget-object v1, p0, Lcz/acrobits/softphone/app/DetailActivity;->mToolNavigationOnClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/Toolbar;->setNavigationOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 208
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-static {v0}, Lcz/acrobits/softphone/util/Utils;->setupTooltipForCloseIcon(Landroidx/appcompat/widget/Toolbar;)V

    return-void
.end method
