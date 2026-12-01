.class public Lcz/acrobits/data/ItemData;
.super Ljava/lang/Object;
.source "ItemData.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# instance fields
.field private mCondition:Lcz/acrobits/forms/condition/Condition;

.field private mDescription:Ljava/lang/String;

.field private mIsLocked:Z

.field private mShowDescription:Z

.field private mTitle:Ljava/lang/String;

.field private mValue:Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "TT;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/Object;Z)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "TT;Z)V"
        }
    .end annotation

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 11
    iput-object v0, p0, Lcz/acrobits/data/ItemData;->mDescription:Ljava/lang/String;

    .line 23
    iput-object p1, p0, Lcz/acrobits/data/ItemData;->mTitle:Ljava/lang/String;

    .line 24
    iput-object p2, p0, Lcz/acrobits/data/ItemData;->mValue:Ljava/lang/Object;

    .line 25
    iput-boolean p3, p0, Lcz/acrobits/data/ItemData;->mIsLocked:Z

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Object;ZZ)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "TT;ZZ)V"
        }
    .end annotation

    .line 31
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 11
    iput-object v0, p0, Lcz/acrobits/data/ItemData;->mDescription:Ljava/lang/String;

    .line 32
    iput-object p1, p0, Lcz/acrobits/data/ItemData;->mTitle:Ljava/lang/String;

    .line 33
    iput-object p2, p0, Lcz/acrobits/data/ItemData;->mDescription:Ljava/lang/String;

    .line 34
    iput-object p3, p0, Lcz/acrobits/data/ItemData;->mValue:Ljava/lang/Object;

    .line 35
    iput-boolean p4, p0, Lcz/acrobits/data/ItemData;->mIsLocked:Z

    .line 36
    iput-boolean p5, p0, Lcz/acrobits/data/ItemData;->mShowDescription:Z

    return-void
.end method


# virtual methods
.method public getCondition()Lcz/acrobits/forms/condition/Condition;
    .locals 1

    .line 114
    iget-object v0, p0, Lcz/acrobits/data/ItemData;->mCondition:Lcz/acrobits/forms/condition/Condition;

    return-object v0
.end method

.method public getDescription()Ljava/lang/String;
    .locals 1

    .line 50
    iget-object v0, p0, Lcz/acrobits/data/ItemData;->mDescription:Ljava/lang/String;

    return-object v0
.end method

.method public getTitle()Ljava/lang/String;
    .locals 1

    .line 43
    iget-object v0, p0, Lcz/acrobits/data/ItemData;->mTitle:Ljava/lang/String;

    return-object v0
.end method

.method public getValue()Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation

    .line 57
    iget-object v0, p0, Lcz/acrobits/data/ItemData;->mValue:Ljava/lang/Object;

    return-object v0
.end method

.method public isLocked()Z
    .locals 1

    .line 64
    iget-boolean v0, p0, Lcz/acrobits/data/ItemData;->mIsLocked:Z

    return v0
.end method

.method public isShowDescription()Z
    .locals 1

    .line 71
    iget-boolean v0, p0, Lcz/acrobits/data/ItemData;->mShowDescription:Z

    return v0
.end method

.method public setCondition(Lcz/acrobits/forms/condition/Condition;)V
    .locals 0

    .line 121
    iput-object p1, p0, Lcz/acrobits/data/ItemData;->mCondition:Lcz/acrobits/forms/condition/Condition;

    return-void
.end method

.method public setDescription(Ljava/lang/String;)V
    .locals 0

    .line 85
    iput-object p1, p0, Lcz/acrobits/data/ItemData;->mDescription:Ljava/lang/String;

    return-void
.end method

.method public setLocked(Z)V
    .locals 0

    .line 99
    iput-boolean p1, p0, Lcz/acrobits/data/ItemData;->mIsLocked:Z

    return-void
.end method

.method public setShowDescription(Z)V
    .locals 0

    .line 106
    iput-boolean p1, p0, Lcz/acrobits/data/ItemData;->mShowDescription:Z

    return-void
.end method

.method public setTitle(Ljava/lang/String;)V
    .locals 0

    .line 78
    iput-object p1, p0, Lcz/acrobits/data/ItemData;->mTitle:Ljava/lang/String;

    return-void
.end method

.method public setValue(Ljava/lang/Object;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 92
    iput-object p1, p0, Lcz/acrobits/data/ItemData;->mValue:Ljava/lang/Object;

    return-void
.end method
