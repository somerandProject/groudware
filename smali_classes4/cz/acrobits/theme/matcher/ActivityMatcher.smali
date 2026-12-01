.class public final Lcz/acrobits/theme/matcher/ActivityMatcher;
.super Ljava/lang/Object;
.source "ActivityMatcher.java"

# interfaces
.implements Lcz/acrobits/theme/matcher/Matcher;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mClass:Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/app/Activity;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 22
    const-class v0, Lcz/acrobits/theme/matcher/ActivityMatcher;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/matcher/ActivityMatcher;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 5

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
    sget-object p1, Lcz/acrobits/theme/matcher/ActivityMatcher;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid string value"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 41
    iput-object v1, p0, Lcz/acrobits/theme/matcher/ActivityMatcher;->mClass:Ljava/lang/Class;

    return-void

    :cond_0
    const/4 v0, 0x0

    const/4 v2, 0x1

    .line 48
    :try_start_0
    invoke-static {p1}, Ljava/lang/Class;->forName(Ljava/lang/String;)Ljava/lang/Class;

    move-result-object v3

    const-class v4, Lcz/acrobits/app/Activity;

    invoke-virtual {v3, v4}, Ljava/lang/Class;->asSubclass(Ljava/lang/Class;)Ljava/lang/Class;

    move-result-object v1
    :try_end_0
    .catch Ljava/lang/ClassNotFoundException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/lang/ClassCastException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    .line 56
    :catch_0
    sget-object v3, Lcz/acrobits/theme/matcher/ActivityMatcher;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    aput-object p1, v2, v0

    const-string p1, "Not an activity: %s"

    invoke-virtual {v3, p1, v2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 52
    :catch_1
    sget-object v3, Lcz/acrobits/theme/matcher/ActivityMatcher;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    aput-object p1, v2, v0

    const-string p1, "Unknown activity: %s"

    invoke-virtual {v3, p1, v2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 59
    :goto_0
    iput-object v1, p0, Lcz/acrobits/theme/matcher/ActivityMatcher;->mClass:Ljava/lang/Class;

    return-void
.end method


# virtual methods
.method public match(Landroid/view/View;)Z
    .locals 1

    .line 67
    iget-object v0, p0, Lcz/acrobits/theme/matcher/ActivityMatcher;->mClass:Ljava/lang/Class;

    if-eqz v0, :cond_0

    invoke-virtual {p1}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object p1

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
