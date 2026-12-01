.class public final Lcz/acrobits/libsoftphone/Instance$Storage$DialAction;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance$Storage;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DialAction"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 4980
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native deleteDialAction(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialActionItem;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getActionCount()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getActionId(I)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getActionIndex(Ljava/lang/String;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getActionItem(I)Lcz/acrobits/libsoftphone/data/DialActionItem;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native saveActionItem(Lcz/acrobits/libsoftphone/data/DialActionItem;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
