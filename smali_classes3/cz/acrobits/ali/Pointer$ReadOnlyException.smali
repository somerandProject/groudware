.class public Lcz/acrobits/ali/Pointer$ReadOnlyException;
.super Ljava/lang/IllegalArgumentException;
.source "Pointer.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/Pointer;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "ReadOnlyException"
.end annotation


# static fields
.field private static final serialVersionUID:J = -0x7723315350016872L


# direct methods
.method protected constructor <init>(Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 63
    invoke-direct {p0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    return-void
.end method
