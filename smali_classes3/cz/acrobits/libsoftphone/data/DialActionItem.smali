.class public Lcz/acrobits/libsoftphone/data/DialActionItem;
.super Lcz/acrobits/libsoftphone/mergeable/MergeableXml;
.source "DialActionItem.java"


# direct methods
.method protected constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 29
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;-><init>()V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    .locals 0

    .line 17
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;-><init>()V

    .line 18
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/data/DialActionItem;->construct(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    return-void
.end method

.method private native construct(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native clone()Lcz/acrobits/libsoftphone/data/DialActionItem;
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

    .line 11
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/DialActionItem;->clone()Lcz/acrobits/libsoftphone/data/DialActionItem;

    move-result-object v0

    return-object v0
.end method

.method public native getAction()Lcz/acrobits/libsoftphone/data/DialAction;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getCondition()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getDisplayName()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getRewritingXml()Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
