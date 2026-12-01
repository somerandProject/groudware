.class public abstract Lcz/acrobits/forms/widget/Item;
.super Lcz/acrobits/forms/widget/DraggableList;
.source "Item.java"

# interfaces
.implements Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/Item$Attributes;
    }
.end annotation


# instance fields
.field private mTitleDisabled:Ljava/lang/String;

.field private mTitleEnabled:Ljava/lang/String;


# direct methods
.method protected constructor <init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 46
    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/widget/DraggableList;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    if-nez p2, :cond_0

    return-void

    :cond_0
    const-string p1, "titleEnabled"

    .line 51
    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/Item;->mTitleEnabled:Ljava/lang/String;

    const-string p1, "titleDisabled"

    .line 52
    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/Item;->mTitleDisabled:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method protected getAdapter()Lcz/acrobits/settings/DraggableAdapter;
    .locals 5

    .line 60
    new-instance v0, Lcz/acrobits/settings/ItemAdapter;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/forms/widget/Item;->mDragStartListener:Lcz/acrobits/settings/OnDragStartListener;

    iget-object v3, p0, Lcz/acrobits/forms/widget/Item;->mTitleEnabled:Ljava/lang/String;

    iget-object v4, p0, Lcz/acrobits/forms/widget/Item;->mTitleDisabled:Ljava/lang/String;

    invoke-direct {v0, v1, v2, v3, v4}, Lcz/acrobits/settings/ItemAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;)V

    .line 62
    invoke-virtual {v0, p0}, Lcz/acrobits/settings/ItemAdapter;->setOnItemOrderChanged(Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;)V

    return-object v0
.end method

.method public getTitleDisabled()Ljava/lang/String;
    .locals 1

    .line 77
    iget-object v0, p0, Lcz/acrobits/forms/widget/Item;->mTitleDisabled:Ljava/lang/String;

    return-object v0
.end method

.method public getTitleEnabled()Ljava/lang/String;
    .locals 1

    .line 70
    iget-object v0, p0, Lcz/acrobits/forms/widget/Item;->mTitleEnabled:Ljava/lang/String;

    return-object v0
.end method
