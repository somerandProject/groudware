.class public Lcz/acrobits/softphone/message/AttachmentConstant;
.super Ljava/lang/Object;
.source "AttachmentConstant.java"


# static fields
.field public static final ATTACHMENT_MARGIN:I

.field public static final THUMB_COUNT:I = 0x4

.field public static final THUMB_SIZE:I


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 11
    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->attachment_thumb_size:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/message/AttachmentConstant;->THUMB_SIZE:I

    .line 12
    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->attachment_margin:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/message/AttachmentConstant;->ATTACHMENT_MARGIN:I

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
