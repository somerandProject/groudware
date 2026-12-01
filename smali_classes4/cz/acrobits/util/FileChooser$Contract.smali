.class public final Lcz/acrobits/util/FileChooser$Contract;
.super Landroidx/activity/result/contract/ActivityResultContract;
.source "FileChooser.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/FileChooser;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Contract"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/activity/result/contract/ActivityResultContract<",
        "Lcz/acrobits/util/FileChooser$ChooseFileOptions;",
        "Lcz/acrobits/util/FileChooser$Result;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nFileChooser.kt\nKotlin\n*S Kotlin\n*F\n+ 1 FileChooser.kt\ncz/acrobits/util/FileChooser$Contract\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n*L\n1#1,166:1\n1549#2:167\n1620#2,3:168\n37#3,2:171\n*S KotlinDebug\n*F\n+ 1 FileChooser.kt\ncz/acrobits/util/FileChooser$Contract\n*L\n91#1:167\n91#1:168,3\n91#1:171,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00030\u0001B\u0005\u00a2\u0006\u0002\u0010\u0004J\u0018\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0002H\u0016J\u0008\u0010\u000c\u001a\u00020\rH\u0002J\n\u0010\u000e\u001a\u0004\u0018\u00010\u0006H\u0002J\u001a\u0010\u000f\u001a\u00020\u00032\u0006\u0010\u0010\u001a\u00020\u00112\u0008\u0010\u0012\u001a\u0004\u0018\u00010\u0008H\u0016J\u0014\u0010\u0013\u001a\u00020\u0008*\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0002H\u0002R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcz/acrobits/util/FileChooser$Contract;",
        "Landroidx/activity/result/contract/ActivityResultContract;",
        "Lcz/acrobits/util/FileChooser$ChooseFileOptions;",
        "Lcz/acrobits/util/FileChooser$Result;",
        "()V",
        "currentTempPhotoPath",
        "Landroid/net/Uri;",
        "createIntent",
        "Landroid/content/Intent;",
        "context",
        "Landroid/content/Context;",
        "input",
        "createPhotoFileName",
        "",
        "getTempPhotoPath",
        "parseResult",
        "resultCode",
        "",
        "intent",
        "toIntent",
        "Lcz/acrobits/util/FileChooser$ChooseFileOption;",
        "options",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private currentTempPhotoPath:Landroid/net/Uri;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 52
    invoke-direct {p0}, Landroidx/activity/result/contract/ActivityResultContract;-><init>()V

    return-void
.end method

.method private final createPhotoFileName()Ljava/lang/String;
    .locals 5

    .line 63
    sget-object v0, Lkotlin/jvm/internal/StringCompanionObject;->INSTANCE:Lkotlin/jvm/internal/StringCompanionObject;

    const/4 v0, 0x1

    new-array v1, v0, [Ljava/lang/Object;

    new-instance v2, Ljava/text/SimpleDateFormat;

    sget-object v3, Ljava/util/Locale;->US:Ljava/util/Locale;

    const-string v4, "yyyyMMdd_HHmmss"

    invoke-direct {v2, v4, v3}, Ljava/text/SimpleDateFormat;-><init>(Ljava/lang/String;Ljava/util/Locale;)V

    new-instance v3, Ljava/util/Date;

    invoke-direct {v3}, Ljava/util/Date;-><init>()V

    invoke-virtual {v2, v3}, Ljava/text/SimpleDateFormat;->format(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    invoke-static {v1, v0}, Ljava/util/Arrays;->copyOf([Ljava/lang/Object;I)[Ljava/lang/Object;

    move-result-object v0

    const-string v1, "JPEG_%s_.jpg"

    invoke-static {v1, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "format(format, *args)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method private final getTempPhotoPath()Landroid/net/Uri;
    .locals 3

    .line 58
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-direct {p0}, Lcz/acrobits/util/FileChooser$Contract;->createPhotoFileName()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->createCacheFile(Ljava/lang/String;)Ljava/io/File;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v0

    return-object v0
.end method

.method private final toIntent(Lcz/acrobits/util/FileChooser$ChooseFileOption;Lcz/acrobits/util/FileChooser$ChooseFileOptions;)Landroid/content/Intent;
    .locals 2

    .line 146
    instance-of v0, p1, Lcz/acrobits/util/FileChooser$ChooseFileOption$MimeType;

    if-eqz v0, :cond_0

    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.intent.action.GET_CONTENT"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const-string v1, "android.intent.category.OPENABLE"

    .line 147
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addCategory(Ljava/lang/String;)Landroid/content/Intent;

    .line 148
    invoke-virtual {p2}, Lcz/acrobits/util/FileChooser$ChooseFileOptions;->getAllowMultiple()Z

    move-result p2

    const-string v1, "android.intent.extra.ALLOW_MULTIPLE"

    invoke-virtual {v0, v1, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 149
    check-cast p1, Lcz/acrobits/util/FileChooser$ChooseFileOption$MimeType;

    invoke-virtual {p1}, Lcz/acrobits/util/FileChooser$ChooseFileOption$MimeType;->getMimeType()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/content/Intent;->setType(Ljava/lang/String;)Landroid/content/Intent;

    goto :goto_0

    .line 151
    :cond_0
    instance-of p2, p1, Lcz/acrobits/util/FileChooser$ChooseFileOption$TakePhoto;

    if-eqz p2, :cond_1

    new-instance v0, Landroid/content/Intent;

    const-string p1, "android.media.action.IMAGE_CAPTURE"

    invoke-direct {v0, p1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 152
    invoke-direct {p0}, Lcz/acrobits/util/FileChooser$Contract;->getTempPhotoPath()Landroid/net/Uri;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/util/FileChooser$Contract;->currentTempPhotoPath:Landroid/net/Uri;

    .line 153
    check-cast p1, Landroid/os/Parcelable;

    const-string p2, "output"

    invoke-virtual {v0, p2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    goto :goto_0

    .line 155
    :cond_1
    instance-of p2, p1, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;

    if-eqz p2, :cond_2

    check-cast p1, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;

    invoke-virtual {p1}, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;->getIntent()Landroid/content/Intent;

    move-result-object v0

    :goto_0
    return-object v0

    :cond_2
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method


# virtual methods
.method public createIntent(Landroid/content/Context;Lcz/acrobits/util/FileChooser$ChooseFileOptions;)Landroid/content/Intent;
    .locals 5

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "input"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 68
    invoke-virtual {p2}, Lcz/acrobits/util/FileChooser$ChooseFileOptions;->getOptions()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_2

    .line 71
    new-instance p1, Landroid/content/Intent;

    const-string v0, "android.intent.action.CHOOSER"

    invoke-direct {p1, v0}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 72
    invoke-virtual {p2}, Lcz/acrobits/util/FileChooser$ChooseFileOptions;->getTitle()Ljava/lang/String;

    move-result-object v0

    const-string v1, "android.intent.extra.TITLE"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 75
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 78
    invoke-virtual {p2}, Lcz/acrobits/util/FileChooser$ChooseFileOptions;->getOptions()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    const/4 v2, 0x0

    const/4 v3, 0x1

    const/4 v4, 0x2

    if-le v1, v4, :cond_0

    .line 80
    invoke-virtual {p2}, Lcz/acrobits/util/FileChooser$ChooseFileOptions;->getOptions()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 81
    invoke-virtual {p2}, Lcz/acrobits/util/FileChooser$ChooseFileOptions;->getOptions()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1, v3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 82
    invoke-virtual {p2}, Lcz/acrobits/util/FileChooser$ChooseFileOptions;->getOptions()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1, v4}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/util/FileChooser$ChooseFileOption;

    goto :goto_0

    .line 86
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/util/FileChooser$ChooseFileOptions;->getOptions()Ljava/util/List;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    invoke-virtual {p2}, Lcz/acrobits/util/FileChooser$ChooseFileOptions;->getOptions()Ljava/util/List;

    move-result-object v4

    invoke-interface {v4}, Ljava/util/List;->size()I

    move-result v4

    sub-int/2addr v4, v3

    invoke-static {v1, v4}, Lkotlin/collections/CollectionsKt;->take(Ljava/lang/Iterable;I)Ljava/util/List;

    move-result-object v1

    check-cast v1, Ljava/util/Collection;

    invoke-interface {v0, v1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 87
    invoke-virtual {p2}, Lcz/acrobits/util/FileChooser$ChooseFileOptions;->getOptions()Ljava/util/List;

    move-result-object v1

    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->last(Ljava/util/List;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/util/FileChooser$ChooseFileOption;

    .line 90
    :goto_0
    invoke-direct {p0, v1, p2}, Lcz/acrobits/util/FileChooser$Contract;->toIntent(Lcz/acrobits/util/FileChooser$ChooseFileOption;Lcz/acrobits/util/FileChooser$ChooseFileOptions;)Landroid/content/Intent;

    move-result-object v1

    check-cast v1, Landroid/os/Parcelable;

    const-string v3, "android.intent.extra.INTENT"

    invoke-virtual {p1, v3, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 91
    check-cast v0, Ljava/lang/Iterable;

    .line 167
    new-instance v1, Ljava/util/ArrayList;

    const/16 v3, 0xa

    invoke-static {v0, v3}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v3

    invoke-direct {v1, v3}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v1, Ljava/util/Collection;

    .line 168
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    .line 169
    check-cast v3, Lcz/acrobits/util/FileChooser$ChooseFileOption;

    .line 91
    invoke-direct {p0, v3, p2}, Lcz/acrobits/util/FileChooser$Contract;->toIntent(Lcz/acrobits/util/FileChooser$ChooseFileOption;Lcz/acrobits/util/FileChooser$ChooseFileOptions;)Landroid/content/Intent;

    move-result-object v3

    .line 169
    invoke-interface {v1, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 170
    :cond_1
    check-cast v1, Ljava/util/List;

    .line 167
    check-cast v1, Ljava/util/Collection;

    new-array p2, v2, [Landroid/content/Intent;

    .line 172
    invoke-interface {v1, p2}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p2

    check-cast p2, [Landroid/os/Parcelable;

    const-string v0, "android.intent.extra.INITIAL_INTENTS"

    .line 91
    invoke-virtual {p1, v0, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;[Landroid/os/Parcelable;)Landroid/content/Intent;

    return-object p1

    .line 69
    :cond_2
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "options must not be empty"

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public bridge synthetic createIntent(Landroid/content/Context;Ljava/lang/Object;)Landroid/content/Intent;
    .locals 0

    .line 52
    check-cast p2, Lcz/acrobits/util/FileChooser$ChooseFileOptions;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/FileChooser$Contract;->createIntent(Landroid/content/Context;Lcz/acrobits/util/FileChooser$ChooseFileOptions;)Landroid/content/Intent;

    move-result-object p1

    return-object p1
.end method

.method public parseResult(ILandroid/content/Intent;)Lcz/acrobits/util/FileChooser$Result;
    .locals 3

    if-nez p1, :cond_0

    .line 99
    sget-object p1, Lcz/acrobits/util/FileChooser$Result$Error$Canceled;->INSTANCE:Lcz/acrobits/util/FileChooser$Result$Error$Canceled;

    check-cast p1, Lcz/acrobits/util/FileChooser$Result;

    return-object p1

    :cond_0
    const/4 v0, -0x1

    if-eq p1, v0, :cond_1

    .line 102
    new-instance p2, Lcz/acrobits/util/FileChooser$Result$Error$Unknown;

    invoke-direct {p2, p1}, Lcz/acrobits/util/FileChooser$Result$Error$Unknown;-><init>(I)V

    check-cast p2, Lcz/acrobits/util/FileChooser$Result;

    return-object p2

    :cond_1
    const/4 p1, 0x0

    if-eqz p2, :cond_7

    .line 106
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 107
    invoke-virtual {p2}, Landroid/content/Intent;->getClipData()Landroid/content/ClipData;

    move-result-object v1

    if-eqz v1, :cond_3

    .line 110
    invoke-virtual {v1}, Landroid/content/ClipData;->getItemCount()I

    move-result p2

    :goto_0
    if-ge p1, p2, :cond_4

    .line 112
    invoke-virtual {v1, p1}, Landroid/content/ClipData;->getItemAt(I)Landroid/content/ClipData$Item;

    move-result-object v2

    .line 113
    invoke-virtual {v2}, Landroid/content/ClipData$Item;->getUri()Landroid/net/Uri;

    move-result-object v2

    if-eqz v2, :cond_2

    .line 115
    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_2
    add-int/lit8 p1, p1, 0x1

    goto :goto_0

    .line 120
    :cond_3
    invoke-virtual {p2}, Landroid/content/Intent;->getData()Landroid/net/Uri;

    move-result-object p1

    if-eqz p1, :cond_4

    .line 122
    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 125
    :cond_4
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_5

    .line 126
    sget-object p1, Lcz/acrobits/util/FileChooser$Result$Error$NoneSelected;->INSTANCE:Lcz/acrobits/util/FileChooser$Result$Error$NoneSelected;

    check-cast p1, Lcz/acrobits/util/FileChooser$Result;

    return-object p1

    .line 128
    :cond_5
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result p1

    const/4 p2, 0x1

    if-ne p1, p2, :cond_6

    .line 129
    new-instance p1, Lcz/acrobits/util/FileChooser$Result$Success$Single;

    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->first(Ljava/util/List;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Landroid/net/Uri;

    invoke-direct {p1, p2}, Lcz/acrobits/util/FileChooser$Result$Success$Single;-><init>(Landroid/net/Uri;)V

    check-cast p1, Lcz/acrobits/util/FileChooser$Result;

    return-object p1

    .line 131
    :cond_6
    new-instance p1, Lcz/acrobits/util/FileChooser$Result$Success$Multiple;

    invoke-direct {p1, v0}, Lcz/acrobits/util/FileChooser$Result$Success$Multiple;-><init>(Ljava/util/List;)V

    check-cast p1, Lcz/acrobits/util/FileChooser$Result;

    return-object p1

    .line 134
    :cond_7
    iget-object p2, p0, Lcz/acrobits/util/FileChooser$Contract;->currentTempPhotoPath:Landroid/net/Uri;

    if-eqz p2, :cond_9

    .line 136
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p2

    iget-object v0, p0, Lcz/acrobits/util/FileChooser$Contract;->currentTempPhotoPath:Landroid/net/Uri;

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-direct {p0}, Lcz/acrobits/util/FileChooser$Contract;->createPhotoFileName()Ljava/lang/String;

    move-result-object v1

    invoke-interface {p2, v0, v1, p1, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Landroid/net/Uri;Ljava/lang/String;II)Landroid/net/Uri;

    move-result-object p1

    if-nez p1, :cond_8

    sget-object p1, Lcz/acrobits/util/FileChooser$Result$Error$NoneSelected;->INSTANCE:Lcz/acrobits/util/FileChooser$Result$Error$NoneSelected;

    check-cast p1, Lcz/acrobits/util/FileChooser$Result;

    return-object p1

    :cond_8
    const/4 p2, 0x0

    .line 137
    iput-object p2, p0, Lcz/acrobits/util/FileChooser$Contract;->currentTempPhotoPath:Landroid/net/Uri;

    .line 138
    new-instance p2, Lcz/acrobits/util/FileChooser$Result$Success$Single;

    invoke-direct {p2, p1}, Lcz/acrobits/util/FileChooser$Result$Success$Single;-><init>(Landroid/net/Uri;)V

    check-cast p2, Lcz/acrobits/util/FileChooser$Result;

    return-object p2

    .line 141
    :cond_9
    sget-object p1, Lcz/acrobits/util/FileChooser$Result$Error$NoneSelected;->INSTANCE:Lcz/acrobits/util/FileChooser$Result$Error$NoneSelected;

    check-cast p1, Lcz/acrobits/util/FileChooser$Result;

    return-object p1
.end method

.method public bridge synthetic parseResult(ILandroid/content/Intent;)Ljava/lang/Object;
    .locals 0

    .line 52
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/FileChooser$Contract;->parseResult(ILandroid/content/Intent;)Lcz/acrobits/util/FileChooser$Result;

    move-result-object p1

    return-object p1
.end method
