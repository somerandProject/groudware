.class public final Lcz/acrobits/actionbutton/ActionButtonStorage;
.super Lcz/acrobits/ali/Pointer;
.source "ActionButtonStorage.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/actionbutton/ActionButtonStorage$ChangeCallback;
    }
.end annotation


# instance fields
.field private mChangeCallbacks:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/actionbutton/ActionButtonStorage$ChangeCallback;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 21
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 16
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/actionbutton/ActionButtonStorage;->mChangeCallbacks:Ljava/util/ArrayList;

    .line 22
    invoke-direct {p0}, Lcz/acrobits/actionbutton/ActionButtonStorage;->construct()V

    return-void
.end method

.method private native construct()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native deleteItem(Ljava/lang/String;)Lcz/acrobits/actionbutton/ActionButtonItem;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getItem(I)Lcz/acrobits/actionbutton/ActionButtonItem;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getItem(Ljava/lang/String;)Lcz/acrobits/actionbutton/ActionButtonItem;
    .locals 1

    .line 42
    invoke-virtual {p0, p1}, Lcz/acrobits/actionbutton/ActionButtonStorage;->getItemIndex(Ljava/lang/String;)I

    move-result p1

    const/4 v0, -0x1

    if-ne p1, v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 45
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/actionbutton/ActionButtonStorage;->getItem(I)Lcz/acrobits/actionbutton/ActionButtonItem;

    move-result-object p1

    return-object p1
.end method

.method public native getItemCount()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getItemId(I)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getItemIndex(Ljava/lang/String;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native mergeItem(Lcz/acrobits/actionbutton/ActionButtonItem;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native moveItem(II)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public onStorageChanged()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 68
    iget-object v0, p0, Lcz/acrobits/actionbutton/ActionButtonStorage;->mChangeCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/actionbutton/ActionButtonStorage$ChangeCallback;

    .line 70
    invoke-interface {v1}, Lcz/acrobits/actionbutton/ActionButtonStorage$ChangeCallback;->onStorageChanged()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public registerCallback(Lcz/acrobits/actionbutton/ActionButtonStorage$ChangeCallback;)V
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/actionbutton/ActionButtonStorage;->mChangeCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public native save()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public unRegisterCallback(Lcz/acrobits/actionbutton/ActionButtonStorage$ChangeCallback;)V
    .locals 1

    .line 85
    iget-object v0, p0, Lcz/acrobits/actionbutton/ActionButtonStorage;->mChangeCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->remove(Ljava/lang/Object;)Z

    return-void
.end method
