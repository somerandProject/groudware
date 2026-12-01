.class public Lcz/acrobits/forms/FormTree;
.super Ljava/lang/Object;
.source "FormTree.java"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/FormTree$FormTreeNode;,
        Lcz/acrobits/forms/FormTree$Path;
    }
.end annotation


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/forms/FormTree;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private mRoot:Lcz/acrobits/forms/FormTree$FormTreeNode;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 265
    new-instance v0, Lcz/acrobits/forms/FormTree$1;

    invoke-direct {v0}, Lcz/acrobits/forms/FormTree$1;-><init>()V

    sput-object v0, Lcz/acrobits/forms/FormTree;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method private constructor <init>(Landroid/os/Parcel;)V
    .locals 1

    .line 287
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 288
    const-class v0, Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-virtual {v0}, Ljava/lang/Class;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->readParcelable(Ljava/lang/ClassLoader;)Landroid/os/Parcelable;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/FormTree$FormTreeNode;

    iput-object p1, p0, Lcz/acrobits/forms/FormTree;->mRoot:Lcz/acrobits/forms/FormTree$FormTreeNode;

    return-void
.end method

.method synthetic constructor <init>(Landroid/os/Parcel;Lcz/acrobits/forms/FormTree-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/FormTree;-><init>(Landroid/os/Parcel;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 87
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 88
    new-instance v0, Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/forms/FormTree$FormTreeNode;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/forms/FormTree;->mRoot:Lcz/acrobits/forms/FormTree$FormTreeNode;

    .line 89
    invoke-direct {p0, p1, v0}, Lcz/acrobits/forms/FormTree;->initFormTree(Ljava/lang/String;Lcz/acrobits/forms/FormTree$FormTreeNode;)V

    return-void
.end method

.method private getPathToRoot(Lcz/acrobits/forms/FormTree$FormTreeNode;)Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;"
        }
    .end annotation

    .line 121
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 126
    :cond_0
    invoke-static {p1}, Lcz/acrobits/forms/FormTree$FormTreeNode;->-$$Nest$fgetmParent(Lcz/acrobits/forms/FormTree$FormTreeNode;)Lcz/acrobits/forms/FormTree$FormTreeNode;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 127
    invoke-static {p1}, Lcz/acrobits/forms/FormTree$FormTreeNode;->-$$Nest$fgetmParent(Lcz/acrobits/forms/FormTree$FormTreeNode;)Lcz/acrobits/forms/FormTree$FormTreeNode;

    move-result-object p1

    .line 129
    invoke-static {p1}, Lcz/acrobits/forms/FormTree$FormTreeNode;->-$$Nest$fgetmParent(Lcz/acrobits/forms/FormTree$FormTreeNode;)Lcz/acrobits/forms/FormTree$FormTreeNode;

    move-result-object v1

    if-nez v1, :cond_0

    return-object v0
.end method

.method private initFormTree(Ljava/lang/String;Lcz/acrobits/forms/FormTree$FormTreeNode;)V
    .locals 3

    .line 190
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getForm(Ljava/lang/String;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 194
    :cond_0
    new-instance v0, Ljava/util/LinkedList;

    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    check-cast p1, Ljava/util/Collection;

    invoke-direct {v0, p1}, Ljava/util/LinkedList;-><init>(Ljava/util/Collection;)V

    .line 195
    :cond_1
    :goto_0
    invoke-virtual {v0}, Ljava/util/LinkedList;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_7

    .line 197
    invoke-virtual {v0}, Ljava/util/LinkedList;->poll()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/ali/Json;

    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    if-nez p1, :cond_2

    goto :goto_0

    :cond_2
    const-string v1, "@"

    .line 202
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    if-nez v1, :cond_3

    goto :goto_0

    :cond_3
    const-string v2, "group"

    .line 206
    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_4

    const-string v1, "items"

    .line 208
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 210
    invoke-virtual {v0, p1}, Ljava/util/LinkedList;->addAll(Ljava/util/Collection;)Z

    goto :goto_0

    :cond_4
    const-string v1, "title"

    .line 214
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    const-string v2, "action"

    .line 215
    invoke-virtual {p1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/Types;->asDict(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v2

    if-eqz v2, :cond_6

    .line 218
    new-instance p1, Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-direct {p1, v1}, Lcz/acrobits/forms/FormTree$FormTreeNode;-><init>(Ljava/lang/String;)V

    const-string v1, "name"

    .line 219
    invoke-virtual {v2, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    if-nez v1, :cond_5

    const-string v1, "type"

    .line 225
    invoke-virtual {v2, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Lcz/acrobits/forms/FormTree$FormTreeNode;->setKey(Ljava/lang/String;)V

    goto :goto_1

    :cond_5
    const/4 v2, 0x1

    .line 228
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-static {p2, v2}, Lcz/acrobits/forms/FormTree$FormTreeNode;->-$$Nest$fputmContainsSubform(Lcz/acrobits/forms/FormTree$FormTreeNode;Ljava/lang/Boolean;)V

    .line 229
    invoke-virtual {p1, v1}, Lcz/acrobits/forms/FormTree$FormTreeNode;->setKey(Ljava/lang/String;)V

    .line 230
    invoke-direct {p0, v1, p1}, Lcz/acrobits/forms/FormTree;->initFormTree(Ljava/lang/String;Lcz/acrobits/forms/FormTree$FormTreeNode;)V

    .line 233
    :goto_1
    invoke-virtual {p2, p1}, Lcz/acrobits/forms/FormTree$FormTreeNode;->addChild(Lcz/acrobits/forms/FormTree$FormTreeNode;)V

    goto :goto_0

    :cond_6
    const-string v2, "key"

    .line 236
    invoke-virtual {p1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1, v1}, Lcz/acrobits/forms/FormTree$FormTreeNode;->addChild(Ljava/lang/String;Ljava/lang/String;)V

    goto/16 :goto_0

    :cond_7
    return-void
.end method

.method public static pathExists(Ljava/util/List;)Z
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;)Z"
        }
    .end annotation

    if-eqz p0, :cond_0

    .line 244
    invoke-interface {p0}, Ljava/util/List;->isEmpty()Z

    move-result p0

    if-nez p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static pathToString(Ljava/util/List;)Ljava/lang/String;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;)",
            "Ljava/lang/String;"
        }
    .end annotation

    if-nez p0, :cond_0

    const-string p0, ""

    return-object p0

    .line 254
    :cond_0
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const/4 v1, 0x0

    .line 255
    :goto_0
    invoke-interface {p0}, Ljava/util/List;->size()I

    move-result v2

    if-ge v1, v2, :cond_2

    .line 257
    invoke-interface {p0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-virtual {v2}, Lcz/acrobits/forms/FormTree$FormTreeNode;->getTitleString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 258
    invoke-interface {p0}, Ljava/util/List;->size()I

    move-result v2

    add-int/lit8 v2, v2, -0x1

    if-ge v1, v2, :cond_1

    const-string v2, " \u00bb "

    .line 259
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    :cond_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 262
    :cond_2
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public findNode(Ljava/lang/String;)Lcz/acrobits/forms/FormTree$FormTreeNode;
    .locals 6

    .line 96
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    .line 97
    iget-object v1, p0, Lcz/acrobits/forms/FormTree;->mRoot:Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-virtual {v0, v1}, Ljava/util/LinkedList;->add(Ljava/lang/Object;)Z

    .line 98
    iget-object v1, p0, Lcz/acrobits/forms/FormTree;->mRoot:Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-static {v1}, Lcz/acrobits/forms/FormTree$FormTreeNode;->-$$Nest$fgetmChildren(Lcz/acrobits/forms/FormTree$FormTreeNode;)Ljava/util/List;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/LinkedList;->addAll(Ljava/util/Collection;)Z

    const/4 v1, 0x0

    const/4 v2, 0x0

    move-object v3, v1

    :cond_0
    :goto_0
    if-nez v2, :cond_3

    .line 103
    invoke-virtual {v0}, Ljava/util/LinkedList;->poll()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/forms/FormTree$FormTreeNode;

    if-nez v4, :cond_1

    return-object v1

    .line 106
    :cond_1
    invoke-static {v4}, Lcz/acrobits/forms/FormTree$FormTreeNode;->-$$Nest$fgetmKey(Lcz/acrobits/forms/FormTree$FormTreeNode;)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {p1, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_2

    const/4 v2, 0x1

    move-object v3, v4

    .line 111
    :cond_2
    invoke-static {v4}, Lcz/acrobits/forms/FormTree$FormTreeNode;->-$$Nest$fgetmIsSubform(Lcz/acrobits/forms/FormTree$FormTreeNode;)Ljava/lang/Boolean;

    move-result-object v5

    invoke-virtual {v5}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v5

    if-eqz v5, :cond_0

    .line 112
    invoke-static {v4}, Lcz/acrobits/forms/FormTree$FormTreeNode;->-$$Nest$fgetmChildren(Lcz/acrobits/forms/FormTree$FormTreeNode;)Ljava/util/List;

    move-result-object v4

    invoke-virtual {v0, v4}, Ljava/util/LinkedList;->addAll(Ljava/util/Collection;)Z

    goto :goto_0

    :cond_3
    return-object v3
.end method

.method public getPathBetweenNodes(Lcz/acrobits/forms/FormTree$FormTreeNode;Lcz/acrobits/forms/FormTree$FormTreeNode;)Lcz/acrobits/forms/FormTree$Path;
    .locals 8

    .line 147
    invoke-static {p1}, Lcz/acrobits/forms/FormTree$FormTreeNode;->-$$Nest$fgetmParent(Lcz/acrobits/forms/FormTree$FormTreeNode;)Lcz/acrobits/forms/FormTree$FormTreeNode;

    move-result-object v0

    invoke-static {p2}, Lcz/acrobits/forms/FormTree$FormTreeNode;->-$$Nest$fgetmParent(Lcz/acrobits/forms/FormTree$FormTreeNode;)Lcz/acrobits/forms/FormTree$FormTreeNode;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/FormTree$FormTreeNode;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 148
    new-instance p1, Lcz/acrobits/forms/FormTree$Path;

    invoke-static {p2}, Lcz/acrobits/forms/FormTree$FormTreeNode;->-$$Nest$fgetmParent(Lcz/acrobits/forms/FormTree$FormTreeNode;)Lcz/acrobits/forms/FormTree$FormTreeNode;

    move-result-object p2

    invoke-direct {p1, p0, p2}, Lcz/acrobits/forms/FormTree$Path;-><init>(Lcz/acrobits/forms/FormTree;Lcz/acrobits/forms/FormTree$FormTreeNode;)V

    return-object p1

    .line 151
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/forms/FormTree;->getPathToRoot(Lcz/acrobits/forms/FormTree$FormTreeNode;)Ljava/util/List;

    move-result-object p1

    .line 152
    invoke-direct {p0, p2}, Lcz/acrobits/forms/FormTree;->getPathToRoot(Lcz/acrobits/forms/FormTree$FormTreeNode;)Ljava/util/List;

    move-result-object p2

    const/4 v0, 0x0

    .line 157
    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result v1

    const/4 v2, 0x1

    sub-int/2addr v1, v2

    .line 158
    invoke-interface {p2}, Ljava/util/List;->size()I

    move-result v3

    sub-int/2addr v3, v2

    const/4 v4, 0x0

    .line 160
    :goto_0
    invoke-interface {p2}, Ljava/util/List;->isEmpty()Z

    move-result v5

    if-nez v5, :cond_2

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v5

    if-nez v5, :cond_2

    if-eqz v2, :cond_2

    .line 162
    invoke-interface {p1, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-interface {p2, v3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v6

    invoke-virtual {v5, v6}, Lcz/acrobits/forms/FormTree$FormTreeNode;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_1

    .line 164
    invoke-interface {p1, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/FormTree$FormTreeNode;

    .line 165
    invoke-interface {p1, v1}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    .line 166
    invoke-interface {p2, v3}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    add-int/lit8 v1, v1, -0x1

    add-int/lit8 v3, v3, -0x1

    goto :goto_0

    :cond_1
    move v2, v4

    goto :goto_0

    .line 174
    :cond_2
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    .line 175
    new-instance v5, Ljava/util/ArrayList;

    invoke-direct {v5}, Ljava/util/ArrayList;-><init>()V

    move v6, v4

    :goto_1
    if-gt v6, v1, :cond_3

    .line 177
    invoke-interface {p1, v6}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-interface {v2, v7}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v6, v6, 0x1

    goto :goto_1

    :cond_3
    :goto_2
    if-gt v4, v3, :cond_4

    .line 179
    invoke-interface {p2, v4}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-interface {v5, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v4, v4, 0x1

    goto :goto_2

    .line 181
    :cond_4
    invoke-static {v5}, Ljava/util/Collections;->reverse(Ljava/util/List;)V

    .line 182
    new-instance p1, Lcz/acrobits/forms/FormTree$Path;

    invoke-direct {p1, p0, v2, v0, v5}, Lcz/acrobits/forms/FormTree$Path;-><init>(Lcz/acrobits/forms/FormTree;Ljava/util/List;Lcz/acrobits/forms/FormTree$FormTreeNode;Ljava/util/List;)V

    return-object p1
.end method

.method public getRoot()Lcz/acrobits/forms/FormTree$FormTreeNode;
    .locals 1

    .line 138
    iget-object v0, p0, Lcz/acrobits/forms/FormTree;->mRoot:Lcz/acrobits/forms/FormTree$FormTreeNode;

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 1

    .line 305
    iget-object v0, p0, Lcz/acrobits/forms/FormTree;->mRoot:Lcz/acrobits/forms/FormTree$FormTreeNode;

    invoke-virtual {p1, v0, p2}, Landroid/os/Parcel;->writeParcelable(Landroid/os/Parcelable;I)V

    return-void
.end method
