.class public Lcz/acrobits/blf/BlfHelpers;
.super Ljava/lang/Object;
.source "BlfHelpers.java"


# static fields
.field public static final BroadsoftXsi:Ljava/lang/String; = "broadsoft xsi"

.field public static final Contacts:Ljava/lang/String; = "contacts"

.field public static final ExternalProvisioning:Ljava/lang/String; = "extProv"

.field public static final QuickDial:Ljava/lang/String; = "qd"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native addBlfUri(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getAllBlfUris(Ljava/lang/String;)[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isEnabled(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isReadOnly(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native removeBlfUri(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
