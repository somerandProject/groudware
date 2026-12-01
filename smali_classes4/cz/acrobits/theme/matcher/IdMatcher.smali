.class public final Lcz/acrobits/theme/matcher/IdMatcher;
.super Ljava/lang/Object;
.source "IdMatcher.java"

# interfaces
.implements Lcz/acrobits/theme/matcher/Matcher;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mId:I


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 21
    const-class v0, Lcz/acrobits/theme/matcher/IdMatcher;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/matcher/IdMatcher;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 3

    .line 36
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 37
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p1

    .line 38
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 40
    sget-object p1, Lcz/acrobits/theme/matcher/IdMatcher;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid string value"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 41
    iput v1, p0, Lcz/acrobits/theme/matcher/IdMatcher;->mId:I

    return-void

    .line 45
    :cond_0
    invoke-static {p1}, Lcz/acrobits/reflect/Resourceflector;->getId(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    if-nez v0, :cond_1

    .line 48
    sget-object v0, Lcz/acrobits/theme/matcher/IdMatcher;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    aput-object p1, v2, v1

    const-string p1, "Unknown ID \u201c%s\u201d"

    invoke-virtual {v0, p1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 49
    iput v1, p0, Lcz/acrobits/theme/matcher/IdMatcher;->mId:I

    return-void

    .line 53
    :cond_1
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result p1

    iput p1, p0, Lcz/acrobits/theme/matcher/IdMatcher;->mId:I

    return-void
.end method


# virtual methods
.method public match(Landroid/view/View;)Z
    .locals 1

    .line 61
    invoke-virtual {p1}, Landroid/view/View;->getId()I

    move-result p1

    iget v0, p0, Lcz/acrobits/theme/matcher/IdMatcher;->mId:I

    if-ne p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
