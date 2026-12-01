.class public abstract Lcz/acrobits/forms/activity/FormActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "FormActivity.java"

# interfaces
.implements Lcz/acrobits/forms/FormController;


# static fields
.field public static final EXTRA_FORM_JSON:Ljava/lang/String; = "FORM_JSON"

.field public static final EXTRA_FORM_NAME:Ljava/lang/String; = "FORM_NAME"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mForm:Lcz/acrobits/forms/widget/Form;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 35
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/FormActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/FormActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 29
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method


# virtual methods
.method protected varargs bail(I[Ljava/lang/Object;)V
    .locals 2

    .line 187
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/activity/FormActivity;->LOG:Lcz/acrobits/ali/Log;

    invoke-static {v0, v1, p1, p2}, Lcz/acrobits/util/LogUtil;->error(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Log;I[Ljava/lang/Object;)V

    .line 188
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->finish()V

    return-void
.end method

.method protected doLoad()V
    .locals 2

    .line 146
    iget-object v0, p0, Lcz/acrobits/forms/activity/FormActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->getStorage()Lcz/acrobits/forms/storage/Storage;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/Form;->load(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method protected doSave()V
    .locals 2

    .line 157
    iget-object v0, p0, Lcz/acrobits/forms/activity/FormActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->getStorage()Lcz/acrobits/forms/storage/Storage;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/Form;->save(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method protected doValidate()Z
    .locals 2

    .line 170
    iget-object v0, p0, Lcz/acrobits/forms/activity/FormActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->getStorage()Lcz/acrobits/forms/storage/Storage;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/Form;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    move-result v0

    return v0
.end method

.method public onBackPressed()V
    .locals 1

    .line 110
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->save()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 111
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onBackPressed()V

    goto :goto_0

    .line 113
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->onValidationFailed()V

    :goto_0
    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 4

    .line 52
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 53
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->getWindow()Landroid/view/Window;

    move-result-object p1

    const/16 v0, 0x10

    invoke-virtual {p1, v0}, Landroid/view/Window;->setSoftInputMode(I)V

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "FORM_JSON"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 55
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "FORM_NAME"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz p1, :cond_0

    .line 58
    invoke-static {p1}, Lcz/acrobits/ali/Json;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/forms/widget/Form;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/widget/Form;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/FormActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    if-nez p1, :cond_2

    .line 61
    sget p1, Lcz/acrobits/gui/R$string;->forms_activity_form_error_load:I

    new-array v0, v2, [Ljava/lang/Object;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/FormActivity;->bail(I[Ljava/lang/Object;)V

    return-void

    :cond_0
    if-nez v0, :cond_1

    .line 69
    sget p1, Lcz/acrobits/gui/R$string;->forms_activity_form_error_load:I

    new-array v0, v2, [Ljava/lang/Object;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/FormActivity;->bail(I[Ljava/lang/Object;)V

    return-void

    .line 73
    :cond_1
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getForm(Ljava/lang/String;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/forms/widget/Form;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/widget/Form;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/FormActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    if-nez p1, :cond_2

    .line 76
    sget p1, Lcz/acrobits/gui/R$string;->forms_activity_form_error_load_n:I

    new-array v1, v1, [Ljava/lang/Object;

    aput-object v0, v1, v2

    invoke-virtual {p0, p1, v1}, Lcz/acrobits/forms/activity/FormActivity;->bail(I[Ljava/lang/Object;)V

    return-void

    .line 80
    :cond_2
    iget-object p1, p0, Lcz/acrobits/forms/activity/FormActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Form;->setFormController(Lcz/acrobits/forms/FormController;)V

    .line 81
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    .line 82
    iget-object v3, p0, Lcz/acrobits/forms/activity/FormActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {v3, p1}, Lcz/acrobits/forms/widget/Form;->collectListeners(Ljava/util/Set;)V

    .line 83
    iget-object v3, p0, Lcz/acrobits/forms/activity/FormActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {v3, p1}, Lcz/acrobits/forms/widget/Form;->bindListeners(Ljava/util/Set;)V

    .line 84
    iget-object p1, p0, Lcz/acrobits/forms/activity/FormActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Form;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    if-nez p1, :cond_4

    if-nez v0, :cond_3

    .line 87
    sget p1, Lcz/acrobits/gui/R$string;->forms_activity_form_error_load:I

    new-array v0, v2, [Ljava/lang/Object;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/FormActivity;->bail(I[Ljava/lang/Object;)V

    goto :goto_0

    .line 89
    :cond_3
    sget p1, Lcz/acrobits/gui/R$string;->forms_activity_form_error_load_n:I

    new-array v1, v1, [Ljava/lang/Object;

    aput-object v0, v1, v2

    invoke-virtual {p0, p1, v1}, Lcz/acrobits/forms/activity/FormActivity;->bail(I[Ljava/lang/Object;)V

    goto :goto_0

    .line 91
    :cond_4
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/FormActivity;->setContentView(Landroid/view/View;)V

    :goto_0
    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 128
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-eq v0, v1, :cond_0

    .line 135
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 132
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->onBackPressed()V

    const/4 p1, 0x1

    return p1
.end method

.method protected onStart()V
    .locals 0

    .line 100
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onStart()V

    .line 101
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->doLoad()V

    return-void
.end method

.method public onValidationFailed()V
    .locals 0

    return-void
.end method

.method public open(Landroid/content/Intent;)V
    .locals 0

    .line 217
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/FormActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public reset()V
    .locals 2

    .line 197
    iget-object v0, p0, Lcz/acrobits/forms/activity/FormActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->getStorage()Lcz/acrobits/forms/storage/Storage;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/Form;->reset(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method public reset(Lcz/acrobits/forms/widget/KeyedWidget;)V
    .locals 2

    .line 205
    iget-object v0, p0, Lcz/acrobits/forms/activity/FormActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->getStorage()Lcz/acrobits/forms/storage/Storage;

    move-result-object v1

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/forms/widget/Form;->reset(Lcz/acrobits/forms/storage/Storage;Lcz/acrobits/forms/widget/KeyedWidget;)V

    return-void
.end method

.method public final save()Z
    .locals 1

    .line 227
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->doValidate()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 230
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/FormActivity;->doSave()V

    const/4 v0, 0x1

    return v0
.end method
