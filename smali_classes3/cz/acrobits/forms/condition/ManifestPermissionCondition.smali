.class public Lcz/acrobits/forms/condition/ManifestPermissionCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "ManifestPermissionCondition.java"

# interfaces
.implements Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/ManifestPermissionCondition$Attributes;
    }
.end annotation


# instance fields
.field private mPermission:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 56
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "permission"

    .line 58
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/condition/ManifestPermissionCondition;->mPermission:Ljava/lang/String;

    :cond_0
    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 1

    .line 77
    instance-of v0, p1, Lcz/acrobits/forms/widget/Widget;

    if-eqz v0, :cond_0

    .line 78
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/Item;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    :cond_0
    return-void
.end method

.method protected evaluate()Z
    .locals 2

    .line 66
    iget-object v0, p0, Lcz/acrobits/forms/condition/ManifestPermissionCondition;->mPermission:Ljava/lang/String;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 68
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->getManifestPermissions()Ljava/util/List;

    move-result-object v0

    .line 69
    iget-object v1, p0, Lcz/acrobits/forms/condition/ManifestPermissionCondition;->mPermission:Ljava/lang/String;

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    return v0
.end method

.method public synthetic onBeforeValueChanged(Ljava/lang/Object;Ljava/lang/Object;)Z
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener$-CC;->$default$onBeforeValueChanged(Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public onValueChanged(Ljava/lang/Object;)V
    .locals 0

    .line 86
    invoke-virtual {p0}, Lcz/acrobits/forms/condition/ManifestPermissionCondition;->evaluate()Z

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/condition/ManifestPermissionCondition;->conditionChanged(Z)V

    return-void
.end method
