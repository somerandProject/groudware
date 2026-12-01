.class public Lcz/acrobits/theme/Drawables;
.super Ljava/lang/Object;
.source "Drawables.java"

# interfaces
.implements Lcz/acrobits/app/Application$OnFlushCache;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/theme/Drawables$StateDrawables;,
        Lcz/acrobits/theme/Drawables$StateDrawable;
    }
.end annotation


# static fields
.field static final synthetic $assertionsDisabled:Z = false

.field private static final EXTRA_ACTIVATED:Ljava/lang/String; = "activated"

.field private static final EXTRA_DISABLED:Ljava/lang/String; = "disabled"

.field private static final EXTRA_PRESSED:Ljava/lang/String; = "pressed"

.field private static final FORMAT_9_PNG:Ljava/lang/String; = "9.png"

.field private static final FORMAT_JSON:Ljava/lang/String; = "json"

.field private static final FORMAT_PNG:Ljava/lang/String; = "png"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final PATH:Ljava/io/File;


# instance fields
.field private final mCache:Lcz/acrobits/util/DrawableCache;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/DrawableCache<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mLogCounter:I


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 44
    const-class v0, Lcz/acrobits/theme/Drawables;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/Drawables;->LOG:Lcz/acrobits/ali/Log;

    .line 47
    new-instance v0, Ljava/io/File;

    const-string v1, "drawable"

    invoke-direct {v0, v1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/theme/Drawables;->PATH:Ljava/io/File;

    return-void
.end method

.method constructor <init>()V
    .locals 5

    .line 169
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 160
    new-instance v0, Lcz/acrobits/util/DrawableCache;

    invoke-static {}, Ljava/lang/Runtime;->getRuntime()Ljava/lang/Runtime;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Runtime;->maxMemory()J

    move-result-wide v1

    const-wide/32 v3, 0x8000

    div-long/2addr v1, v3

    long-to-int v1, v1

    invoke-direct {v0, v1}, Lcz/acrobits/util/DrawableCache;-><init>(I)V

    iput-object v0, p0, Lcz/acrobits/theme/Drawables;->mCache:Lcz/acrobits/util/DrawableCache;

    const/4 v0, 0x0

    .line 163
    iput v0, p0, Lcz/acrobits/theme/Drawables;->mLogCounter:I

    .line 170
    sget-object v0, Lcz/acrobits/app/Application;->onFlushCache:Ljava/util/Set;

    invoke-interface {v0, p0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method private createFromVariants(Lcz/acrobits/theme/variant/Variants;)Landroid/graphics/drawable/Drawable;
    .locals 5

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return-object v0

    .line 335
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/theme/variant/Variants;->size()I

    move-result v1

    const/4 v2, 0x1

    if-ne v1, v2, :cond_1

    .line 337
    invoke-virtual {p1}, Lcz/acrobits/theme/variant/Variants;->entrySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 338
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Set;

    invoke-interface {v2}, Ljava/util/Set;->isEmpty()Z

    move-result v2

    if-eqz v2, :cond_1

    .line 340
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/theme/variant/Variant;

    invoke-static {p1}, Lcz/acrobits/theme/Drawables;->load(Lcz/acrobits/theme/variant/Variant;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1

    .line 343
    :cond_1
    new-instance v1, Landroid/graphics/drawable/StateListDrawable;

    invoke-direct {v1}, Landroid/graphics/drawable/StateListDrawable;-><init>()V

    .line 344
    new-instance v2, Lcz/acrobits/theme/Drawables$StateDrawables;

    invoke-direct {v2, v0}, Lcz/acrobits/theme/Drawables$StateDrawables;-><init>(Lcz/acrobits/theme/Drawables$StateDrawables-IA;)V

    .line 347
    invoke-virtual {p1}, Lcz/acrobits/theme/variant/Variants;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_2
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Map$Entry;

    .line 349
    invoke-interface {v0}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/theme/variant/Variant;

    invoke-direct {p0, v3, v4}, Lcz/acrobits/theme/Drawables;->getState(Ljava/util/Set;Lcz/acrobits/theme/variant/Variant;)[I

    move-result-object v3

    if-eqz v3, :cond_2

    .line 352
    invoke-interface {v0}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/theme/variant/Variant;

    invoke-static {v0}, Lcz/acrobits/theme/Drawables;->load(Lcz/acrobits/theme/variant/Variant;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 354
    invoke-virtual {v2, v3, v0}, Lcz/acrobits/theme/Drawables$StateDrawables;->add([ILandroid/graphics/drawable/Drawable;)V

    goto :goto_0

    .line 357
    :cond_3
    invoke-virtual {v2}, Lcz/acrobits/theme/Drawables$StateDrawables;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/theme/Drawables$StateDrawable;

    .line 358
    iget-object v2, v0, Lcz/acrobits/theme/Drawables$StateDrawable;->state:[I

    iget-object v0, v0, Lcz/acrobits/theme/Drawables$StateDrawable;->drawable:Landroid/graphics/drawable/Drawable;

    invoke-virtual {v1, v2, v0}, Landroid/graphics/drawable/StateListDrawable;->addState([ILandroid/graphics/drawable/Drawable;)V

    goto :goto_1

    :cond_4
    return-object v1
.end method

.method private getState(Ljava/util/Set;Lcz/acrobits/theme/variant/Variant;)[I
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;",
            "Lcz/acrobits/theme/variant/Variant;",
            ")[I"
        }
    .end annotation

    .line 374
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    const v1, 0x101009e

    .line 375
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    .line 377
    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    const/4 v3, 0x0

    if-eqz v2, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    .line 379
    invoke-virtual {v2}, Ljava/lang/String;->hashCode()I

    const/4 v4, -0x1

    invoke-virtual {v2}, Ljava/lang/String;->hashCode()I

    move-result v5

    const/4 v6, 0x2

    const/4 v7, 0x1

    sparse-switch v5, :sswitch_data_0

    goto :goto_1

    :sswitch_0
    const-string v5, "disabled"

    invoke-virtual {v2, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-nez v5, :cond_0

    goto :goto_1

    :cond_0
    move v4, v6

    goto :goto_1

    :sswitch_1
    const-string v5, "activated"

    invoke-virtual {v2, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-nez v5, :cond_1

    goto :goto_1

    :cond_1
    move v4, v7

    goto :goto_1

    :sswitch_2
    const-string v5, "pressed"

    invoke-virtual {v2, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-nez v5, :cond_2

    goto :goto_1

    :cond_2
    move v4, v3

    :goto_1
    packed-switch v4, :pswitch_data_0

    .line 391
    sget-object p1, Lcz/acrobits/theme/Drawables;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v6, [Ljava/lang/Object;

    aput-object v2, v0, v3

    aput-object p2, v0, v7

    const-string p2, "Unknown extra \u201c%s\u201d: %s"

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1

    .line 382
    :pswitch_0
    invoke-virtual {v0, v1}, Ljava/util/HashSet;->remove(Ljava/lang/Object;)Z

    goto :goto_0

    :pswitch_1
    const v2, 0x10102fe

    .line 388
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :pswitch_2
    const v2, 0x10100a7

    .line 385
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 395
    :cond_3
    invoke-virtual {v0}, Ljava/util/HashSet;->size()I

    move-result p1

    new-array p1, p1, [I

    .line 397
    invoke-virtual {v0}, Ljava/util/HashSet;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :goto_2
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_4

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    add-int/lit8 v1, v3, 0x1

    .line 398
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    aput v0, p1, v3

    move v3, v1

    goto :goto_2

    :cond_4
    return-object p1

    nop

    :sswitch_data_0
    .sparse-switch
        -0x12f853de -> :sswitch_2
        0xc2ec9d1 -> :sswitch_1
        0x10263a7c -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private static load(Lcz/acrobits/theme/variant/Variant;)Landroid/graphics/drawable/Drawable;
    .locals 6

    .line 309
    invoke-virtual {p0}, Lcz/acrobits/theme/variant/Variant;->getFormat()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v1

    const/4 v2, 0x2

    const/4 v3, 0x1

    const/4 v4, 0x0

    const/4 v5, -0x1

    sparse-switch v1, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v1, "9.png"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    move v5, v2

    goto :goto_0

    :sswitch_1
    const-string v1, "json"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    goto :goto_0

    :cond_1
    move v5, v3

    goto :goto_0

    :sswitch_2
    const-string v1, "png"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    goto :goto_0

    :cond_2
    move v5, v4

    :goto_0
    packed-switch v5, :pswitch_data_0

    .line 318
    sget-object v0, Lcz/acrobits/theme/Drawables;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v2, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/theme/variant/Variant;->getFormat()Ljava/lang/String;

    move-result-object v2

    aput-object v2, v1, v4

    aput-object p0, v1, v3

    const-string p0, "Unsupported format \u201c%s\u201d: %s"

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0

    .line 315
    :pswitch_0
    invoke-static {p0}, Lcz/acrobits/theme/Drawables;->loadJsonVariant(Lcz/acrobits/theme/variant/Variant;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0

    .line 313
    :pswitch_1
    invoke-static {p0}, Lcz/acrobits/theme/Drawables;->loadBitmap(Lcz/acrobits/theme/variant/Variant;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0

    nop

    :sswitch_data_0
    .sparse-switch
        0x1b229 -> :sswitch_2
        0x31ece8 -> :sswitch_1
        0x339d6f4 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_1
        :pswitch_0
        :pswitch_1
    .end packed-switch
.end method

.method private static loadBitmap(Lcz/acrobits/theme/variant/Variant;)Landroid/graphics/drawable/Drawable;
    .locals 8

    .line 270
    invoke-virtual {p0}, Lcz/acrobits/theme/variant/Variant;->open()Ljava/io/InputStream;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 274
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    .line 275
    new-instance v3, Landroid/graphics/BitmapFactory$Options;

    invoke-direct {v3}, Landroid/graphics/BitmapFactory$Options;-><init>()V

    .line 276
    invoke-virtual {v2}, Landroid/content/res/Resources;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v4

    iget v4, v4, Landroid/util/DisplayMetrics;->densityDpi:I

    iput v4, v3, Landroid/graphics/BitmapFactory$Options;->inDensity:I

    .line 279
    :try_start_0
    invoke-static {v2, v1, v0, v1, v3}, Landroid/graphics/drawable/Drawable;->createFromResourceStream(Landroid/content/res/Resources;Landroid/util/TypedValue;Ljava/io/InputStream;Ljava/lang/String;Landroid/graphics/BitmapFactory$Options;)Landroid/graphics/drawable/Drawable;

    move-result-object p0
    :try_end_0
    .catch Ljava/lang/OutOfMemoryError; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    .line 283
    :catch_0
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->trimMemory()V

    .line 284
    sget-object v0, Lcz/acrobits/theme/Drawables;->LOG:Lcz/acrobits/ali/Log;

    const/4 v4, 0x1

    new-array v5, v4, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/theme/variant/Variant;->toString()Ljava/lang/String;

    move-result-object v6

    const/4 v7, 0x0

    aput-object v6, v5, v7

    const-string v6, "OOM when loading drawable Variant: \"%s\". Will try again."

    invoke-virtual {v0, v6, v5}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 287
    invoke-virtual {p0}, Lcz/acrobits/theme/variant/Variant;->open()Ljava/io/InputStream;

    move-result-object v0

    .line 290
    :try_start_1
    invoke-static {v2, v1, v0, v1, v3}, Landroid/graphics/drawable/Drawable;->createFromResourceStream(Landroid/content/res/Resources;Landroid/util/TypedValue;Ljava/io/InputStream;Ljava/lang/String;Landroid/graphics/BitmapFactory$Options;)Landroid/graphics/drawable/Drawable;

    move-result-object p0
    :try_end_1
    .catch Ljava/lang/OutOfMemoryError; {:try_start_1 .. :try_end_1} :catch_1

    return-object p0

    .line 294
    :catch_1
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    new-array v2, v4, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/theme/variant/Variant;->toString()Ljava/lang/String;

    move-result-object p0

    aput-object p0, v2, v7

    const-string p0, "Second OOM while loading drawable Variant:\n%s"

    invoke-virtual {v0, p0, v2}, Lcz/acrobits/theme/Theme;->logException(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v1
.end method

.method private static loadFromDict(Lcz/acrobits/ali/Json$Dict;)Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 438
    invoke-static {p0}, Lcz/acrobits/theme/drawable/JsonDrawable;->inflate(Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/theme/drawable/JsonDrawable;

    move-result-object p0

    if-nez p0, :cond_0

    .line 441
    sget-object p0, Lcz/acrobits/theme/Drawables;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Could not inflate holder."

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0

    .line 444
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/theme/drawable/JsonDrawable;->get()Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0
.end method

.method private static loadJson(Lcz/acrobits/ali/Json;)Landroid/graphics/drawable/Drawable;
    .locals 2

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    .line 422
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->isString()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 423
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0

    .line 424
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->isDict()Z

    move-result v1

    if-eqz v1, :cond_2

    .line 425
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/theme/Drawables;->loadFromDict(Lcz/acrobits/ali/Json$Dict;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0

    .line 428
    :cond_2
    sget-object p0, Lcz/acrobits/theme/Drawables;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Invalid Drawable JSON."

    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return-object v0
.end method

.method private static loadJsonVariant(Lcz/acrobits/theme/variant/Variant;)Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 406
    invoke-virtual {p0}, Lcz/acrobits/theme/variant/Variant;->open()Ljava/io/InputStream;

    move-result-object p0

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    .line 409
    :cond_0
    invoke-static {p0}, Lcz/acrobits/ali/Json;->parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Json;

    move-result-object p0

    if-nez p0, :cond_1

    return-object v0

    .line 412
    :cond_1
    invoke-static {p0}, Lcz/acrobits/theme/Drawables;->loadJson(Lcz/acrobits/ali/Json;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public get(Lcz/acrobits/ali/Json;)Landroid/graphics/drawable/Drawable;
    .locals 0

    .line 257
    invoke-static {p1}, Lcz/acrobits/theme/Drawables;->loadJson(Lcz/acrobits/ali/Json;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1
.end method

.method public get(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;
    .locals 9

    .line 188
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return-object v1

    :cond_0
    const/4 v0, 0x0

    .line 191
    invoke-virtual {p1, v0}, Ljava/lang/String;->charAt(I)C

    move-result v2

    const/16 v3, 0x40

    if-eq v2, v3, :cond_2

    .line 194
    invoke-static {p1}, Lcz/acrobits/theme/Colors;->parse(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 196
    new-instance v0, Landroid/graphics/drawable/ColorDrawable;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-direct {v0, p1}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    return-object v0

    :cond_1
    return-object v1

    :cond_2
    const/4 v2, 0x1

    .line 201
    invoke-virtual {p1, v2}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object v3

    .line 203
    iget-object v4, p0, Lcz/acrobits/theme/Drawables;->mCache:Lcz/acrobits/util/DrawableCache;

    invoke-virtual {v4, v3}, Lcz/acrobits/util/DrawableCache;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Landroid/graphics/drawable/Drawable;

    if-nez v4, :cond_9

    .line 207
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    .line 209
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v4

    sget-object v5, Lcz/acrobits/theme/Drawables;->PATH:Ljava/io/File;

    invoke-virtual {v4, v5, v3}, Lcz/acrobits/theme/Theme;->find(Ljava/io/File;Ljava/lang/String;)Lcz/acrobits/theme/variant/Variants;

    move-result-object v4

    invoke-direct {p0, v4}, Lcz/acrobits/theme/Drawables;->createFromVariants(Lcz/acrobits/theme/variant/Variants;)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    const/4 v6, 0x2

    if-nez v4, :cond_3

    .line 213
    invoke-static {v3}, Lcz/acrobits/reflect/Resourceflector;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    if-eqz v4, :cond_3

    .line 215
    sget-object v7, Lcz/acrobits/theme/Drawables;->LOG:Lcz/acrobits/ali/Log;

    new-array v8, v6, [Ljava/lang/Object;

    aput-object v5, v8, v0

    aput-object v3, v8, v2

    const-string v5, "Loaded \u201c%s/%s\u201d from resources"

    invoke-virtual {v7, v5, v8}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_3
    if-eqz p1, :cond_6

    .line 218
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v5

    if-nez v5, :cond_4

    goto :goto_0

    .line 230
    :cond_4
    new-instance v1, Landroid/graphics/drawable/ColorDrawable;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-direct {v1, p1}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    if-nez v4, :cond_5

    move-object v4, v1

    goto :goto_1

    .line 234
    :cond_5
    new-instance p1, Landroid/graphics/drawable/LayerDrawable;

    new-array v5, v6, [Landroid/graphics/drawable/Drawable;

    aput-object v1, v5, v0

    aput-object v4, v5, v2

    invoke-direct {p1, v5}, Landroid/graphics/drawable/LayerDrawable;-><init>([Landroid/graphics/drawable/Drawable;)V

    move-object v4, p1

    goto :goto_1

    :cond_6
    :goto_0
    if-nez v4, :cond_7

    .line 222
    sget-object p1, Lcz/acrobits/theme/Drawables;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    aput-object v3, v2, v0

    const-string v0, "Unknown drawable \u201c%s\u201d"

    invoke-virtual {p1, v0, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v1

    .line 237
    :cond_7
    :goto_1
    invoke-virtual {v4}, Landroid/graphics/drawable/Drawable;->getConstantState()Landroid/graphics/drawable/Drawable$ConstantState;

    move-result-object p1

    if-nez p1, :cond_8

    return-object v4

    .line 241
    :cond_8
    iget-object p1, p0, Lcz/acrobits/theme/Drawables;->mCache:Lcz/acrobits/util/DrawableCache;

    invoke-virtual {p1, v3, v4}, Lcz/acrobits/util/DrawableCache;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 243
    iget p1, p0, Lcz/acrobits/theme/Drawables;->mLogCounter:I

    add-int/2addr p1, v2

    iput p1, p0, Lcz/acrobits/theme/Drawables;->mLogCounter:I

    rem-int/lit8 p1, p1, 0xa

    if-nez p1, :cond_9

    .line 244
    sget-object p1, Lcz/acrobits/theme/Drawables;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v6, [Ljava/lang/Object;

    iget-object v3, p0, Lcz/acrobits/theme/Drawables;->mCache:Lcz/acrobits/util/DrawableCache;

    .line 245
    invoke-virtual {v3}, Lcz/acrobits/util/DrawableCache;->size()I

    move-result v3

    mul-int/lit8 v3, v3, 0x4

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    aput-object v3, v1, v0

    iget-object v0, p0, Lcz/acrobits/theme/Drawables;->mCache:Lcz/acrobits/util/DrawableCache;

    .line 246
    invoke-virtual {v0}, Lcz/acrobits/util/DrawableCache;->maxSize()I

    move-result v0

    mul-int/lit8 v0, v0, 0x4

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    aput-object v0, v1, v2

    const-string v0, "Drawable cache: %d KiB / %d KiB"

    .line 244
    invoke-virtual {p1, v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 250
    :cond_9
    invoke-virtual {v4}, Landroid/graphics/drawable/Drawable;->getConstantState()Landroid/graphics/drawable/Drawable$ConstantState;

    move-result-object p1

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/graphics/drawable/Drawable$ConstantState;->newDrawable(Landroid/content/res/Resources;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->mutate()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1
.end method

.method public onFlushCache()V
    .locals 2

    .line 457
    iget-object v0, p0, Lcz/acrobits/theme/Drawables;->mCache:Lcz/acrobits/util/DrawableCache;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/util/DrawableCache;->clear(Z)V

    return-void
.end method
