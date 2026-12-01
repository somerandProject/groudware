.class public abstract Lcz/acrobits/theme/variant/Variant;
.super Ljava/lang/Object;
.source "Variant.java"


# instance fields
.field protected mFormat:Ljava/lang/String;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getFormat()Ljava/lang/String;
    .locals 1

    .line 56
    iget-object v0, p0, Lcz/acrobits/theme/variant/Variant;->mFormat:Ljava/lang/String;

    return-object v0
.end method

.method public abstract open()Ljava/io/InputStream;
.end method

.method public abstract openFd()Landroid/content/res/AssetFileDescriptor;
.end method

.method public abstract toString()Ljava/lang/String;
.end method
