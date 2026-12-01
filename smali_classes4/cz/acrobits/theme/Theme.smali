.class public Lcz/acrobits/theme/Theme;
.super Ljava/lang/Object;
.source "Theme.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/theme/Theme$VariantConstructor;,
        Lcz/acrobits/theme/Theme$OnDone;,
        Lcz/acrobits/theme/Theme$Dpi;
    }
.end annotation


# static fields
.field public static DEBUG:Z = false

.field public static final HDPI:I = 0xf0

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MDPI:I = 0xa0

.field private static final META_THEME:Ljava/lang/String; = "cz.acrobits.theme"

.field private static final PATH_COMPARATOR:Ljava/util/Comparator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Comparator<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public static final THEME_XML:Ljava/lang/String; = "theme.xml"

.field public static final XHDPI:I = 0x140

.field public static final XXHDPI:I = 0x1e0

.field private static mDpi:Ljava/lang/Integer;

.field public static final onDone:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/theme/Theme$OnDone;",
            ">;"
        }
    .end annotation
.end field

.field private static final sInstance:Lcz/acrobits/commons/ref/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Lazy<",
            "Lcz/acrobits/theme/Theme;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field protected mColors:Lcz/acrobits/theme/Colors;

.field protected mDimensions:Lcz/acrobits/theme/Dimensions;

.field protected mDrawables:Lcz/acrobits/theme/Drawables;

.field protected mForms:Lcz/acrobits/theme/Forms;

.field protected mStylesheet:Lcz/acrobits/theme/Stylesheet;


# direct methods
.method public static synthetic $r8$lambda$d13aS6NFzGn_5E0nnlDEvXaP4DE()Lcz/acrobits/theme/Theme;
    .locals 1

    invoke-static {}, Lcz/acrobits/theme/Theme;->create()Lcz/acrobits/theme/Theme;

    move-result-object v0

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 56
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/theme/Theme;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x0

    .line 65
    sput-boolean v0, Lcz/acrobits/theme/Theme;->DEBUG:Z

    .line 93
    new-instance v0, Lcz/acrobits/theme/Theme$1;

    invoke-direct {v0}, Lcz/acrobits/theme/Theme$1;-><init>()V

    sput-object v0, Lcz/acrobits/theme/Theme;->PATH_COMPARATOR:Ljava/util/Comparator;

    .line 141
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    sput-object v0, Lcz/acrobits/theme/Theme;->onDone:Ljava/util/Set;

    .line 144
    sget-object v0, Lcz/acrobits/theme/Theme$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/theme/Theme$$ExternalSyntheticLambda1;

    invoke-static {v0}, Lcz/acrobits/commons/ref/Lazy;->of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/Theme;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    const/4 v0, 0x0

    .line 147
    sput-object v0, Lcz/acrobits/theme/Theme;->mDpi:Ljava/lang/Integer;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 52
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private addVariants(Lcz/acrobits/theme/variant/Variants;Landroid/content/res/AssetManager;Ljava/io/File;Ljava/io/File;)V
    .locals 8

    .line 518
    new-instance v0, Ljava/io/File;

    invoke-virtual {p4}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, p3, v1}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    const/4 v1, 0x0

    .line 521
    :try_start_0
    invoke-virtual {v0}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p2, v2}, Landroid/content/res/AssetManager;->list(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v2

    array-length v3, v2

    move v4, v1

    :goto_0
    if-ge v4, v3, :cond_1

    aget-object v5, v2, v4

    const/16 v6, 0x2e

    .line 523
    invoke-virtual {v5, v6}, Ljava/lang/String;->indexOf(I)I

    move-result v6

    const/4 v7, -0x1

    if-ne v6, v7, :cond_0

    .line 524
    new-instance v6, Ljava/io/File;

    invoke-direct {v6, p4, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-direct {p0, p1, p2, p3, v6}, Lcz/acrobits/theme/Theme;->addVariants(Lcz/acrobits/theme/variant/Variants;Landroid/content/res/AssetManager;Ljava/io/File;Ljava/io/File;)V

    goto :goto_1

    .line 526
    :cond_0
    new-instance v6, Lcz/acrobits/theme/variant/AssetVariant;

    new-instance v7, Ljava/io/File;

    invoke-direct {v7, v0, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-direct {v6, v7}, Lcz/acrobits/theme/variant/AssetVariant;-><init>(Ljava/io/File;)V

    new-instance v7, Ljava/io/File;

    invoke-direct {v7, p4, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-virtual {p1, v6, v7}, Lcz/acrobits/theme/variant/Variants;->put(Lcz/acrobits/theme/variant/Variant;Ljava/io/File;)Z
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    :goto_1
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :catch_0
    move-exception p1

    .line 531
    sget-object p2, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 p3, 0x2

    new-array p3, p3, [Ljava/lang/Object;

    aput-object v0, p3, v1

    const/4 p4, 0x1

    aput-object p1, p3, p4

    const-string p1, "Failed listing \u201c%s\u201d in assets: %s"

    invoke-virtual {p2, p1, p3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_1
    return-void
.end method

.method private addVariantsInFilesystem(Lcz/acrobits/theme/variant/Variants;Lcz/acrobits/theme/Theme$VariantConstructor;Ljava/io/File;Ljava/io/File;Ljava/io/File;)V
    .locals 12

    .line 655
    new-instance v0, Ljava/io/File;

    invoke-virtual/range {p5 .. p5}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v1

    move-object v8, p3

    invoke-direct {v0, p3, v1}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    .line 656
    invoke-virtual {v0}, Ljava/io/File;->listFiles()[Ljava/io/File;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 661
    :cond_0
    array-length v1, v0

    const/4 v9, 0x0

    move v10, v9

    :goto_0
    if-ge v10, v1, :cond_3

    aget-object v2, v0, v10

    .line 663
    invoke-virtual {v2}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v3, v9}, Ljava/lang/String;->charAt(I)C

    move-result v3

    const/16 v4, 0x2e

    if-ne v3, v4, :cond_1

    move-object v5, p1

    move-object v3, p2

    move-object/from16 v4, p4

    move-object/from16 v11, p5

    goto :goto_1

    .line 666
    :cond_1
    new-instance v7, Ljava/io/File;

    invoke-virtual {v2}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v3

    move-object/from16 v11, p5

    invoke-direct {v7, v11, v3}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    .line 667
    invoke-virtual {v2}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v2, v4}, Ljava/lang/String;->indexOf(I)I

    move-result v2

    const/4 v3, -0x1

    if-ne v2, v3, :cond_2

    move-object v2, p0

    move-object v3, p1

    move-object v4, p2

    move-object v5, p3

    move-object/from16 v6, p4

    .line 668
    invoke-direct/range {v2 .. v7}, Lcz/acrobits/theme/Theme;->addVariantsInFilesystem(Lcz/acrobits/theme/variant/Variants;Lcz/acrobits/theme/Theme$VariantConstructor;Ljava/io/File;Ljava/io/File;Ljava/io/File;)V

    move-object v5, p1

    move-object v3, p2

    move-object/from16 v4, p4

    goto :goto_1

    .line 670
    :cond_2
    new-instance v2, Ljava/io/File;

    invoke-virtual {v7}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v3

    move-object/from16 v4, p4

    invoke-direct {v2, v4, v3}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    move-object v3, p2

    invoke-interface {p2, v2}, Lcz/acrobits/theme/Theme$VariantConstructor;->construct(Ljava/io/File;)Lcz/acrobits/theme/variant/Variant;

    move-result-object v2

    move-object v5, p1

    invoke-virtual {p1, v2, v7}, Lcz/acrobits/theme/variant/Variants;->put(Lcz/acrobits/theme/variant/Variant;Ljava/io/File;)Z

    :goto_1
    add-int/lit8 v10, v10, 0x1

    goto :goto_0

    :cond_3
    return-void
.end method

.method private static computeDpi()I
    .locals 2

    .line 275
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/res/Resources;->getConfiguration()Landroid/content/res/Configuration;

    move-result-object v0

    iget v0, v0, Landroid/content/res/Configuration;->densityDpi:I

    const/16 v1, 0xa0

    if-gt v0, v1, :cond_0

    return v1

    :cond_0
    const/16 v1, 0xf0

    if-gt v0, v1, :cond_1

    return v1

    :cond_1
    const/16 v1, 0x140

    if-gt v0, v1, :cond_2

    return v1

    :cond_2
    const/16 v0, 0x1e0

    return v0
.end method

.method private static create()Lcz/acrobits/theme/Theme;
    .locals 9

    .line 807
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getMetaData()Landroid/os/Bundle;

    move-result-object v0

    const-string v1, "cz.acrobits.theme"

    invoke-virtual {v0, v1}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v2, "Theme"

    const/4 v3, 0x2

    const/4 v4, 0x1

    const/4 v5, 0x0

    if-nez v0, :cond_0

    .line 810
    sget-object v0, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v3, [Ljava/lang/Object;

    aput-object v1, v3, v5

    aput-object v2, v3, v4

    const-string v1, "No \u201c%s\u201d meta-data in manifest, using theme class \u201c%s\u201d"

    invoke-virtual {v0, v1, v3}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 811
    new-instance v0, Lcz/acrobits/theme/Theme;

    invoke-direct {v0}, Lcz/acrobits/theme/Theme;-><init>()V

    return-object v0

    .line 813
    :cond_0
    new-instance v1, Lcz/acrobits/reflect/Inflater;

    invoke-direct {v1}, Lcz/acrobits/reflect/Inflater;-><init>()V

    .line 814
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v6

    new-instance v7, Ljava/lang/StringBuilder;

    invoke-direct {v7}, Ljava/lang/StringBuilder;-><init>()V

    const-class v8, Lcz/acrobits/theme/Theme;

    invoke-virtual {v8}, Ljava/lang/Class;->getPackage()Ljava/lang/Package;

    move-result-object v8

    invoke-virtual {v8}, Ljava/lang/Package;->getName()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v8, "."

    invoke-virtual {v7, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v7

    new-array v8, v5, [Ljava/lang/Object;

    invoke-virtual {v1, v6, v7, v8}, Lcz/acrobits/reflect/Inflater;->inflate(Landroid/content/Context;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/theme/Theme;

    if-nez v1, :cond_1

    .line 817
    sget-object v1, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v3, [Ljava/lang/Object;

    aput-object v0, v3, v5

    aput-object v2, v3, v4

    const-string v0, "Failed to inflate theme class \u201c%s\u201d, falling back to \u201c%s\u201d"

    invoke-virtual {v1, v0, v3}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 818
    new-instance v0, Lcz/acrobits/theme/Theme;

    invoke-direct {v0}, Lcz/acrobits/theme/Theme;-><init>()V

    return-object v0

    .line 821
    :cond_1
    sget-object v2, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v4, [Ljava/lang/Object;

    aput-object v0, v3, v5

    const-string v0, "Loaded theme: %s"

    invoke-virtual {v2, v0, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v1
.end method

.method public static createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;)",
            "Lcz/acrobits/ali/Log;"
        }
    .end annotation

    .line 197
    sget-object v0, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object p0

    return-object p0
.end method

.method private gatherFiles(Ljava/util/Set;Ljava/lang/String;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    const/4 v0, 0x0

    .line 1050
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v1

    invoke-virtual {v1, p2}, Landroid/content/res/AssetManager;->list(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v1

    array-length v2, v1

    move v3, v0

    :goto_0
    if-ge v3, v2, :cond_1

    aget-object v4, v1, v3

    .line 1052
    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v5, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v6, "/"

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    const-string v5, ".json"

    .line 1053
    invoke-virtual {v4, v5}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v5

    if-eqz v5, :cond_0

    .line 1054
    invoke-interface {p1, v4}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 1056
    :cond_0
    invoke-direct {p0, p1, v4}, Lcz/acrobits/theme/Theme;->gatherFiles(Ljava/util/Set;Ljava/lang/String;)V
    :try_end_0
    .catch Ljava/io/FileNotFoundException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    :goto_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :catch_0
    move-exception p1

    .line 1063
    sget-object v1, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    aput-object p2, v2, v0

    const/4 p2, 0x1

    aput-object p1, v2, p2

    const-string p1, "Failed to list assets in \u201c%s\u201d: %s"

    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :catch_1
    :cond_1
    return-void
.end method

.method public static getColor(Ljava/lang/String;)Ljava/lang/Integer;
    .locals 4

    .line 257
    :try_start_0
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/theme/Theme;->getColors()Lcz/acrobits/theme/Colors;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/theme/Colors;->get(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p0
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception v0

    .line 261
    sget-object v1, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p0, v2, v3

    const/4 p0, 0x1

    aput-object v0, v2, p0

    const-string p0, "Unable to get color: %s, %s"

    invoke-virtual {v1, p0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0
.end method

.method public static getColorInt(Ljava/lang/String;)I
    .locals 1

    .line 301
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p0

    sget-object v0, Lcz/acrobits/theme/Colors$Standard;->NONE:Lcz/acrobits/theme/Colors$Standard;

    iget v0, v0, Lcz/acrobits/theme/Colors$Standard;->value:I

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-static {p0, v0}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Integer;

    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    return p0
.end method

.method public static declared-synchronized getDpi()I
    .locals 2

    const-class v0, Lcz/acrobits/theme/Theme;

    monitor-enter v0

    .line 209
    :try_start_0
    sget-object v1, Lcz/acrobits/theme/Theme;->mDpi:Ljava/lang/Integer;

    if-nez v1, :cond_0

    .line 210
    invoke-static {}, Lcz/acrobits/theme/Theme;->computeDpi()I

    move-result v1

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    sput-object v1, Lcz/acrobits/theme/Theme;->mDpi:Ljava/lang/Integer;

    .line 211
    :cond_0
    sget-object v1, Lcz/acrobits/theme/Theme;->mDpi:Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit v0

    return v1

    :catchall_0
    move-exception v1

    monitor-exit v0

    throw v1
.end method

.method public static getDrawable(Lcz/acrobits/ali/Json;)Landroid/graphics/drawable/Drawable;
    .locals 4

    .line 344
    :try_start_0
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/theme/Theme;->getDrawables()Lcz/acrobits/theme/Drawables;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/theme/Drawables;->get(Lcz/acrobits/ali/Json;)Landroid/graphics/drawable/Drawable;

    move-result-object p0
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception v0

    .line 348
    sget-object v1, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p0, v2, v3

    const/4 p0, 0x1

    aput-object v0, v2, p0

    const-string p0, "Unable to get drawable: %s, %s"

    invoke-virtual {v1, p0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0
.end method

.method public static getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;
    .locals 4

    .line 320
    :try_start_0
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/theme/Theme;->getDrawables()Lcz/acrobits/theme/Drawables;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/theme/Drawables;->get(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception v0

    .line 324
    sget-object v1, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p0, v2, v3

    const/4 p0, 0x1

    aput-object v0, v2, p0

    const-string p0, "Unable to get drawable: %s, %s"

    invoke-virtual {v1, p0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0
.end method

.method public static getForm(Ljava/lang/String;)Lcz/acrobits/ali/Json;
    .locals 4

    .line 366
    :try_start_0
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/theme/Theme;->getForms()Lcz/acrobits/theme/Forms;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/theme/Forms;->get(Ljava/lang/String;)Lcz/acrobits/ali/Json;

    move-result-object p0
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception v0

    .line 370
    sget-object v1, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p0, v2, v3

    const/4 p0, 0x1

    aput-object v0, v2, p0

    const-string p0, "Unable to get form: %s, %s"

    invoke-virtual {v1, p0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0
.end method

.method public static getResolution()Ljava/lang/String;
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 226
    invoke-static {}, Lcz/acrobits/theme/Theme;->getDpi()I

    move-result v0

    const/16 v1, 0xa0

    if-eq v0, v1, :cond_3

    const/16 v1, 0xf0

    if-eq v0, v1, :cond_2

    const/16 v1, 0x140

    if-eq v0, v1, :cond_1

    const/16 v1, 0x1e0

    if-ne v0, v1, :cond_0

    const-string v0, "xxhdpi"

    return-object v0

    .line 237
    :cond_0
    new-instance v0, Ljava/lang/IllegalStateException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unsupported DPI: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {}, Lcz/acrobits/theme/Theme;->getDpi()I

    move-result v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_1
    const-string v0, "xhdpi"

    return-object v0

    :cond_2
    const-string v0, "hdpi"

    return-object v0

    :cond_3
    const-string v0, "mdpi"

    return-object v0
.end method

.method public static getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;
    .locals 4

    .line 388
    :try_start_0
    invoke-static {p0}, Lcz/acrobits/theme/Strings;->get(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p0
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception v0

    .line 392
    sget-object v1, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p0, v2, v3

    const/4 p0, 0x1

    aput-object v0, v2, p0

    const-string p0, "Unable to get string: %s, %s"

    invoke-virtual {v1, p0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0
.end method

.method public static getString(Ljava/lang/String;)Ljava/lang/String;
    .locals 4
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation

    .line 412
    :try_start_0
    invoke-static {p0}, Lcz/acrobits/theme/Strings;->get(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception v0

    .line 416
    sget-object v1, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p0, v2, v3

    const/4 p0, 0x1

    aput-object v0, v2, p0

    const-string p0, "Unable to get string: %s, %s"

    invoke-virtual {v1, p0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0
.end method

.method public static getStringByKey(Ljava/lang/String;)Ljava/lang/String;
    .locals 4
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation

    .line 436
    :try_start_0
    invoke-static {p0}, Lcz/acrobits/theme/Strings;->getByKey(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception v0

    .line 440
    sget-object v1, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p0, v2, v3

    const/4 p0, 0x1

    aput-object v0, v2, p0

    const-string p0, "Unable to get string: %s, %s"

    invoke-virtual {v1, p0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0
.end method

.method private getVariant(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Lcz/acrobits/theme/variant/Variant;
    .locals 9

    if-nez p1, :cond_0

    .line 777
    new-instance p1, Ljava/io/File;

    const-string v0, ""

    invoke-direct {p1, v0}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 779
    :cond_0
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/theme/Theme;->find(Ljava/io/File;Ljava/lang/String;)Lcz/acrobits/theme/variant/Variants;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_1

    return-object v1

    .line 783
    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/theme/variant/Variants;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    const/4 v3, 0x2

    const/4 v4, 0x1

    const/4 v5, 0x0

    if-eqz v2, :cond_5

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Map$Entry;

    .line 784
    invoke-interface {v2}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Ljava/util/Set;

    invoke-interface {v6}, Ljava/util/Set;->isEmpty()Z

    move-result v6

    if-eqz v6, :cond_2

    .line 786
    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/theme/variant/Variant;

    .line 787
    array-length v2, p3

    move v6, v5

    :goto_0
    if-ge v6, v2, :cond_4

    aget-object v7, p3, v6

    .line 788
    invoke-virtual {v0}, Lcz/acrobits/theme/variant/Variant;->getFormat()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v8, v7}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_3

    return-object v0

    :cond_3
    add-int/lit8 v6, v6, 0x1

    goto :goto_0

    .line 790
    :cond_4
    sget-object p3, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {v0}, Lcz/acrobits/theme/variant/Variant;->getFormat()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v2, v5

    aput-object p1, v2, v4

    aput-object p2, v2, v3

    const-string p1, "Unsupported format \u201c%s\u201d: %s/%s"

    invoke-virtual {p3, p1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v1

    .line 793
    :cond_5
    sget-object p3, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v3, [Ljava/lang/Object;

    aput-object p1, v0, v5

    aput-object p2, v0, v4

    const-string p1, "Multiple variants but none default: %s/%s"

    invoke-virtual {p3, p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v1
.end method

.method public static instance()Lcz/acrobits/theme/Theme;
    .locals 1

    .line 1137
    sget-object v0, Lcz/acrobits/theme/Theme;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/theme/Theme;

    return-object v0
.end method

.method private loadArrays(Lcz/acrobits/ali/support/CloseableSet;Ljava/lang/String;)Ljava/util/List;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/ali/support/CloseableSet;",
            "Ljava/lang/String;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/ali/Json$Array;",
            ">;"
        }
    .end annotation

    .line 970
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    .line 971
    new-instance v1, Ljava/util/TreeSet;

    sget-object v2, Lcz/acrobits/theme/Theme;->PATH_COMPARATOR:Ljava/util/Comparator;

    invoke-direct {v1, v2}, Ljava/util/TreeSet;-><init>(Ljava/util/Comparator;)V

    .line 973
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, ".json"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/util/TreeSet;->add(Ljava/lang/Object;)Z

    .line 974
    invoke-direct {p0, v1, p2}, Lcz/acrobits/theme/Theme;->gatherFiles(Ljava/util/Set;Ljava/lang/String;)V

    .line 976
    invoke-virtual {v1}, Ljava/util/TreeSet;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :catch_0
    :cond_0
    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_4

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    const/4 v2, 0x1

    const/4 v3, 0x0

    .line 977
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    invoke-virtual {v4}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v4

    invoke-virtual {v4, v1}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v4
    :try_end_0
    .catch Ljava/io/FileNotFoundException; {:try_start_0 .. :try_end_0} :catch_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_1

    .line 979
    :try_start_1
    invoke-static {v4}, Lcz/acrobits/ali/Json;->parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Json;

    move-result-object v5

    invoke-virtual {p1, v5}, Lcz/acrobits/ali/support/CloseableSet;->add(Ljava/io/Closeable;)Ljava/io/Closeable;

    move-result-object v5

    check-cast v5, Lcz/acrobits/ali/Json;

    if-nez v5, :cond_1

    .line 981
    sget-object v5, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const-string v6, "Failed to parse \u201c%s\u201d"

    new-array v7, v2, [Ljava/lang/Object;

    aput-object v1, v7, v3

    invoke-virtual {v5, v6, v7}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_1

    .line 982
    :cond_1
    invoke-virtual {v5}, Lcz/acrobits/ali/Json;->isArray()Z

    move-result v6

    if-eqz v6, :cond_2

    .line 983
    invoke-virtual {v5}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object v5

    invoke-virtual {v0, v5}, Ljava/util/LinkedList;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 986
    :cond_2
    new-instance v6, Lcz/acrobits/ali/Json$Array;

    invoke-direct {v6}, Lcz/acrobits/ali/Json$Array;-><init>()V

    invoke-virtual {p1, v6}, Lcz/acrobits/ali/support/CloseableSet;->add(Ljava/io/Closeable;)Ljava/io/Closeable;

    move-result-object v6

    check-cast v6, Lcz/acrobits/ali/Json$Array;

    .line 987
    invoke-virtual {v6, v5}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json;)Z

    .line 988
    invoke-virtual {v0, v6}, Ljava/util/LinkedList;->add(Ljava/lang/Object;)Z
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :goto_1
    if-eqz v4, :cond_0

    .line 990
    :try_start_2
    invoke-virtual {v4}, Ljava/io/InputStream;->close()V
    :try_end_2
    .catch Ljava/io/FileNotFoundException; {:try_start_2 .. :try_end_2} :catch_0
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_1

    goto :goto_0

    :catchall_0
    move-exception v5

    if-eqz v4, :cond_3

    .line 977
    :try_start_3
    invoke-virtual {v4}, Ljava/io/InputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_2

    :catchall_1
    move-exception v4

    :try_start_4
    invoke-virtual {v5, v4}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_3
    :goto_2
    throw v5
    :try_end_4
    .catch Ljava/io/FileNotFoundException; {:try_start_4 .. :try_end_4} :catch_0
    .catch Ljava/io/IOException; {:try_start_4 .. :try_end_4} :catch_1

    :catch_1
    move-exception v4

    .line 995
    sget-object v5, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v6, 0x2

    new-array v6, v6, [Ljava/lang/Object;

    aput-object v1, v6, v3

    aput-object v4, v6, v2

    const-string v1, "Failed to read \u201c%s\u201d: %s"

    invoke-virtual {v5, v1, v6}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    :cond_4
    return-object v0
.end method

.method private loadDicts(Lcz/acrobits/ali/support/CloseableSet;Ljava/lang/String;)Ljava/util/List;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/ali/support/CloseableSet;",
            "Ljava/lang/String;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/ali/Json$Dict;",
            ">;"
        }
    .end annotation

    .line 1013
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    .line 1014
    new-instance v1, Ljava/util/TreeSet;

    sget-object v2, Lcz/acrobits/theme/Theme;->PATH_COMPARATOR:Ljava/util/Comparator;

    invoke-direct {v1, v2}, Ljava/util/TreeSet;-><init>(Ljava/util/Comparator;)V

    .line 1016
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, ".json"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/util/TreeSet;->add(Ljava/lang/Object;)Z

    .line 1017
    invoke-direct {p0, v1, p2}, Lcz/acrobits/theme/Theme;->gatherFiles(Ljava/util/Set;Ljava/lang/String;)V

    .line 1019
    invoke-virtual {v1}, Ljava/util/TreeSet;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :catch_0
    :cond_0
    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    const/4 v2, 0x1

    const/4 v3, 0x0

    .line 1020
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    invoke-virtual {v4}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v4

    invoke-virtual {v4, v1}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v4
    :try_end_0
    .catch Ljava/io/FileNotFoundException; {:try_start_0 .. :try_end_0} :catch_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_1

    .line 1022
    :try_start_1
    invoke-static {v4}, Lcz/acrobits/ali/Json$Dict;->parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v5

    if-nez v5, :cond_1

    .line 1024
    sget-object v5, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const-string v6, "Failed to parse \u201c%s\u201d"

    new-array v7, v2, [Ljava/lang/Object;

    aput-object v1, v7, v3

    invoke-virtual {v5, v6, v7}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_1

    .line 1026
    :cond_1
    invoke-virtual {p1, v5}, Lcz/acrobits/ali/support/CloseableSet;->add(Ljava/io/Closeable;)Ljava/io/Closeable;

    move-result-object v5

    check-cast v5, Lcz/acrobits/ali/Json$Dict;

    invoke-virtual {v0, v5}, Ljava/util/LinkedList;->add(Ljava/lang/Object;)Z
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :goto_1
    if-eqz v4, :cond_0

    .line 1027
    :try_start_2
    invoke-virtual {v4}, Ljava/io/InputStream;->close()V
    :try_end_2
    .catch Ljava/io/FileNotFoundException; {:try_start_2 .. :try_end_2} :catch_0
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_1

    goto :goto_0

    :catchall_0
    move-exception v5

    if-eqz v4, :cond_2

    .line 1020
    :try_start_3
    invoke-virtual {v4}, Ljava/io/InputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_2

    :catchall_1
    move-exception v4

    :try_start_4
    invoke-virtual {v5, v4}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_2
    :goto_2
    throw v5
    :try_end_4
    .catch Ljava/io/FileNotFoundException; {:try_start_4 .. :try_end_4} :catch_0
    .catch Ljava/io/IOException; {:try_start_4 .. :try_end_4} :catch_1

    :catch_1
    move-exception v4

    .line 1032
    sget-object v5, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const/4 v6, 0x2

    new-array v6, v6, [Ljava/lang/Object;

    aput-object v1, v6, v3

    aput-object v4, v6, v2

    const-string v1, "Failed to read \u201c%s\u201d: %s"

    invoke-virtual {v5, v1, v6}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    :cond_3
    return-object v0
.end method


# virtual methods
.method public declared-synchronized apply(Landroid/view/View;)V
    .locals 1

    monitor-enter p0

    .line 1077
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mStylesheet:Lcz/acrobits/theme/Stylesheet;

    if-nez v0, :cond_0

    .line 1078
    invoke-virtual {p0}, Lcz/acrobits/theme/Theme;->load()V

    .line 1080
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mStylesheet:Lcz/acrobits/theme/Stylesheet;

    invoke-virtual {v0, p1}, Lcz/acrobits/theme/Stylesheet;->apply(Landroid/view/View;)V

    .line 1082
    sget-object p1, Lcz/acrobits/theme/Theme;->onDone:Ljava/util/Set;

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/theme/Theme$OnDone;

    .line 1083
    invoke-interface {v0}, Lcz/acrobits/theme/Theme$OnDone;->onThemeDone()V

    goto :goto_0

    .line 1084
    :cond_1
    sget-object p1, Lcz/acrobits/theme/Theme;->onDone:Ljava/util/Set;

    invoke-interface {p1}, Ljava/util/Set;->clear()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 1085
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public find(Ljava/io/File;Ljava/lang/String;)Lcz/acrobits/theme/variant/Variants;
    .locals 13

    .line 462
    invoke-static {}, Lcz/acrobits/theme/ThemeUtil;->getThemePath()Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 465
    sget-object v1, Lcz/acrobits/theme/Theme$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/theme/Theme$$ExternalSyntheticLambda0;

    invoke-virtual {p0, v1, v0, p1, p2}, Lcz/acrobits/theme/Theme;->findInFilesystem(Lcz/acrobits/theme/Theme$VariantConstructor;Ljava/io/File;Ljava/io/File;Ljava/lang/String;)Lcz/acrobits/theme/variant/Variants;

    move-result-object v0

    if-eqz v0, :cond_0

    return-object v0

    .line 470
    :cond_0
    new-instance v0, Lcz/acrobits/theme/variant/Variants;

    invoke-direct {v0}, Lcz/acrobits/theme/variant/Variants;-><init>()V

    .line 471
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v1

    const/4 v2, 0x2

    const/4 v3, 0x0

    const/4 v4, 0x1

    const/4 v5, 0x0

    .line 474
    :try_start_0
    invoke-virtual {p1}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v1, v6}, Landroid/content/res/AssetManager;->list(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v6

    array-length v7, v6

    move v8, v5

    :goto_0
    if-ge v8, v7, :cond_4

    aget-object v9, v6, v8

    const-string v10, "\\."

    .line 476
    invoke-virtual {v9, v10, v2}, Ljava/lang/String;->split(Ljava/lang/String;I)[Ljava/lang/String;

    move-result-object v10

    .line 477
    aget-object v11, v10, v5

    invoke-virtual {v11, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v11

    if-nez v11, :cond_1

    goto :goto_1

    .line 479
    :cond_1
    array-length v10, v10

    if-ne v10, v4, :cond_2

    .line 480
    new-instance v9, Ljava/io/File;

    invoke-direct {v9, p2}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    invoke-direct {p0, v0, v1, p1, v9}, Lcz/acrobits/theme/Theme;->addVariants(Lcz/acrobits/theme/variant/Variants;Landroid/content/res/AssetManager;Ljava/io/File;Ljava/io/File;)V

    goto :goto_1

    .line 483
    :cond_2
    new-instance v10, Ljava/io/File;

    invoke-direct {v10, v9}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 485
    invoke-virtual {p1}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v11

    invoke-static {v11}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v11

    if-eqz v11, :cond_3

    .line 486
    new-instance v9, Lcz/acrobits/theme/variant/AssetVariant;

    invoke-direct {v9, v10}, Lcz/acrobits/theme/variant/AssetVariant;-><init>(Ljava/io/File;)V

    invoke-virtual {v0, v9, v10}, Lcz/acrobits/theme/variant/Variants;->put(Lcz/acrobits/theme/variant/Variant;Ljava/io/File;)Z

    goto :goto_1

    .line 488
    :cond_3
    new-instance v11, Lcz/acrobits/theme/variant/AssetVariant;

    new-instance v12, Ljava/io/File;

    invoke-direct {v12, p1, v9}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-direct {v11, v12}, Lcz/acrobits/theme/variant/AssetVariant;-><init>(Ljava/io/File;)V

    invoke-virtual {v0, v11, v10}, Lcz/acrobits/theme/variant/Variants;->put(Lcz/acrobits/theme/variant/Variant;Ljava/io/File;)Z
    :try_end_0
    .catch Ljava/io/FileNotFoundException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    :goto_1
    add-int/lit8 v8, v8, 0x1

    goto :goto_0

    :catch_0
    move-exception p2

    .line 498
    sget-object v1, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    aput-object p1, v2, v5

    aput-object p2, v2, v4

    const-string p1, "Failed listing \u201c%s\u201d in assets: %s"

    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 500
    :cond_4
    invoke-virtual {v0}, Lcz/acrobits/theme/variant/Variants;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_5

    move-object v0, v3

    :cond_5
    return-object v0

    :catch_1
    return-object v3
.end method

.method protected findInFilesystem(Lcz/acrobits/theme/Theme$VariantConstructor;Ljava/io/File;Ljava/io/File;Ljava/lang/String;)Lcz/acrobits/theme/variant/Variants;
    .locals 14

    move-object/from16 v0, p4

    .line 552
    new-instance v7, Ljava/io/File;

    invoke-virtual/range {p3 .. p3}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v1

    move-object/from16 v2, p2

    invoke-direct {v7, v2, v1}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    .line 553
    invoke-virtual {v7}, Ljava/io/File;->listFiles()[Ljava/io/File;

    move-result-object v8

    const/4 v9, 0x0

    if-nez v8, :cond_0

    return-object v9

    .line 558
    :cond_0
    new-instance v10, Lcz/acrobits/theme/variant/Variants;

    invoke-direct {v10}, Lcz/acrobits/theme/variant/Variants;-><init>()V

    .line 559
    array-length v11, v8

    const/4 v12, 0x0

    move v13, v12

    :goto_0
    if-ge v13, v11, :cond_3

    aget-object v1, v8, v13

    .line 561
    invoke-virtual {v1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x2

    const-string v3, "\\."

    .line 562
    invoke-virtual {v1, v3, v2}, Ljava/lang/String;->split(Ljava/lang/String;I)[Ljava/lang/String;

    move-result-object v2

    .line 563
    aget-object v3, v2, v12

    invoke-virtual {v3, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-nez v3, :cond_1

    :goto_1
    move-object v4, p1

    move-object/from16 v3, p3

    goto :goto_2

    .line 566
    :cond_1
    array-length v2, v2

    const/4 v3, 0x1

    if-ne v2, v3, :cond_2

    .line 567
    new-instance v6, Ljava/io/File;

    invoke-direct {v6, v0}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    move-object v1, p0

    move-object v2, v10

    move-object v3, p1

    move-object v4, v7

    move-object/from16 v5, p3

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/theme/Theme;->addVariantsInFilesystem(Lcz/acrobits/theme/variant/Variants;Lcz/acrobits/theme/Theme$VariantConstructor;Ljava/io/File;Ljava/io/File;Ljava/io/File;)V

    goto :goto_1

    .line 569
    :cond_2
    new-instance v2, Ljava/io/File;

    move-object/from16 v3, p3

    invoke-direct {v2, v3, v1}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    move-object v4, p1

    invoke-interface {p1, v2}, Lcz/acrobits/theme/Theme$VariantConstructor;->construct(Ljava/io/File;)Lcz/acrobits/theme/variant/Variant;

    move-result-object v2

    new-instance v5, Ljava/io/File;

    invoke-direct {v5, v1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    invoke-virtual {v10, v2, v5}, Lcz/acrobits/theme/variant/Variants;->put(Lcz/acrobits/theme/variant/Variant;Ljava/io/File;)Z

    :goto_2
    add-int/lit8 v13, v13, 0x1

    goto :goto_0

    .line 572
    :cond_3
    invoke-virtual {v10}, Lcz/acrobits/theme/variant/Variants;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_4

    goto :goto_3

    :cond_4
    move-object v9, v10

    :goto_3
    return-object v9
.end method

.method public declared-synchronized getColors()Lcz/acrobits/theme/Colors;
    .locals 1

    monitor-enter p0

    .line 836
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mColors:Lcz/acrobits/theme/Colors;

    if-nez v0, :cond_0

    .line 837
    invoke-virtual {p0}, Lcz/acrobits/theme/Theme;->load()V

    .line 838
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mColors:Lcz/acrobits/theme/Colors;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized getDimensions()Lcz/acrobits/theme/Dimensions;
    .locals 1

    monitor-enter p0

    .line 866
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mDimensions:Lcz/acrobits/theme/Dimensions;

    if-nez v0, :cond_0

    .line 867
    invoke-virtual {p0}, Lcz/acrobits/theme/Theme;->load()V

    .line 868
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mDimensions:Lcz/acrobits/theme/Dimensions;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized getDrawables()Lcz/acrobits/theme/Drawables;
    .locals 1

    monitor-enter p0

    .line 851
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mDrawables:Lcz/acrobits/theme/Drawables;

    if-nez v0, :cond_0

    .line 852
    invoke-virtual {p0}, Lcz/acrobits/theme/Theme;->load()V

    .line 853
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mDrawables:Lcz/acrobits/theme/Drawables;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized getForms()Lcz/acrobits/theme/Forms;
    .locals 1

    monitor-enter p0

    .line 881
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mForms:Lcz/acrobits/theme/Forms;

    if-nez v0, :cond_0

    .line 882
    invoke-virtual {p0}, Lcz/acrobits/theme/Theme;->load()V

    .line 883
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mForms:Lcz/acrobits/theme/Forms;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public getListOfFiles(Ljava/io/File;Ljava/io/File;)Ljava/util/Set;
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/io/File;",
            "Ljava/io/File;",
            ")",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    const-string v0, "\\."

    .line 581
    new-instance v1, Ljava/util/HashSet;

    invoke-direct {v1}, Ljava/util/HashSet;-><init>()V

    .line 582
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v2

    const/4 v3, 0x0

    .line 585
    :try_start_0
    invoke-virtual {p2}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v2, v4}, Landroid/content/res/AssetManager;->list(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v2

    .line 586
    array-length v4, v2

    move v5, v3

    :goto_0
    if-ge v5, v4, :cond_0

    aget-object v6, v2, v5

    .line 588
    invoke-virtual {v6, v0}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v6

    aget-object v6, v6, v3

    invoke-virtual {v1, v6}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    add-int/lit8 v5, v5, 0x1

    goto :goto_0

    :catch_0
    move-exception v2

    .line 593
    invoke-virtual {v2}, Ljava/io/IOException;->printStackTrace()V

    .line 595
    :cond_0
    new-instance v2, Ljava/io/File;

    invoke-virtual {p2}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object p2

    invoke-direct {v2, p1, p2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    .line 596
    invoke-virtual {v2}, Ljava/io/File;->listFiles()[Ljava/io/File;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 599
    array-length p2, p1

    move v2, v3

    :goto_1
    if-ge v2, p2, :cond_1

    aget-object v4, p1, v2

    .line 601
    invoke-virtual {v4}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v4, v0}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v4

    aget-object v4, v4, v3

    invoke-virtual {v1, v4}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_1

    :cond_1
    return-object v1
.end method

.method public getListOfFilesWithExt(Ljava/io/File;Ljava/io/File;)Ljava/util/Set;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/io/File;",
            "Ljava/io/File;",
            ")",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 614
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    .line 615
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v1

    .line 618
    :try_start_0
    invoke-virtual {p2}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/content/res/AssetManager;->list(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v1

    .line 619
    invoke-static {v0, v1}, Ljava/util/Collections;->addAll(Ljava/util/Collection;[Ljava/lang/Object;)Z
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v1

    .line 623
    invoke-virtual {v1}, Ljava/io/IOException;->printStackTrace()V

    .line 625
    :goto_0
    new-instance v1, Ljava/io/File;

    invoke-virtual {p2}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object p2

    invoke-direct {v1, p1, p2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    .line 626
    invoke-virtual {v1}, Ljava/io/File;->listFiles()[Ljava/io/File;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 629
    array-length p2, p1

    const/4 v1, 0x0

    :goto_1
    if-ge v1, p2, :cond_0

    aget-object v2, p1, v1

    .line 631
    invoke-virtual {v2}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    add-int/lit8 v1, v1, 0x1

    goto :goto_1

    :cond_0
    return-object v0
.end method

.method public declared-synchronized getStylesheet()Lcz/acrobits/theme/Stylesheet;
    .locals 1

    monitor-enter p0

    .line 896
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mStylesheet:Lcz/acrobits/theme/Stylesheet;

    if-nez v0, :cond_0

    .line 897
    invoke-virtual {p0}, Lcz/acrobits/theme/Theme;->load()V

    .line 898
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mStylesheet:Lcz/acrobits/theme/Stylesheet;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method protected declared-synchronized load()V
    .locals 6

    monitor-enter p0

    .line 909
    :try_start_0
    sget-object v0, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Loading themes"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 910
    new-instance v1, Lcz/acrobits/ali/support/CloseableSet;

    invoke-direct {v1}, Lcz/acrobits/ali/support/CloseableSet;-><init>()V

    .line 912
    new-instance v2, Lcz/acrobits/theme/Colors;

    const-string v3, "colors"

    invoke-direct {p0, v1, v3}, Lcz/acrobits/theme/Theme;->loadDicts(Lcz/acrobits/ali/support/CloseableSet;Ljava/lang/String;)Ljava/util/List;

    move-result-object v3

    invoke-direct {v2, v3}, Lcz/acrobits/theme/Colors;-><init>(Ljava/util/List;)V

    iput-object v2, p0, Lcz/acrobits/theme/Theme;->mColors:Lcz/acrobits/theme/Colors;

    .line 913
    invoke-virtual {v1}, Lcz/acrobits/ali/support/CloseableSet;->close()V

    .line 915
    new-instance v2, Lcz/acrobits/theme/Dimensions;

    const-string v3, "dimens"

    invoke-direct {p0, v1, v3}, Lcz/acrobits/theme/Theme;->loadDicts(Lcz/acrobits/ali/support/CloseableSet;Ljava/lang/String;)Ljava/util/List;

    move-result-object v3

    invoke-direct {v2, v3}, Lcz/acrobits/theme/Dimensions;-><init>(Ljava/util/List;)V

    iput-object v2, p0, Lcz/acrobits/theme/Theme;->mDimensions:Lcz/acrobits/theme/Dimensions;

    .line 916
    invoke-virtual {v1}, Lcz/acrobits/ali/support/CloseableSet;->close()V

    .line 918
    new-instance v2, Lcz/acrobits/theme/Drawables;

    invoke-direct {v2}, Lcz/acrobits/theme/Drawables;-><init>()V

    iput-object v2, p0, Lcz/acrobits/theme/Theme;->mDrawables:Lcz/acrobits/theme/Drawables;

    .line 919
    new-instance v2, Lcz/acrobits/theme/Forms;

    invoke-direct {v2}, Lcz/acrobits/theme/Forms;-><init>()V

    iput-object v2, p0, Lcz/acrobits/theme/Theme;->mForms:Lcz/acrobits/theme/Forms;

    .line 921
    new-instance v2, Lcz/acrobits/theme/Stylesheet;

    const-string v3, "style"

    invoke-direct {p0, v1, v3}, Lcz/acrobits/theme/Theme;->loadArrays(Lcz/acrobits/ali/support/CloseableSet;Ljava/lang/String;)Ljava/util/List;

    move-result-object v3

    invoke-direct {v2, v3}, Lcz/acrobits/theme/Stylesheet;-><init>(Ljava/util/List;)V

    iput-object v2, p0, Lcz/acrobits/theme/Theme;->mStylesheet:Lcz/acrobits/theme/Stylesheet;

    .line 922
    invoke-virtual {v1}, Lcz/acrobits/ali/support/CloseableSet;->close()V

    .line 926
    new-instance v1, Ljava/io/File;

    invoke-static {}, Lcz/acrobits/theme/ThemeUtil;->getThemePath()Ljava/io/File;

    move-result-object v2

    const-string v3, "theme.xml"

    invoke-direct {v1, v2, v3}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-static {v1}, Lcz/acrobits/ali/Xml;->load(Ljava/io/File;)Lcz/acrobits/ali/Xml;

    move-result-object v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_2

    if-nez v1, :cond_0

    :try_start_1
    const-string v2, "Failed to load \u201c%s\u201d"

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    const-string v5, "theme.xml"

    aput-object v5, v3, v4

    .line 928
    invoke-virtual {v0, v2, v3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 930
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/Theme;->mColors:Lcz/acrobits/theme/Colors;

    invoke-virtual {p0, v1}, Lcz/acrobits/theme/Theme;->readXmlColors(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/theme/Colors;->inject(Lcz/acrobits/ali/Json$Dict;)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :goto_0
    if-eqz v1, :cond_1

    .line 931
    :try_start_2
    invoke-virtual {v1}, Lcz/acrobits/ali/Xml;->close()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    .line 932
    :cond_1
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    if-eqz v1, :cond_2

    .line 926
    :try_start_3
    invoke-virtual {v1}, Lcz/acrobits/ali/Xml;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_1

    :catchall_1
    move-exception v1

    :try_start_4
    invoke-virtual {v0, v1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_2
    :goto_1
    throw v0
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    :catchall_2
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public varargs logException(Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 1129
    sget-object v0, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public final open(Ljava/io/File;Ljava/lang/String;Ljava/lang/String;)Ljava/io/InputStream;
    .locals 2

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/String;

    const/4 v1, 0x0

    aput-object p3, v0, v1

    .line 724
    invoke-virtual {p0, p1, p2, v0}, Lcz/acrobits/theme/Theme;->open(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object p1

    return-object p1
.end method

.method public final open(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Ljava/io/InputStream;
    .locals 0

    .line 743
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/theme/Theme;->getVariant(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Lcz/acrobits/theme/variant/Variant;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 744
    invoke-virtual {p1}, Lcz/acrobits/theme/variant/Variant;->open()Ljava/io/InputStream;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public final open(Ljava/lang/String;Ljava/lang/String;)Ljava/io/InputStream;
    .locals 2

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/String;

    const/4 v1, 0x0

    aput-object p2, v0, v1

    const/4 p2, 0x0

    .line 688
    invoke-virtual {p0, p2, p1, v0}, Lcz/acrobits/theme/Theme;->open(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object p1

    return-object p1
.end method

.method public final open(Ljava/lang/String;[Ljava/lang/String;)Ljava/io/InputStream;
    .locals 1

    const/4 v0, 0x0

    .line 705
    invoke-virtual {p0, v0, p1, p2}, Lcz/acrobits/theme/Theme;->open(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object p1

    return-object p1
.end method

.method public final openFd(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Landroid/content/res/AssetFileDescriptor;
    .locals 0

    .line 765
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/theme/Theme;->getVariant(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Lcz/acrobits/theme/variant/Variant;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 766
    invoke-virtual {p1}, Lcz/acrobits/theme/variant/Variant;->openFd()Landroid/content/res/AssetFileDescriptor;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method protected readXmlColors(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Json$Dict;
    .locals 6

    .line 1098
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    const-string v1, "colors"

    .line 1099
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Xml;->getChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    if-nez p1, :cond_0

    return-object v0

    .line 1103
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->getChildren()[Lcz/acrobits/ali/Xml;

    move-result-object p1

    array-length v1, p1

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_4

    aget-object v3, p1, v2

    .line 1104
    invoke-virtual {v3}, Lcz/acrobits/ali/Xml;->getName()Ljava/lang/String;

    move-result-object v4

    const-string v5, "color"

    invoke-virtual {v4, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_3

    const-string v4, "name"

    .line 1106
    invoke-virtual {v3, v4}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    const-string v5, "value"

    .line 1107
    invoke-virtual {v3, v5}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    if-eqz v4, :cond_2

    if-nez v3, :cond_1

    goto :goto_1

    .line 1111
    :cond_1
    invoke-virtual {v0, v4, v3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    goto :goto_2

    .line 1109
    :cond_2
    :goto_1
    sget-object v3, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "Color without name or value"

    invoke-virtual {v3, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_3
    :goto_2
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_4
    return-object v0
.end method

.method public declared-synchronized reload()V
    .locals 2

    monitor-enter p0

    .line 946
    :try_start_0
    sget-object v0, Lcz/acrobits/theme/Theme;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Invalidating themes"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v0, 0x0

    .line 947
    sput-object v0, Lcz/acrobits/theme/Theme;->mDpi:Ljava/lang/Integer;

    .line 948
    iput-object v0, p0, Lcz/acrobits/theme/Theme;->mColors:Lcz/acrobits/theme/Colors;

    .line 949
    iput-object v0, p0, Lcz/acrobits/theme/Theme;->mDimensions:Lcz/acrobits/theme/Dimensions;

    .line 950
    iput-object v0, p0, Lcz/acrobits/theme/Theme;->mDrawables:Lcz/acrobits/theme/Drawables;

    .line 951
    iput-object v0, p0, Lcz/acrobits/theme/Theme;->mForms:Lcz/acrobits/theme/Forms;

    .line 952
    iput-object v0, p0, Lcz/acrobits/theme/Theme;->mStylesheet:Lcz/acrobits/theme/Stylesheet;

    .line 954
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->stringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/translations/StringsLoader;->reset()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 955
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method
