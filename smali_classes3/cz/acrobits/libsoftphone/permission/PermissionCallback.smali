.class public Lcz/acrobits/libsoftphone/permission/PermissionCallback;
.super Lcz/acrobits/ali/Pointer;
.source "PermissionCallback.java"


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 22
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method


# virtual methods
.method public native onResult(Lcz/acrobits/libsoftphone/permission/Permission$Status;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
