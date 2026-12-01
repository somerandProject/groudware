.class public abstract Lcz/acrobits/theme/drawable/JsonDrawable;
.super Ljava/lang/Object;
.source "JsonDrawable.java"


# static fields
.field private static INFLATER:Lcz/acrobits/reflect/Inflater;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/reflect/Inflater<",
            "Lcz/acrobits/theme/drawable/JsonDrawable;",
            ">;"
        }
    .end annotation
.end field

.field private static final INFLATION_PARAMS:[Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "[",
            "Ljava/lang/Class<",
            "*>;"
        }
    .end annotation
.end field

.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 4

    .line 18
    const-class v0, Lcz/acrobits/theme/drawable/JsonDrawable;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v1

    sput-object v1, Lcz/acrobits/theme/drawable/JsonDrawable;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Class;

    const/4 v2, 0x0

    .line 23
    const-class v3, Lcz/acrobits/ali/Json$Dict;

    aput-object v3, v1, v2

    sput-object v1, Lcz/acrobits/theme/drawable/JsonDrawable;->INFLATION_PARAMS:[Ljava/lang/Class;

    .line 27
    new-instance v2, Lcz/acrobits/reflect/JsonInflater;

    invoke-direct {v2, v0, v1}, Lcz/acrobits/reflect/JsonInflater;-><init>(Ljava/lang/Class;[Ljava/lang/Class;)V

    sput-object v2, Lcz/acrobits/theme/drawable/JsonDrawable;->INFLATER:Lcz/acrobits/reflect/Inflater;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static inflate(Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/theme/drawable/JsonDrawable;
    .locals 5

    const-string v0, "@"

    .line 54
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 55
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->isString()Z

    move-result v1

    if-nez v1, :cond_0

    goto :goto_0

    .line 60
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->getString()Ljava/lang/String;

    move-result-object v0

    .line 61
    sget-object v1, Lcz/acrobits/theme/drawable/JsonDrawable;->INFLATER:Lcz/acrobits/reflect/Inflater;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    aput-object p0, v3, v4

    invoke-virtual {v1, v2, v0, v3}, Lcz/acrobits/reflect/Inflater;->inflate(Landroid/content/Context;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/theme/drawable/JsonDrawable;

    return-object p0

    .line 57
    :cond_1
    :goto_0
    sget-object p0, Lcz/acrobits/theme/drawable/JsonDrawable;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "JSON Drawable without a type?"

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0
.end method

.method protected static parseFloat(Lcz/acrobits/ali/Json;)Ljava/lang/Float;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 47
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Ljava/lang/Float;->parseFloat(Ljava/lang/String;)F

    move-result p0

    invoke-static {p0}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object p0

    return-object p0
.end method

.method protected static parseInt(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 38
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public abstract get()Landroid/graphics/drawable/Drawable;
.end method
