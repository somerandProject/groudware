.class public final Lcz/acrobits/dialog/DialogResultHandler$Builder;
.super Ljava/lang/Object;
.source "DialogResultHandler.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/dialog/DialogResultHandler;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Builder"
.end annotation


# instance fields
.field private mAutoDismiss:Z

.field private mNegative:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

.field private mNeutral:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

.field private mPositive:Lcz/acrobits/dialog/DialogResultHandler$OnResult;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 39
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 42
    iput-object v0, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mPositive:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    .line 43
    iput-object v0, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mNegative:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    .line 44
    iput-object v0, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mNeutral:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    const/4 v0, 0x0

    .line 45
    iput-boolean v0, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mAutoDismiss:Z

    return-void
.end method


# virtual methods
.method public autoDismiss()Lcz/acrobits/dialog/DialogResultHandler$Builder;
    .locals 1

    const/4 v0, 0x1

    .line 75
    invoke-virtual {p0, v0}, Lcz/acrobits/dialog/DialogResultHandler$Builder;->autoDismiss(Z)Lcz/acrobits/dialog/DialogResultHandler$Builder;

    move-result-object v0

    return-object v0
.end method

.method public autoDismiss(Z)Lcz/acrobits/dialog/DialogResultHandler$Builder;
    .locals 0

    .line 82
    iput-boolean p1, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mAutoDismiss:Z

    return-object p0
.end method

.method public build()Lcz/acrobits/dialog/DialogResultHandler;
    .locals 7

    .line 91
    new-instance v6, Lcz/acrobits/dialog/DialogResultHandler;

    iget-object v1, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mPositive:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    iget-object v2, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mNegative:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    iget-object v3, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mNeutral:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    iget-boolean v4, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mAutoDismiss:Z

    const/4 v5, 0x0

    move-object v0, v6

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/dialog/DialogResultHandler;-><init>(Lcz/acrobits/dialog/DialogResultHandler$OnResult;Lcz/acrobits/dialog/DialogResultHandler$OnResult;Lcz/acrobits/dialog/DialogResultHandler$OnResult;ZLcz/acrobits/dialog/DialogResultHandler-IA;)V

    return-object v6
.end method

.method public onNegative(Lcz/acrobits/dialog/DialogResultHandler$OnResult;)Lcz/acrobits/dialog/DialogResultHandler$Builder;
    .locals 0

    .line 59
    iput-object p1, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mNegative:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    return-object p0
.end method

.method public onNeutral(Lcz/acrobits/dialog/DialogResultHandler$OnResult;)Lcz/acrobits/dialog/DialogResultHandler$Builder;
    .locals 0

    .line 67
    iput-object p1, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mNeutral:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    return-object p0
.end method

.method public onPositive(Lcz/acrobits/dialog/DialogResultHandler$OnResult;)Lcz/acrobits/dialog/DialogResultHandler$Builder;
    .locals 0

    .line 51
    iput-object p1, p0, Lcz/acrobits/dialog/DialogResultHandler$Builder;->mPositive:Lcz/acrobits/dialog/DialogResultHandler$OnResult;

    return-object p0
.end method
