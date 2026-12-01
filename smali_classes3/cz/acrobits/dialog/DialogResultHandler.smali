.class public final Lcz/acrobits/dialog/DialogResultHandler;
.super Ljava/lang/Object;
.source "DialogResultHandler.java"

# interfaces
.implements Landroid/content/DialogInterface$OnClickListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/dialog/DialogResultHandler$OnResult;,
        Lcz/acrobits/dialog/DialogResultHandler$Builder;
    }
.end annotation


# instance fields
.field private final mAutoDismiss:Z

.field private final mNegative:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

.field private final mNeutral:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

.field private final mPositive:Lcz/acrobits/dialog/DialogResultHandler$OnResult;


# direct methods
.method private constructor <init>(Lcz/acrobits/dialog/DialogResultHandler$OnResult;Lcz/acrobits/dialog/DialogResultHandler$OnResult;Lcz/acrobits/dialog/DialogResultHandler$OnResult;Z)V
    .locals 0

    .line 31
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 32
    iput-object p1, p0, Lcz/acrobits/dialog/DialogResultHandler;->mPositive:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    .line 33
    iput-object p2, p0, Lcz/acrobits/dialog/DialogResultHandler;->mNegative:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    .line 34
    iput-object p3, p0, Lcz/acrobits/dialog/DialogResultHandler;->mNeutral:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    .line 35
    iput-boolean p4, p0, Lcz/acrobits/dialog/DialogResultHandler;->mAutoDismiss:Z

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/dialog/DialogResultHandler$OnResult;Lcz/acrobits/dialog/DialogResultHandler$OnResult;Lcz/acrobits/dialog/DialogResultHandler$OnResult;ZLcz/acrobits/dialog/DialogResultHandler-IA;)V
    .locals 0

    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/dialog/DialogResultHandler;-><init>(Lcz/acrobits/dialog/DialogResultHandler$OnResult;Lcz/acrobits/dialog/DialogResultHandler$OnResult;Lcz/acrobits/dialog/DialogResultHandler$OnResult;Z)V

    return-void
.end method

.method private tryRun(Lcz/acrobits/dialog/DialogResultHandler$OnResult;Landroid/content/DialogInterface;)V
    .locals 1

    .line 118
    iget-boolean v0, p0, Lcz/acrobits/dialog/DialogResultHandler;->mAutoDismiss:Z

    if-eqz v0, :cond_0

    .line 119
    invoke-interface {p2}, Landroid/content/DialogInterface;->dismiss()V

    :cond_0
    if-eqz p1, :cond_1

    .line 122
    invoke-interface {p1, p2}, Lcz/acrobits/dialog/DialogResultHandler$OnResult;->accept(Ljava/lang/Object;)V

    :cond_1
    return-void
.end method


# virtual methods
.method public onClick(Landroid/content/DialogInterface;I)V
    .locals 1

    const/4 v0, -0x3

    if-eq p2, v0, :cond_2

    const/4 v0, -0x2

    if-eq p2, v0, :cond_1

    const/4 v0, -0x1

    if-eq p2, v0, :cond_0

    goto :goto_0

    .line 103
    :cond_0
    iget-object p2, p0, Lcz/acrobits/dialog/DialogResultHandler;->mPositive:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    invoke-direct {p0, p2, p1}, Lcz/acrobits/dialog/DialogResultHandler;->tryRun(Lcz/acrobits/dialog/DialogResultHandler$OnResult;Landroid/content/DialogInterface;)V

    goto :goto_0

    .line 106
    :cond_1
    iget-object p2, p0, Lcz/acrobits/dialog/DialogResultHandler;->mNegative:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    invoke-direct {p0, p2, p1}, Lcz/acrobits/dialog/DialogResultHandler;->tryRun(Lcz/acrobits/dialog/DialogResultHandler$OnResult;Landroid/content/DialogInterface;)V

    goto :goto_0

    .line 109
    :cond_2
    iget-object p2, p0, Lcz/acrobits/dialog/DialogResultHandler;->mNeutral:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    invoke-direct {p0, p2, p1}, Lcz/acrobits/dialog/DialogResultHandler;->tryRun(Lcz/acrobits/dialog/DialogResultHandler$OnResult;Landroid/content/DialogInterface;)V

    :goto_0
    return-void
.end method
