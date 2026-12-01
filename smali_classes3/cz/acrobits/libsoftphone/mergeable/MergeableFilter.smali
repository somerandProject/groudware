.class public Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;
.super Lcz/acrobits/ali/Pointer;
.source "MergeableFilter.java"


# direct methods
.method protected constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 16
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method

.method public static native allAllowed()Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native isNodeAllowed(Lcz/acrobits/ali/Xml;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
