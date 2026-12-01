.class public Lcz/acrobits/softphone/message/data/PreviewItem;
.super Ljava/lang/Object;
.source "PreviewItem.java"


# instance fields
.field private final mBitmap:Landroid/graphics/Bitmap;

.field private final mCount:I

.field private final mIsCorrupted:Z


# direct methods
.method public constructor <init>(Landroid/graphics/Bitmap;IZ)V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 17
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/PreviewItem;->mBitmap:Landroid/graphics/Bitmap;

    .line 18
    iput p2, p0, Lcz/acrobits/softphone/message/data/PreviewItem;->mCount:I

    .line 19
    iput-boolean p3, p0, Lcz/acrobits/softphone/message/data/PreviewItem;->mIsCorrupted:Z

    return-void
.end method


# virtual methods
.method public getBitmap()Landroid/graphics/Bitmap;
    .locals 1

    .line 26
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/PreviewItem;->mBitmap:Landroid/graphics/Bitmap;

    return-object v0
.end method

.method public getCount()I
    .locals 1

    .line 33
    iget v0, p0, Lcz/acrobits/softphone/message/data/PreviewItem;->mCount:I

    return v0
.end method

.method public isCorrupted()Z
    .locals 1

    .line 40
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/data/PreviewItem;->mIsCorrupted:Z

    return v0
.end method
