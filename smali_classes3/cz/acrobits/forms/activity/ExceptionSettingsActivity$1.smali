.class Lcz/acrobits/forms/activity/ExceptionSettingsActivity$1;
.super Landroid/widget/ArrayAdapter;
.source "ExceptionSettingsActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/ExceptionSettingsActivity;->createExceptionsList([Lcz/acrobits/libsoftphone/data/CertificateExceptions;)Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroid/widget/ArrayAdapter<",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/ExceptionSettingsActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/ExceptionSettingsActivity;Landroid/content/Context;IILjava/util/List;)V
    .locals 0

    .line 96
    iput-object p1, p0, Lcz/acrobits/forms/activity/ExceptionSettingsActivity$1;->this$0:Lcz/acrobits/forms/activity/ExceptionSettingsActivity;

    invoke-direct {p0, p2, p3, p4, p5}, Landroid/widget/ArrayAdapter;-><init>(Landroid/content/Context;IILjava/util/List;)V

    return-void
.end method


# virtual methods
.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 0

    .line 106
    invoke-super {p0, p1, p2, p3}, Landroid/widget/ArrayAdapter;->getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    const p2, 0x1020014

    .line 107
    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    .line 108
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p3

    invoke-virtual {p3}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object p3

    invoke-virtual {p2, p3}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    const/high16 p3, -0x1000000

    .line 109
    invoke-virtual {p2, p3}, Landroid/widget/TextView;->setTextColor(I)V

    const/4 p2, -0x1

    .line 110
    invoke-virtual {p1, p2}, Landroid/view/View;->setBackgroundColor(I)V

    return-object p1
.end method
