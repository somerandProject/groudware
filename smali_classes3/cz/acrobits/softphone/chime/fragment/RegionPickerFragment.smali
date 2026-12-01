.class public final Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;
.super Landroidx/fragment/app/DialogFragment;
.source "RegionPickerFragment.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nRegionPickerFragment.kt\nKotlin\n*S Kotlin\n*F\n+ 1 RegionPickerFragment.kt\ncz/acrobits/softphone/chime/fragment/RegionPickerFragment\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,70:1\n1#2:71\n1860#3,3:72\n*S KotlinDebug\n*F\n+ 1 RegionPickerFragment.kt\ncz/acrobits/softphone/chime/fragment/RegionPickerFragment\n*L\n35#1:72,3\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u0000 \u00132\u00020\u0001:\u0001\u0013B\'\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0018\u0010\u0004\u001a\u0014\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00060\u0005\u00a2\u0006\u0002\u0010\u0007J\u0006\u0010\r\u001a\u00020\u0003J\u0006\u0010\u000e\u001a\u00020\u0003J\u0012\u0010\u000f\u001a\u00020\u00102\u0008\u0010\u0011\u001a\u0004\u0018\u00010\u0012H\u0016R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R \u0010\u0004\u001a\u0014\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\n\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00030\u000c0\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;",
        "Landroidx/fragment/app/DialogFragment;",
        "mediaRegion",
        "",
        "callback",
        "Lkotlin/Function2;",
        "",
        "(Ljava/lang/String;Lkotlin/jvm/functions/Function2;)V",
        "activePosition",
        "",
        "dataList",
        "",
        "Lcz/acrobits/widget/StringMappingItem;",
        "getRegionName",
        "getRegionValue",
        "onCreateDialog",
        "Landroid/app/Dialog;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "Companion",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment$Companion;

.field public static final TAG:Ljava/lang/String; = "RegionPickerFragment"


# instance fields
.field private activePosition:I

.field private final callback:Lkotlin/jvm/functions/Function2;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function2<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private final dataList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/widget/StringMappingItem<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end field

.field private final mediaRegion:Ljava/lang/String;


# direct methods
.method public static synthetic $r8$lambda$xxnUBHG9LzVFADdlLzKxkOQYhMI(Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;Lcz/acrobits/widget/StringMappingItem;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->onCreateDialog$lambda$3(Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;Lcz/acrobits/widget/StringMappingItem;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->Companion:Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment$Companion;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Lkotlin/jvm/functions/Function2;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Ljava/lang/String;",
            "-",
            "Ljava/lang/String;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "mediaRegion"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callback"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    .line 13
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->mediaRegion:Ljava/lang/String;

    .line 14
    iput-object p2, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->callback:Lkotlin/jvm/functions/Function2;

    .line 23
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->dataList:Ljava/util/List;

    .line 27
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    .line 28
    invoke-virtual {p1}, Landroid/content/Context;->getAssets()Landroid/content/res/AssetManager;

    move-result-object p1

    if-eqz p1, :cond_5

    const-string p2, "chime_regions.json"

    .line 29
    invoke-virtual {p1, p2}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object p1

    if-eqz p1, :cond_5

    .line 30
    sget-object p2, Lkotlin/text/Charsets;->UTF_8:Ljava/nio/charset/Charset;

    new-instance v0, Ljava/io/InputStreamReader;

    invoke-direct {v0, p1, p2}, Ljava/io/InputStreamReader;-><init>(Ljava/io/InputStream;Ljava/nio/charset/Charset;)V

    check-cast v0, Ljava/io/Reader;

    const/16 p1, 0x2000

    instance-of p2, v0, Ljava/io/BufferedReader;

    if-eqz p2, :cond_0

    check-cast v0, Ljava/io/BufferedReader;

    goto :goto_0

    :cond_0
    new-instance p2, Ljava/io/BufferedReader;

    invoke-direct {p2, v0, p1}, Ljava/io/BufferedReader;-><init>(Ljava/io/Reader;I)V

    move-object v0, p2

    :goto_0
    check-cast v0, Ljava/io/Closeable;

    .line 31
    :try_start_0
    move-object p1, v0

    check-cast p1, Ljava/io/BufferedReader;

    check-cast p1, Ljava/io/Reader;

    invoke-static {p1}, Lkotlin/io/TextStreamsKt;->readText(Ljava/io/Reader;)Ljava/lang/String;

    move-result-object p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    const/4 p2, 0x0

    invoke-static {v0, p2}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    if-eqz p1, :cond_5

    .line 32
    invoke-static {p1}, Lcz/acrobits/ali/Json$Dict;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    if-eqz p1, :cond_5

    const-string v0, "regions"

    .line 33
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/ali/Json;

    if-eqz p1, :cond_5

    .line 34
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    if-eqz p1, :cond_5

    check-cast p1, Ljava/lang/Iterable;

    const/4 v0, 0x0

    .line 73
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_5

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    add-int/lit8 v2, v0, 0x1

    if-gez v0, :cond_1

    invoke-static {}, Lkotlin/collections/CollectionsKt;->throwIndexOverflow()V

    :cond_1
    check-cast v1, Lcz/acrobits/ali/Json;

    .line 36
    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    if-eqz v1, :cond_4

    const-string v3, "value"

    .line 39
    invoke-virtual {v1, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/ali/Json;

    if-eqz v3, :cond_2

    invoke-virtual {v3}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v3

    goto :goto_2

    :cond_2
    move-object v3, p2

    :goto_2
    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 40
    iget-object v4, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->dataList:Ljava/util/List;

    new-instance v5, Lcz/acrobits/widget/StringMappingItem;

    const-string v6, "name"

    invoke-virtual {v1, v6}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/ali/Json;

    if-eqz v1, :cond_3

    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v1

    goto :goto_3

    :cond_3
    move-object v1, p2

    :goto_3
    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-direct {v5, v1, v3}, Lcz/acrobits/widget/StringMappingItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    invoke-interface {v4, v5}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 41
    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->mediaRegion:Ljava/lang/String;

    invoke-static {v3, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_4

    .line 42
    iput v0, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->activePosition:I

    :cond_4
    move v0, v2

    goto :goto_1

    :catchall_0
    move-exception p1

    .line 31
    :try_start_1
    throw p1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    :catchall_1
    move-exception p2

    invoke-static {v0, p1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    throw p2

    :cond_5
    return-void
.end method

.method private static final onCreateDialog$lambda$3(Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;Lcz/acrobits/widget/StringMappingItem;)V
    .locals 2

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 59
    iget-object p0, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->callback:Lkotlin/jvm/functions/Function2;

    invoke-virtual {p1}, Lcz/acrobits/widget/StringMappingItem;->getName()Ljava/lang/String;

    move-result-object v0

    const-string v1, "data.name"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p1}, Lcz/acrobits/widget/StringMappingItem;->getValue()Ljava/lang/Object;

    move-result-object p1

    const-string v1, "data.value"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {p0, v0, p1}, Lkotlin/jvm/functions/Function2;->invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public final getRegionName()Ljava/lang/String;
    .locals 2

    .line 64
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->dataList:Ljava/util/List;

    iget v1, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->activePosition:I

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/widget/StringMappingItem;

    invoke-virtual {v0}, Lcz/acrobits/widget/StringMappingItem;->getName()Ljava/lang/String;

    move-result-object v0

    const-string v1, "dataList[activePosition].name"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method public final getRegionValue()Ljava/lang/String;
    .locals 2

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->dataList:Ljava/util/List;

    iget v1, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->activePosition:I

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/widget/StringMappingItem;

    invoke-virtual {v0}, Lcz/acrobits/widget/StringMappingItem;->getValue()Ljava/lang/Object;

    move-result-object v0

    const-string v1, "dataList[activePosition].value"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public onCreateDialog(Landroid/os/Bundle;)Landroid/app/Dialog;
    .locals 6

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->requireContext()Landroid/content/Context;

    move-result-object v1

    const-string p1, "requireContext()"

    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 54
    new-instance p1, Lcz/acrobits/widget/MappingSelectDialog;

    .line 56
    iget-object v2, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->dataList:Ljava/util/List;

    .line 57
    iget v0, p0, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->activePosition:I

    invoke-interface {v2, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    move-object v3, v0

    check-cast v3, Lcz/acrobits/widget/StringMappingItem;

    .line 58
    sget v4, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_host_regions:I

    .line 53
    new-instance v5, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment$$ExternalSyntheticLambda0;

    invoke-direct {v5, p0}, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;)V

    move-object v0, p1

    .line 54
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/widget/MappingSelectDialog;-><init>(Landroid/content/Context;Ljava/util/List;Lcz/acrobits/widget/StringMappingItem;ILcz/acrobits/widget/MappingSelectDialog$OnOptionSelected;)V

    .line 60
    invoke-virtual {p1}, Lcz/acrobits/widget/MappingSelectDialog;->getDialog()Landroid/app/Dialog;

    move-result-object p1

    const-string v0, "dialog.dialog"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method
