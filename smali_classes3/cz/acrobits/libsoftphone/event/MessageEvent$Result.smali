.class public final Lcz/acrobits/libsoftphone/event/MessageEvent$Result;
.super Ljava/lang/Object;
.source "MessageEvent.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/event/MessageEvent;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Result"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/MessageEvent$Result$Mask;,
        Lcz/acrobits/libsoftphone/event/MessageEvent$Result$Value;
    }
.end annotation


# static fields
.field public static final ALL:I = 0xf

.field public static final INITIAL:I = 0x1

.field public static final SENDING:I = 0x2

.field public static final SEND_FAILED:I = 0x4

.field public static final SEND_SUCCESSFUL:I = 0x8

.field public static final UNKNOWN:I


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 67
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native toString(I)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
