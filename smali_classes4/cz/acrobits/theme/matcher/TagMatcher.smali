.class public final Lcz/acrobits/theme/matcher/TagMatcher;
.super Ljava/lang/Object;
.source "TagMatcher.java"

# interfaces
.implements Lcz/acrobits/theme/matcher/Matcher;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mTag:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 21
    const-class v0, Lcz/acrobits/theme/matcher/TagMatcher;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/matcher/TagMatcher;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 1

    .line 36
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 37
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p1

    .line 38
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 40
    sget-object p1, Lcz/acrobits/theme/matcher/TagMatcher;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid string value"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p1, 0x0

    .line 41
    iput-object p1, p0, Lcz/acrobits/theme/matcher/TagMatcher;->mTag:Ljava/lang/String;

    return-void

    .line 45
    :cond_0
    iput-object p1, p0, Lcz/acrobits/theme/matcher/TagMatcher;->mTag:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public match(Landroid/view/View;)Z
    .locals 1

    .line 53
    iget-object v0, p0, Lcz/acrobits/theme/matcher/TagMatcher;->mTag:Ljava/lang/String;

    if-eqz v0, :cond_0

    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
