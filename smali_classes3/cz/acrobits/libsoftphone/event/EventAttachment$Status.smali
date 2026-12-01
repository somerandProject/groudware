.class public Lcz/acrobits/libsoftphone/event/EventAttachment$Status;
.super Ljava/lang/Object;
.source "EventAttachment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/event/EventAttachment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Status"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/EventAttachment$Status$Value;
    }
.end annotation


# static fields
.field public static final CANCELLED:I = 0x9

.field public static final DOWNLOADED:I = 0x4

.field public static final DOWNLOADING:I = 0x3

.field public static final DOWNLOAD_FAILED:I = 0x7

.field public static final DOWNLOAD_QUEUED:I = 0x8

.field public static final INITIAL:I = 0x0

.field public static final INVALID:I = 0xa

.field public static final UPLOADED:I = 0x2

.field public static final UPLOADING:I = 0x1

.field public static final UPLOAD_FAILED:I = 0x6

.field public static final UPLOAD_QUEUED:I = 0x5


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
