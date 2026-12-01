.class public Lcz/acrobits/softphone/quickdial/QuickDialItem;
.super Lcz/acrobits/libsoftphone/mergeable/MergeableXml;
.source "QuickDialItem.java"


# direct methods
.method protected constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 33
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;-><init>()V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    .locals 0

    .line 20
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;-><init>()V

    .line 21
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->construct(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    return-void
.end method

.method private native construct(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private native getBusyLampFieldAccountNative()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native clone()Lcz/acrobits/softphone/quickdial/QuickDialItem;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public bridge synthetic clone()Ljava/lang/Object;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/CloneNotSupportedException;
        }
    .end annotation

    .line 14
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->clone()Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object v0

    return-object v0
.end method

.method public getBusyLampFieldAccount()Ljava/lang/String;
    .locals 2

    .line 63
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getBusyLampFieldAccountNative()Ljava/lang/String;

    move-result-object v0

    .line 64
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 65
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    :cond_0
    return-object v0
.end method

.method public native getDisplayName()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getDownloadedPortrait()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getDownloadedPortraitExt()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getFileExt()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getFileId()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getItemPriority()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getLabel()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getUri()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public isBusyLampFieldEnabled()Z
    .locals 1

    .line 73
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getBusyLampFieldAccountNative()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public isImported()Z
    .locals 1

    const-string v0, "imported"

    .line 84
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->toBool(Ljava/lang/Object;)Ljava/lang/Boolean;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 85
    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
