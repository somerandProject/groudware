.class public final Lcz/acrobits/theme/matcher/ClassMatcher;
.super Ljava/lang/Object;
.source "ClassMatcher.java"

# interfaces
.implements Lcz/acrobits/theme/matcher/Matcher;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/theme/matcher/ClassMatcher$Info;
    }
.end annotation


# static fields
.field private static final CONSTRUCTOR_SIGNATURE:[Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "[",
            "Ljava/lang/Class<",
            "*>;"
        }
    .end annotation
.end field

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final PREFIXES:[Ljava/lang/String;

.field private static final sInfoMap:Ljava/util/HashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Lcz/acrobits/theme/matcher/ClassMatcher$Info;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mClass:Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/lang/Class<",
            "+",
            "Landroid/view/View;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$sfgetCONSTRUCTOR_SIGNATURE()[Ljava/lang/Class;
    .locals 1

    sget-object v0, Lcz/acrobits/theme/matcher/ClassMatcher;->CONSTRUCTOR_SIGNATURE:[Ljava/lang/Class;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 27
    const-class v0, Lcz/acrobits/theme/matcher/ClassMatcher;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/matcher/ClassMatcher;->LOG:Lcz/acrobits/ali/Log;

    .line 34
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    sput-object v0, Lcz/acrobits/theme/matcher/ClassMatcher;->sInfoMap:Ljava/util/HashMap;

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Class;

    const/4 v1, 0x0

    .line 37
    const-class v2, Landroid/content/Context;

    aput-object v2, v0, v1

    const/4 v1, 0x1

    const-class v2, Landroid/util/AttributeSet;

    aput-object v2, v0, v1

    sput-object v0, Lcz/acrobits/theme/matcher/ClassMatcher;->CONSTRUCTOR_SIGNATURE:[Ljava/lang/Class;

    const-string v0, "android.view."

    const-string v1, "android.widget."

    const-string v2, "android.webkit."

    const-string v3, "android.app."

    .line 45
    filled-new-array {v0, v1, v2, v3}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/matcher/ClassMatcher;->PREFIXES:[Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 4

    .line 60
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 61
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p1

    .line 62
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 64
    sget-object p1, Lcz/acrobits/theme/matcher/ClassMatcher;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid string value"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 65
    iput-object v1, p0, Lcz/acrobits/theme/matcher/ClassMatcher;->mClass:Ljava/lang/Class;

    return-void

    .line 69
    :cond_0
    invoke-static {p1}, Lcz/acrobits/theme/matcher/ClassMatcher;->findViewClass(Ljava/lang/String;)Ljava/lang/Class;

    move-result-object v0

    if-nez v0, :cond_1

    .line 72
    sget-object v0, Lcz/acrobits/theme/matcher/ClassMatcher;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    const-string p1, "Unknown view class \u201c%s\u201d"

    invoke-virtual {v0, p1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 73
    iput-object v1, p0, Lcz/acrobits/theme/matcher/ClassMatcher;->mClass:Ljava/lang/Class;

    return-void

    .line 77
    :cond_1
    iput-object v0, p0, Lcz/acrobits/theme/matcher/ClassMatcher;->mClass:Ljava/lang/Class;

    return-void
.end method

.method public static findViewClass(Ljava/lang/String;)Ljava/lang/Class;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Ljava/lang/Class<",
            "+",
            "Landroid/view/View;",
            ">;"
        }
    .end annotation

    .line 124
    invoke-static {p0}, Lcz/acrobits/theme/matcher/ClassMatcher;->getInfo(Ljava/lang/String;)Lcz/acrobits/theme/matcher/ClassMatcher$Info;

    move-result-object p0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    goto :goto_0

    .line 125
    :cond_0
    iget-object p0, p0, Lcz/acrobits/theme/matcher/ClassMatcher$Info;->cls:Ljava/lang/Class;

    :goto_0
    return-object p0
.end method

.method private static getInfo(Ljava/lang/String;)Lcz/acrobits/theme/matcher/ClassMatcher$Info;
    .locals 5

    .line 139
    sget-object v0, Lcz/acrobits/theme/matcher/ClassMatcher;->sInfoMap:Ljava/util/HashMap;

    invoke-virtual {v0, p0}, Ljava/util/HashMap;->containsKey(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 140
    invoke-virtual {v0, p0}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/theme/matcher/ClassMatcher$Info;

    return-object p0

    :cond_0
    const/16 v0, 0x2e

    .line 142
    invoke-virtual {p0, v0}, Ljava/lang/String;->indexOf(I)I

    move-result v0

    if-gez v0, :cond_3

    const/4 v0, 0x0

    .line 145
    sget-object v1, Lcz/acrobits/theme/matcher/ClassMatcher;->PREFIXES:[Ljava/lang/String;

    array-length v2, v1

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_2

    aget-object v0, v1, v3

    .line 147
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    .line 148
    invoke-static {v0}, Lcz/acrobits/theme/matcher/ClassMatcher;->getInfoExact(Ljava/lang/String;)Lcz/acrobits/theme/matcher/ClassMatcher$Info;

    move-result-object v0

    if-eqz v0, :cond_1

    goto :goto_1

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 152
    :cond_2
    :goto_1
    sget-object v1, Lcz/acrobits/theme/matcher/ClassMatcher;->sInfoMap:Ljava/util/HashMap;

    invoke-virtual {v1, p0, v0}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-object v0

    .line 156
    :cond_3
    invoke-static {p0}, Lcz/acrobits/theme/matcher/ClassMatcher;->getInfoExact(Ljava/lang/String;)Lcz/acrobits/theme/matcher/ClassMatcher$Info;

    move-result-object p0

    return-object p0
.end method

.method private static getInfoExact(Ljava/lang/String;)Lcz/acrobits/theme/matcher/ClassMatcher$Info;
    .locals 4

    .line 169
    sget-object v0, Lcz/acrobits/theme/matcher/ClassMatcher;->sInfoMap:Ljava/util/HashMap;

    invoke-virtual {v0, p0}, Ljava/util/HashMap;->containsKey(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 170
    invoke-virtual {v0, p0}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/theme/matcher/ClassMatcher$Info;

    return-object p0

    .line 174
    :cond_0
    :try_start_0
    new-instance v1, Lcz/acrobits/theme/matcher/ClassMatcher$Info;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v2

    invoke-virtual {v2, p0}, Ljava/lang/ClassLoader;->loadClass(Ljava/lang/String;)Ljava/lang/Class;

    move-result-object v2

    const-class v3, Landroid/view/View;

    .line 175
    invoke-virtual {v2, v3}, Ljava/lang/Class;->asSubclass(Ljava/lang/Class;)Ljava/lang/Class;

    move-result-object v2

    invoke-direct {v1, v2}, Lcz/acrobits/theme/matcher/ClassMatcher$Info;-><init>(Ljava/lang/Class;)V

    .line 176
    invoke-virtual {v0, p0, v1}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return-object v1

    :catch_0
    const/4 p0, 0x0

    return-object p0
.end method


# virtual methods
.method public match(Landroid/view/View;)Z
    .locals 1

    .line 85
    iget-object v0, p0, Lcz/acrobits/theme/matcher/ClassMatcher;->mClass:Ljava/lang/Class;

    if-eqz v0, :cond_0

    invoke-virtual {v0, p1}, Ljava/lang/Class;->isInstance(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
