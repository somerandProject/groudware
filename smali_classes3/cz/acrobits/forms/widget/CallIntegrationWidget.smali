.class public Lcz/acrobits/forms/widget/CallIntegrationWidget;
.super Lcz/acrobits/forms/widget/SwitchWidget;
.source "CallIntegrationWidget.java"


# instance fields
.field private mStorage:Lcz/acrobits/forms/storage/Storage;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 18
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method


# virtual methods
.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 0

    .line 26
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 27
    iput-object p1, p0, Lcz/acrobits/forms/widget/CallIntegrationWidget;->mStorage:Lcz/acrobits/forms/storage/Storage;

    return-void
.end method

.method protected valueChanged(Ljava/lang/Object;)V
    .locals 0

    .line 36
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget;->valueChanged(Ljava/lang/Object;)V

    .line 37
    iget-object p1, p0, Lcz/acrobits/forms/widget/CallIntegrationWidget;->mStorage:Lcz/acrobits/forms/storage/Storage;

    if-eqz p1, :cond_0

    .line 38
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/CallIntegrationWidget;->save(Lcz/acrobits/forms/storage/Storage;)V

    :cond_0
    return-void
.end method
