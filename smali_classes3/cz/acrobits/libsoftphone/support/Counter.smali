.class public final Lcz/acrobits/libsoftphone/support/Counter;
.super Ljava/lang/Object;
.source "Counter.java"


# instance fields
.field public fail:I

.field public success:I


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 11
    iput v0, p0, Lcz/acrobits/libsoftphone/support/Counter;->success:I

    .line 14
    iput v0, p0, Lcz/acrobits/libsoftphone/support/Counter;->fail:I

    return-void
.end method


# virtual methods
.method public count(Z)V
    .locals 0

    if-eqz p1, :cond_0

    .line 26
    iget p1, p0, Lcz/acrobits/libsoftphone/support/Counter;->success:I

    add-int/lit8 p1, p1, 0x1

    iput p1, p0, Lcz/acrobits/libsoftphone/support/Counter;->success:I

    goto :goto_0

    .line 28
    :cond_0
    iget p1, p0, Lcz/acrobits/libsoftphone/support/Counter;->fail:I

    add-int/lit8 p1, p1, 0x1

    iput p1, p0, Lcz/acrobits/libsoftphone/support/Counter;->fail:I

    :goto_0
    return-void
.end method
