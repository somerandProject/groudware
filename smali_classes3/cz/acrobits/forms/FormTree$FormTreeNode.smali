.class public Lcz/acrobits/forms/FormTree$FormTreeNode;
.super Ljava/lang/Object;
.source "FormTree.java"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/FormTree;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "FormTreeNode"
.end annotation


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private mChildren:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;"
        }
    .end annotation
.end field

.field private mContainsSubform:Ljava/lang/Boolean;

.field private mIsSubform:Ljava/lang/Boolean;

.field private mKey:Ljava/lang/String;

.field private mParent:Lcz/acrobits/forms/FormTree$FormTreeNode;

.field private mTitle:Ljava/lang/String;


# direct methods
.method static bridge synthetic -$$Nest$fgetmChildren(Lcz/acrobits/forms/FormTree$FormTreeNode;)Ljava/util/List;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmIsSubform(Lcz/acrobits/forms/FormTree$FormTreeNode;)Ljava/lang/Boolean;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mIsSubform:Ljava/lang/Boolean;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmKey(Lcz/acrobits/forms/FormTree$FormTreeNode;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mKey:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmParent(Lcz/acrobits/forms/FormTree$FormTreeNode;)Lcz/acrobits/forms/FormTree$FormTreeNode;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mParent:Lcz/acrobits/forms/FormTree$FormTreeNode;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmContainsSubform(Lcz/acrobits/forms/FormTree$FormTreeNode;Ljava/lang/Boolean;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mContainsSubform:Ljava/lang/Boolean;

    return-void
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 406
    new-instance v0, Lcz/acrobits/forms/FormTree$FormTreeNode$1;

    invoke-direct {v0}, Lcz/acrobits/forms/FormTree$FormTreeNode$1;-><init>()V

    sput-object v0, Lcz/acrobits/forms/FormTree$FormTreeNode;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method private constructor <init>(Landroid/os/Parcel;)V
    .locals 4

    .line 428
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 315
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mIsSubform:Ljava/lang/Boolean;

    .line 316
    iput-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mContainsSubform:Ljava/lang/Boolean;

    .line 318
    new-instance v1, Ljava/util/LinkedList;

    invoke-direct {v1}, Ljava/util/LinkedList;-><init>()V

    iput-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    .line 430
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mTitle:Ljava/lang/String;

    .line 431
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mKey:Ljava/lang/String;

    .line 432
    invoke-virtual {p1}, Landroid/os/Parcel;->readByte()B

    move-result v1

    const/4 v2, 0x1

    if-eqz v1, :cond_0

    move v1, v2

    goto :goto_0

    :cond_0
    move v1, v0

    :goto_0
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mIsSubform:Ljava/lang/Boolean;

    .line 433
    invoke-virtual {p1}, Landroid/os/Parcel;->readByte()B

    move-result v1

    if-eqz v1, :cond_1

    goto :goto_1

    :cond_1
    move v2, v0

    :goto_1
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mContainsSubform:Ljava/lang/Boolean;

    .line 434
    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v1

    .line 435
    new-instance v2, Ljava/util/LinkedList;

    invoke-direct {v2}, Ljava/util/LinkedList;-><init>()V

    iput-object v2, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    :goto_2
    if-ge v0, v1, :cond_2

    .line 438
    const-class v2, Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-virtual {v2}, Ljava/lang/Class;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v2

    invoke-virtual {p1, v2}, Landroid/os/Parcel;->readParcelable(Ljava/lang/ClassLoader;)Landroid/os/Parcelable;

    move-result-object v2

    check-cast v2, Lcz/acrobits/forms/FormTree$FormTreeNode;

    .line 439
    iput-object p0, v2, Lcz/acrobits/forms/FormTree$FormTreeNode;->mParent:Lcz/acrobits/forms/FormTree$FormTreeNode;

    .line 440
    iget-object v3, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    invoke-interface {v3, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v0, v0, 0x1

    goto :goto_2

    :cond_2
    return-void
.end method

.method synthetic constructor <init>(Landroid/os/Parcel;Lcz/acrobits/forms/FormTree$FormTreeNode-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/FormTree$FormTreeNode;-><init>(Landroid/os/Parcel;)V

    return-void
.end method

.method constructor <init>(Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 324
    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/FormTree$FormTreeNode;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    const/4 p1, 0x1

    .line 325
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mIsSubform:Ljava/lang/Boolean;

    return-void
.end method

.method constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 332
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 315
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mIsSubform:Ljava/lang/Boolean;

    .line 316
    iput-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mContainsSubform:Ljava/lang/Boolean;

    .line 318
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    .line 333
    iput-object p1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mKey:Ljava/lang/String;

    .line 334
    iput-object p2, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mTitle:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method addChild(Lcz/acrobits/forms/FormTree$FormTreeNode;)V
    .locals 1

    .line 349
    iput-object p0, p1, Lcz/acrobits/forms/FormTree$FormTreeNode;->mParent:Lcz/acrobits/forms/FormTree$FormTreeNode;

    .line 350
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method addChild(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 342
    new-instance v0, Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/forms/FormTree$FormTreeNode;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/FormTree$FormTreeNode;->addChild(Lcz/acrobits/forms/FormTree$FormTreeNode;)V

    return-void
.end method

.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    .line 382
    :cond_0
    instance-of v1, p1, Lcz/acrobits/forms/FormTree$FormTreeNode;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    .line 385
    :cond_1
    check-cast p1, Lcz/acrobits/forms/FormTree$FormTreeNode;

    .line 386
    iget-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mTitle:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/forms/FormTree$FormTreeNode;->mTitle:Ljava/lang/String;

    invoke-static {v1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mKey:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/forms/FormTree$FormTreeNode;->mKey:Ljava/lang/String;

    .line 387
    invoke-static {v1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mIsSubform:Ljava/lang/Boolean;

    iget-object v3, p1, Lcz/acrobits/forms/FormTree$FormTreeNode;->mIsSubform:Ljava/lang/Boolean;

    .line 388
    invoke-static {v1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mContainsSubform:Ljava/lang/Boolean;

    iget-object v3, p1, Lcz/acrobits/forms/FormTree$FormTreeNode;->mContainsSubform:Ljava/lang/Boolean;

    .line 389
    invoke-static {v1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    iget-object p1, p1, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    .line 390
    invoke-static {v1, p1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    goto :goto_0

    :cond_2
    move v0, v2

    :goto_0
    return v0
.end method

.method public getChildren()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;"
        }
    .end annotation

    .line 471
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    return-object v0
.end method

.method public getTitleString()Ljava/lang/String;
    .locals 2

    .line 357
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mTitle:Ljava/lang/String;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 360
    :cond_0
    invoke-static {v0}, Landroid/text/TextUtils;->isDigitsOnly(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 364
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mTitle:Ljava/lang/String;

    invoke-static {v1}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v0

    .line 368
    :catch_0
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mTitle:Ljava/lang/String;

    return-object v0

    .line 371
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mTitle:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    .line 398
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mTitle:Ljava/lang/String;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    mul-int/lit8 v0, v0, 0x1f

    .line 399
    iget-object v2, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mKey:Ljava/lang/String;

    if-eqz v2, :cond_1

    invoke-virtual {v2}, Ljava/lang/String;->hashCode()I

    move-result v2

    goto :goto_1

    :cond_1
    move v2, v1

    :goto_1
    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    .line 400
    iget-object v2, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mIsSubform:Ljava/lang/Boolean;

    if-eqz v2, :cond_2

    invoke-virtual {v2}, Ljava/lang/Boolean;->hashCode()I

    move-result v2

    goto :goto_2

    :cond_2
    move v2, v1

    :goto_2
    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    .line 401
    iget-object v2, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mContainsSubform:Ljava/lang/Boolean;

    if-eqz v2, :cond_3

    invoke-virtual {v2}, Ljava/lang/Boolean;->hashCode()I

    move-result v2

    goto :goto_3

    :cond_3
    move v2, v1

    :goto_3
    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    .line 402
    iget-object v2, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    if-eqz v2, :cond_4

    invoke-interface {v2}, Ljava/util/List;->hashCode()I

    move-result v1

    :cond_4
    add-int/2addr v0, v1

    return v0
.end method

.method public setKey(Ljava/lang/String;)V
    .locals 0

    .line 478
    iput-object p1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mKey:Ljava/lang/String;

    return-void
.end method

.method public setTitle(Ljava/lang/String;)V
    .locals 0

    .line 485
    iput-object p1, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mTitle:Ljava/lang/String;

    return-void
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 2

    .line 458
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mTitle:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    .line 459
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mKey:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    .line 460
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mIsSubform:Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    int-to-byte v0, v0

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeByte(B)V

    .line 461
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mContainsSubform:Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    int-to-byte v0, v0

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeByte(B)V

    .line 462
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeInt(I)V

    .line 463
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$FormTreeNode;->mChildren:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/FormTree$FormTreeNode;

    .line 464
    invoke-virtual {p1, v1, p2}, Landroid/os/Parcel;->writeParcelable(Landroid/os/Parcelable;I)V

    goto :goto_0

    :cond_0
    return-void
.end method
