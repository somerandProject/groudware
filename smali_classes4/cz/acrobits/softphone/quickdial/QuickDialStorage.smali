.class public final Lcz/acrobits/softphone/quickdial/QuickDialStorage;
.super Lcz/acrobits/ali/Pointer;
.source "QuickDialStorage.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;
    }
.end annotation


# instance fields
.field private final mChangeCallbacks:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 20
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 15
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->mChangeCallbacks:Ljava/util/ArrayList;

    .line 21
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->construct()V

    return-void
.end method

.method private native construct()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native deleteItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getItem(I)Lcz/acrobits/softphone/quickdial/QuickDialItem;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;
    .locals 1

    .line 40
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItemIndex(Ljava/lang/String;)I

    move-result p1

    const/4 v0, -0x1

    if-ne p1, v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 43
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(I)Lcz/acrobits/softphone/quickdial/QuickDialItem;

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

.method public native mergeItem(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Z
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

    .line 67
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->mChangeCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;

    .line 69
    invoke-interface {v1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;->onStorageChanged()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public registerCallback(Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;)V
    .locals 1

    .line 77
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->mChangeCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public native save()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public unRegisterCallback(Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;)V
    .locals 1

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->mChangeCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->remove(Ljava/lang/Object;)Z

    return-void
.end method
