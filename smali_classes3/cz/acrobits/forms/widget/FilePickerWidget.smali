.class public Lcz/acrobits/forms/widget/FilePickerWidget;
.super Lcz/acrobits/forms/widget/Widget;
.source "FilePickerWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/FilePickerWidget$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mFilePickerLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mFilename:Landroid/widget/TextView;

.field private final mType:Ljava/lang/String;


# direct methods
.method public static synthetic $r8$lambda$Fot99bKAP6Wf53oQbcLT1zk1dl0(Lcz/acrobits/forms/widget/FilePickerWidget;Landroid/net/Uri;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/FilePickerWidget;->onFileSelected(Landroid/net/Uri;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 27
    const-class v0, Lcz/acrobits/forms/widget/FilePickerWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/FilePickerWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 55
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/Widget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-nez p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const-string v0, "type"

    .line 57
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    :goto_0
    const-string v0, "*/*"

    invoke-static {p1, v0}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    iput-object p1, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mType:Ljava/lang/String;

    .line 59
    new-instance p1, Lcz/acrobits/forms/widget/FilePickerWidget$1;

    invoke-direct {p1, p0}, Lcz/acrobits/forms/widget/FilePickerWidget$1;-><init>(Lcz/acrobits/forms/widget/FilePickerWidget;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/FilePickerWidget;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    return-void
.end method

.method private onFileSelected(Landroid/net/Uri;)V
    .locals 0

    if-nez p1, :cond_0

    return-void

    .line 134
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/FilePickerWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 6

    .line 76
    iget-object v0, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mTitle:Ljava/lang/String;

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 79
    :cond_0
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v1, 0x1

    .line 80
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 81
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/FilePickerWidget;->createTitleView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    .line 82
    iget-object v2, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mTitle:Ljava/lang/String;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 83
    invoke-virtual {v1}, Landroid/widget/TextView;->getPaddingLeft()I

    move-result v2

    invoke-virtual {v1}, Landroid/widget/TextView;->getPaddingTop()I

    move-result v3

    .line 84
    invoke-virtual {v1}, Landroid/widget/TextView;->getPaddingRight()I

    move-result v4

    const/4 v5, 0x0

    .line 83
    invoke-virtual {v1, v2, v3, v4, v5}, Landroid/widget/TextView;->setPadding(IIII)V

    .line 86
    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v3, -0x2

    invoke-direct {v2, v3, v3}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 87
    sget-object v1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v2, Lcz/acrobits/gui/R$attr;->settingsSelectStyle:I

    invoke-virtual {v1, p1, v2}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mFilename:Landroid/widget/TextView;

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/FilePickerWidget;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/net/Uri;

    invoke-virtual {p0, v1}, Lcz/acrobits/forms/widget/FilePickerWidget;->showFileName(Landroid/net/Uri;)V

    .line 89
    iget-object v1, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mFilename:Landroid/widget/TextView;

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 91
    iget-object v1, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mDescription:Ljava/lang/String;

    if-eqz v1, :cond_1

    .line 93
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/FilePickerWidget;->createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    .line 94
    iget-object v2, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mDescription:Ljava/lang/String;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 95
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 96
    invoke-virtual {v1, v5}, Landroid/widget/TextView;->setEnabled(Z)V

    .line 99
    :cond_1
    new-instance v1, Lcz/acrobits/forms/widget/FilePickerWidget$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/FilePickerWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/FilePickerWidget;)V

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 101
    new-instance v1, Landroidx/activity/result/contract/ActivityResultContracts$GetContent;

    invoke-direct {v1}, Landroidx/activity/result/contract/ActivityResultContracts$GetContent;-><init>()V

    new-instance v2, Lcz/acrobits/forms/widget/FilePickerWidget$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0}, Lcz/acrobits/forms/widget/FilePickerWidget$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/widget/FilePickerWidget;)V

    invoke-virtual {p1, v1, v2}, Lcz/acrobits/app/Activity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mFilePickerLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-object v0
.end method

.method public synthetic lambda$createView$0$cz-acrobits-forms-widget-FilePickerWidget(Landroid/view/View;)V
    .locals 1

    .line 99
    iget-object p1, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mFilePickerLauncher:Landroidx/activity/result/ActivityResultLauncher;

    iget-object v0, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mType:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method public showFileName(Landroid/net/Uri;)V
    .locals 2

    .line 122
    iget-object v0, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mFilename:Landroid/widget/TextView;

    if-eqz p1, :cond_0

    .line 123
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1, p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 124
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/R$string;->no_file:I

    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 122
    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public showFileName(Ljava/io/File;)V
    .locals 2

    .line 113
    iget-object v0, p0, Lcz/acrobits/forms/widget/FilePickerWidget;->mFilename:Landroid/widget/TextView;

    if-eqz p1, :cond_0

    .line 114
    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 115
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/R$string;->no_file:I

    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 113
    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method
