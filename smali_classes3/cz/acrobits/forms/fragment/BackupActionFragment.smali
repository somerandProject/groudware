.class public Lcz/acrobits/forms/fragment/BackupActionFragment;
.super Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;
.source "BackupActionFragment.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;,
        Lcz/acrobits/forms/fragment/BackupActionFragment$WidgetRefreshListener;
    }
.end annotation


# static fields
.field public static final ACTION_CANCEL:I = 0x3

.field public static final ACTION_DELETE:I = 0x2

.field public static final ACTION_RESTORE:I = 0x1

.field public static final ACTION_SHARE:I = 0x0

.field public static final MIME_TYPE:Ljava/lang/String; = "text/plain"


# instance fields
.field private mWidgetRefreshListener:Lcz/acrobits/forms/fragment/BackupActionFragment$WidgetRefreshListener;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 30
    invoke-direct {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;-><init>()V

    return-void
.end method

.method private getAdapter()Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Ljava/lang/Integer;

    .line 73
    sget v1, Lcz/acrobits/gui/R$string;->share:I

    .line 74
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget v1, Lcz/acrobits/gui/R$string;->restore:I

    .line 75
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget v1, Lcz/acrobits/gui/R$string;->delete:I

    .line 76
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget v1, Lcz/acrobits/gui/R$string;->cancel:I

    .line 77
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x3

    aput-object v1, v0, v2

    .line 73
    invoke-static {v0}, Lcz/acrobits/util/TextUtil;->getStrings([Ljava/lang/Integer;)Ljava/util/List;

    move-result-object v0

    .line 79
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 80
    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    .line 81
    invoke-static {v2}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 83
    :cond_0
    new-instance v0, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;

    invoke-virtual {p0}, Lcz/acrobits/forms/fragment/BackupActionFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-direct {v0, p0, v2, v1}, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;-><init>(Lcz/acrobits/forms/fragment/BackupActionFragment;Landroid/content/Context;Ljava/util/List;)V

    return-object v0
.end method

.method static synthetic lambda$onItemClick$1(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 115
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    .line 116
    new-instance p0, Lcz/acrobits/app/Application$TerminationIntent$Exit;

    invoke-direct {p0}, Lcz/acrobits/app/Application$TerminationIntent$Exit;-><init>()V

    invoke-static {p0}, Lcz/acrobits/app/Application;->terminate(Lcz/acrobits/app/Application$TerminationIntent;)V

    return-void
.end method

.method private onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/widget/AdapterView<",
            "*>;",
            "Landroid/view/View;",
            "IJ)V"
        }
    .end annotation

    .line 90
    new-instance p1, Ljava/io/File;

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/content/GuiContext;->getEventHistoryBackupFilePath()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    if-eqz p3, :cond_3

    const/4 p2, 0x1

    if-eq p3, p2, :cond_1

    const/4 p2, 0x2

    if-eq p3, p2, :cond_0

    goto/16 :goto_0

    .line 131
    :cond_0
    invoke-virtual {p1}, Ljava/io/File;->delete()Z

    move-result p1

    .line 132
    iget-object p2, p0, Lcz/acrobits/forms/fragment/BackupActionFragment;->mWidgetRefreshListener:Lcz/acrobits/forms/fragment/BackupActionFragment$WidgetRefreshListener;

    if-eqz p2, :cond_4

    .line 133
    invoke-interface {p2, p1}, Lcz/acrobits/forms/fragment/BackupActionFragment$WidgetRefreshListener;->refreshOnDelete(Z)V

    goto/16 :goto_0

    .line 109
    :cond_1
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/content/GuiContext;->restoreEventHistory()Z

    move-result p1

    if-eqz p1, :cond_2

    .line 111
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/forms/fragment/BackupActionFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p2

    invoke-direct {p1, p2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 112
    sget p2, Lcz/acrobits/gui/R$string;->success:I

    invoke-virtual {p1, p2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    const p2, 0x104000a

    .line 113
    sget-object p3, Lcz/acrobits/forms/fragment/BackupActionFragment$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/forms/fragment/BackupActionFragment$$ExternalSyntheticLambda0;

    invoke-virtual {p1, p2, p3}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 119
    sget p2, Lcz/acrobits/gui/R$string;->backup_restored_msg:I

    invoke-virtual {p1, p2}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 121
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    const/4 p2, 0x0

    .line 122
    invoke-virtual {p1, p2}, Landroidx/appcompat/app/AlertDialog;->setCancelable(Z)V

    .line 123
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 124
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    goto :goto_0

    .line 127
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/forms/fragment/BackupActionFragment;->getContext()Landroid/content/Context;

    move-result-object p1

    sget p3, Lcz/acrobits/gui/R$string;->unable_to_restore_history:I

    invoke-static {p1, p3, p2}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    goto :goto_0

    .line 94
    :cond_3
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p2

    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p3

    invoke-interface {p2, p1, p3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->saveToCache(Ljava/io/File;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    if-eqz p1, :cond_4

    .line 97
    new-instance p2, Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    invoke-direct {p2}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;-><init>()V

    .line 98
    invoke-virtual {p2, p1}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setUri(Landroid/net/Uri;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/R$string;->share_event_history:I

    .line 99
    invoke-virtual {p0, p2}, Lcz/acrobits/forms/fragment/BackupActionFragment;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setTitle(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object p1

    const-string p2, "text/plain"

    .line 100
    invoke-virtual {p1, p2}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setMimeType(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/R$string;->event_history_backup:I

    .line 101
    invoke-virtual {p0, p2}, Lcz/acrobits/forms/fragment/BackupActionFragment;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setSubject(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object p1

    .line 102
    invoke-virtual {p1}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->build()Lcz/acrobits/util/Util$ShareFileRequest;

    move-result-object p1

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/forms/fragment/BackupActionFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p2

    invoke-static {p2, p1}, Lcz/acrobits/util/Util;->shareFile(Landroid/app/Activity;Lcz/acrobits/util/Util$ShareFileRequest;)V

    :cond_4
    :goto_0
    return-void
.end method


# virtual methods
.method public synthetic lambda$onCreateView$0$cz-acrobits-forms-fragment-BackupActionFragment(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 62
    invoke-direct/range {p0 .. p5}, Lcz/acrobits/forms/fragment/BackupActionFragment;->onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V

    .line 63
    invoke-virtual {p0}, Lcz/acrobits/forms/fragment/BackupActionFragment;->dismiss()V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 46
    invoke-super {p0, p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onCreate(Landroid/os/Bundle;)V

    .line 47
    sget p1, Lcz/acrobits/gui/R$style;->HistoryBackupBottomSheetDialogTheme:I

    const/4 v0, 0x0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/forms/fragment/BackupActionFragment;->setStyle(II)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 0

    .line 56
    new-instance p1, Landroid/widget/ListView;

    invoke-virtual {p0}, Lcz/acrobits/forms/fragment/BackupActionFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p2

    invoke-direct {p1, p2}, Landroid/widget/ListView;-><init>(Landroid/content/Context;)V

    const-string p2, "@toolbar_background"

    .line 57
    invoke-static {p2}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p2

    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setBackgroundColor(I)V

    const/4 p2, 0x0

    .line 58
    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setDividerHeight(I)V

    .line 59
    invoke-direct {p0}, Lcz/acrobits/forms/fragment/BackupActionFragment;->getAdapter()Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 60
    new-instance p2, Lcz/acrobits/forms/fragment/BackupActionFragment$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/forms/fragment/BackupActionFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/fragment/BackupActionFragment;)V

    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    return-object p1
.end method

.method public setWidgetRefreshListener(Lcz/acrobits/forms/fragment/BackupActionFragment$WidgetRefreshListener;)V
    .locals 0

    .line 142
    iput-object p1, p0, Lcz/acrobits/forms/fragment/BackupActionFragment;->mWidgetRefreshListener:Lcz/acrobits/forms/fragment/BackupActionFragment$WidgetRefreshListener;

    return-void
.end method
