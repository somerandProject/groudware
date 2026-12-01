.class public Lcz/acrobits/softphone/media/SAFContracts$GetFiles;
.super Landroidx/activity/result/contract/ActivityResultContract;
.source "SAFContracts.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/media/SAFContracts;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "GetFiles"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/activity/result/contract/ActivityResultContract<",
        "Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;",
        "Ljava/util/List<",
        "Landroid/net/Uri;",
        ">;>;"
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 110
    invoke-direct {p0}, Landroidx/activity/result/contract/ActivityResultContract;-><init>()V

    return-void
.end method

.method static synthetic lambda$parseResult$0(Landroid/content/ClipData;I)Landroid/net/Uri;
    .locals 0

    .line 152
    invoke-virtual {p0, p1}, Landroid/content/ClipData;->getItemAt(I)Landroid/content/ClipData$Item;

    move-result-object p0

    invoke-virtual {p0}, Landroid/content/ClipData$Item;->getUri()Landroid/net/Uri;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public createIntent(Landroid/content/Context;Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;)Landroid/content/Intent;
    .locals 2

    if-eqz p2, :cond_0

    goto :goto_0

    .line 119
    :cond_0
    new-instance p1, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;

    invoke-direct {p1}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;-><init>()V

    invoke-virtual {p1}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->build()Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;

    move-result-object p2

    .line 121
    :goto_0
    new-instance p1, Landroid/content/Intent;

    invoke-direct {p1}, Landroid/content/Intent;-><init>()V

    const-string v0, "*/*"

    .line 122
    invoke-virtual {p1, v0}, Landroid/content/Intent;->setType(Ljava/lang/String;)Landroid/content/Intent;

    .line 124
    invoke-static {p2}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;->-$$Nest$fgetmMimeTypes(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;)Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_1

    .line 125
    invoke-static {p2}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;->-$$Nest$fgetmMimeTypes(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;)Ljava/util/Set;

    move-result-object v0

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/String;

    invoke-interface {v0, v1}, Ljava/util/Set;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/String;

    const-string v1, "android.intent.extra.MIME_TYPES"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;[Ljava/lang/String;)Landroid/content/Intent;

    .line 127
    :cond_1
    invoke-static {p2}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;->-$$Nest$fgetmSingleSelect(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;)Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    const-string v1, "android.intent.extra.ALLOW_MULTIPLE"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    const-string v0, "android.intent.action.OPEN_DOCUMENT"

    .line 128
    invoke-virtual {p1, v0}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    .line 130
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-lt v0, v1, :cond_2

    invoke-static {p2}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;->-$$Nest$fgetmSupportVirtualFiles(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;)Z

    move-result p2

    if-nez p2, :cond_3

    :cond_2
    const-string p2, "android.intent.category.OPENABLE"

    .line 131
    invoke-virtual {p1, p2}, Landroid/content/Intent;->addCategory(Ljava/lang/String;)Landroid/content/Intent;

    :cond_3
    return-object p1
.end method

.method public bridge synthetic createIntent(Landroid/content/Context;Ljava/lang/Object;)Landroid/content/Intent;
    .locals 0

    .line 110
    check-cast p2, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/media/SAFContracts$GetFiles;->createIntent(Landroid/content/Context;Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;)Landroid/content/Intent;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic parseResult(ILandroid/content/Intent;)Ljava/lang/Object;
    .locals 0

    .line 110
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/media/SAFContracts$GetFiles;->parseResult(ILandroid/content/Intent;)Ljava/util/List;

    move-result-object p1

    return-object p1
.end method

.method public parseResult(ILandroid/content/Intent;)Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I",
            "Landroid/content/Intent;",
            ")",
            "Ljava/util/List<",
            "Landroid/net/Uri;",
            ">;"
        }
    .end annotation

    const/4 v0, -0x1

    if-ne p1, v0, :cond_5

    if-nez p2, :cond_0

    goto :goto_1

    .line 146
    :cond_0
    invoke-virtual {p2}, Landroid/content/Intent;->getClipData()Landroid/content/ClipData;

    move-result-object p1

    if-nez p1, :cond_2

    .line 147
    invoke-virtual {p2}, Landroid/content/Intent;->getData()Landroid/net/Uri;

    move-result-object p1

    if-eqz p1, :cond_1

    invoke-virtual {p2}, Landroid/content/Intent;->getData()Landroid/net/Uri;

    move-result-object p1

    invoke-static {p1}, Ljava/util/Collections;->singletonList(Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    goto :goto_0

    :cond_1
    invoke-static {}, Ljava/util/Collections;->emptyList()Ljava/util/List;

    move-result-object p1

    goto :goto_0

    .line 150
    :cond_2
    invoke-virtual {p2}, Landroid/content/Intent;->getClipData()Landroid/content/ClipData;

    move-result-object p1

    if-eqz p1, :cond_3

    const/4 p2, 0x0

    .line 151
    invoke-virtual {p1}, Landroid/content/ClipData;->getItemCount()I

    move-result v0

    invoke-static {p2, v0}, Lj$/util/stream/IntStream$-CC;->range(II)Lj$/util/stream/IntStream;

    move-result-object p2

    new-instance v0, Lcz/acrobits/softphone/media/SAFContracts$GetFiles$$ExternalSyntheticLambda0;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/media/SAFContracts$GetFiles$$ExternalSyntheticLambda0;-><init>(Landroid/content/ClipData;)V

    .line 152
    invoke-interface {p2, v0}, Lj$/util/stream/IntStream;->mapToObj(Lj$/util/function/IntFunction;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 153
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object p2

    invoke-interface {p1, p2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    goto :goto_0

    .line 154
    :cond_3
    invoke-static {}, Ljava/util/Collections;->emptyList()Ljava/util/List;

    move-result-object p1

    .line 158
    :goto_0
    sget p2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v0, 0x1e

    if-lt p2, v0, :cond_4

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p2

    if-nez p2, :cond_4

    .line 159
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p2

    const/4 v0, 0x1

    invoke-interface {p2, p1, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->takePersistableUriPermission(Ljava/util/List;I)V

    :cond_4
    return-object p1

    .line 142
    :cond_5
    :goto_1
    invoke-static {}, Ljava/util/Collections;->emptyList()Ljava/util/List;

    move-result-object p1

    return-object p1
.end method
