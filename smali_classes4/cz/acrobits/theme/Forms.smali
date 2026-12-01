.class public Lcz/acrobits/theme/Forms;
.super Ljava/lang/Object;
.source "Forms.java"

# interfaces
.implements Lcz/acrobits/app/Application$OnFlushCache;


# static fields
.field private static final FORMATS:[Ljava/lang/String;

.field private static final PATH:Ljava/io/File;


# instance fields
.field private final mForms:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/ali/Json;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 27
    new-instance v0, Ljava/io/File;

    const-string v1, "forms"

    invoke-direct {v0, v1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/theme/Forms;->PATH:Ljava/io/File;

    const-string v0, "json"

    .line 30
    filled-new-array {v0}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/Forms;->FORMATS:[Ljava/lang/String;

    return-void
.end method

.method constructor <init>()V
    .locals 1

    .line 38
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 24
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/theme/Forms;->mForms:Ljava/util/Map;

    .line 39
    sget-object v0, Lcz/acrobits/app/Application;->onFlushCache:Ljava/util/Set;

    invoke-interface {v0, p0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method


# virtual methods
.method public get(Ljava/lang/String;)Lcz/acrobits/ali/Json;
    .locals 4

    .line 52
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return-object v1

    .line 55
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/Forms;->mForms:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_1

    return-object v0

    .line 59
    :cond_1
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    sget-object v2, Lcz/acrobits/theme/Forms;->PATH:Ljava/io/File;

    sget-object v3, Lcz/acrobits/theme/Forms;->FORMATS:[Ljava/lang/String;

    invoke-virtual {v0, v2, p1, v3}, Lcz/acrobits/theme/Theme;->open(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v0

    if-nez v0, :cond_2

    return-object v1

    .line 63
    :cond_2
    invoke-static {v0}, Lcz/acrobits/ali/Json;->parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Json;

    move-result-object v0

    if-nez v0, :cond_3

    return-object v1

    .line 67
    :cond_3
    iget-object v1, p0, Lcz/acrobits/theme/Forms;->mForms:Ljava/util/Map;

    invoke-interface {v1, p1, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-object v0
.end method

.method public onFlushCache()V
    .locals 2

    .line 81
    iget-object v0, p0, Lcz/acrobits/theme/Forms;->mForms:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/ali/Json;

    .line 82
    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->close()V

    goto :goto_0

    .line 83
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/Forms;->mForms:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    return-void
.end method
