.class public Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;
.super Lcz/acrobits/data/ItemData;
.source "ContactSourcesWidget.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/ContactSourcesWidget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Item"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/data/ItemData<",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation


# instance fields
.field private mForm:Ljava/lang/String;

.field private mShowLoginStatus:Z


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Z)V
    .locals 6

    const/4 v4, 0x0

    const/4 v5, 0x1

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    .line 60
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/data/ItemData;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Object;ZZ)V

    .line 61
    iput-boolean p5, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->mShowLoginStatus:Z

    .line 62
    iput-object p4, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->mForm:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public getForm()Ljava/lang/String;
    .locals 1

    .line 69
    iget-object v0, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->mForm:Ljava/lang/String;

    return-object v0
.end method

.method public isShowLoginStatus()Z
    .locals 1

    .line 76
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->mShowLoginStatus:Z

    return v0
.end method

.method public setShowLoginStatus(Z)V
    .locals 0

    .line 83
    iput-boolean p1, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->mShowLoginStatus:Z

    return-void
.end method
