.class Lcz/acrobits/forms/widget/ContactSourcesWidget$1;
.super Ljava/lang/Object;
.source "ContactSourcesWidget.java"

# interfaces
.implements Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/ContactSourcesWidget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/widget/ContactSourcesWidget;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/widget/ContactSourcesWidget;)V
    .locals 0

    .line 125
    iput-object p1, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget$1;->this$0:Lcz/acrobits/forms/widget/ContactSourcesWidget;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onItemPrimaryActionClicked(Ljava/lang/String;)V
    .locals 0

    .line 131
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/ContactSourcesWidget$1;->onItemSecondaryActionClicked(Ljava/lang/String;)V

    return-void
.end method

.method public onItemSecondaryActionClicked(Ljava/lang/String;)V
    .locals 4

    .line 139
    iget-object v0, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget$1;->this$0:Lcz/acrobits/forms/widget/ContactSourcesWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/ContactSourcesWidget;->-$$Nest$fgetmContactSources(Lcz/acrobits/forms/widget/ContactSourcesWidget;)Ljava/util/HashMap;

    move-result-object v0

    invoke-virtual {v0, p1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;

    .line 141
    iget-object v1, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget$1;->this$0:Lcz/acrobits/forms/widget/ContactSourcesWidget;

    invoke-virtual {v1}, Lcz/acrobits/forms/widget/ContactSourcesWidget;->getValue()Ljava/lang/Object;

    move-result-object v1

    const-string v2, ""

    invoke-static {v1, v2}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    const-string v2, ","

    invoke-virtual {v1, v2}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v1

    invoke-static {v1, p1}, Lcz/acrobits/commons/util/CollectionUtil;->contains([Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 142
    invoke-virtual {v0}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->getForm()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_0

    .line 143
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    new-instance v1, Landroid/content/Intent;

    .line 144
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    const-class v3, Lcz/acrobits/forms/activity/PreferencesActivity;

    invoke-direct {v1, v2, v3}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 145
    invoke-virtual {v0}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->getForm()Ljava/lang/String;

    move-result-object v2

    const-string v3, "FORM_NAME"

    invoke-virtual {v1, v3, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v1

    .line 146
    invoke-virtual {v0}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->getTitle()Ljava/lang/String;

    move-result-object v0

    const-string v2, "LABEL"

    invoke-virtual {v1, v2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    .line 143
    invoke-virtual {p1, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    :cond_0
    return-void
.end method
