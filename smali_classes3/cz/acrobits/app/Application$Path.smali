.class public Lcz/acrobits/app/Application$Path;
.super Ljava/lang/Object;
.source "Application.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/app/Application;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Path"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 448
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native cache()Ljava/io/File;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native data()Ljava/io/File;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native temp()Ljava/io/File;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
