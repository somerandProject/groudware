.class public Lcz/acrobits/theme/loader/StringLoader;
.super Lcz/acrobits/theme/loader/ResolvingLoader;
.source "StringLoader.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/theme/loader/ResolvingLoader<",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 19
    const-class v0, Lcz/acrobits/theme/loader/StringLoader;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/loader/StringLoader;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 1

    .line 30
    sget-object v0, Lcz/acrobits/theme/loader/StringLoader;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, p1, v0}, Lcz/acrobits/theme/loader/ResolvingLoader;-><init>(Lcz/acrobits/ali/Json;Lcz/acrobits/ali/Log;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 42
    invoke-direct {p0, p1}, Lcz/acrobits/theme/loader/ResolvingLoader;-><init>(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method protected bridge synthetic parse(Lcz/acrobits/ali/Json;)Ljava/lang/Object;
    .locals 0

    .line 14
    invoke-virtual {p0, p1}, Lcz/acrobits/theme/loader/StringLoader;->parse(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method protected final parse(Lcz/acrobits/ali/Json;)Ljava/lang/String;
    .locals 2

    .line 59
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 61
    invoke-virtual {v0}, Ljava/lang/String;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_1

    const/4 p1, 0x0

    invoke-virtual {v0, p1}, Ljava/lang/String;->charAt(I)C

    move-result p1

    const/16 v1, 0x40

    if-eq p1, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :cond_1
    :goto_0
    return-object v0

    .line 63
    :cond_2
    invoke-static {p1}, Lcz/acrobits/theme/Strings;->parse(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method protected bridge synthetic resolve()Ljava/lang/Object;
    .locals 1

    .line 14
    invoke-virtual {p0}, Lcz/acrobits/theme/loader/StringLoader;->resolve()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method protected final resolve()Ljava/lang/String;
    .locals 5

    .line 78
    iget-object v0, p0, Lcz/acrobits/theme/loader/StringLoader;->mId:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 80
    sget-object v1, Lcz/acrobits/theme/loader/StringLoader;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    iget-object v4, p0, Lcz/acrobits/theme/loader/StringLoader;->mId:Ljava/lang/String;

    aput-object v4, v2, v3

    const-string v3, "Unknown string: %s"

    invoke-virtual {v1, v3, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_0
    return-object v0
.end method
