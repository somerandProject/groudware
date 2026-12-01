.class public abstract Lcz/acrobits/theme/loader/ResolvingLoader;
.super Ljava/lang/Object;
.source "ResolvingLoader.java"

# interfaces
.implements Lcz/acrobits/theme/loader/Loader;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Lcz/acrobits/theme/loader/Loader<",
        "TT;>;"
    }
.end annotation


# instance fields
.field protected mId:Ljava/lang/String;

.field protected mValue:Ljava/lang/Object;


# direct methods
.method protected constructor <init>(Lcz/acrobits/ali/Json;Lcz/acrobits/ali/Log;)V
    .locals 2

    .line 44
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 45
    invoke-virtual {p0, p1}, Lcz/acrobits/theme/loader/ResolvingLoader;->parse(Lcz/acrobits/ali/Json;)Ljava/lang/Object;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 48
    iput-object v1, p0, Lcz/acrobits/theme/loader/ResolvingLoader;->mId:Ljava/lang/String;

    .line 49
    iput-object v0, p0, Lcz/acrobits/theme/loader/ResolvingLoader;->mValue:Ljava/lang/Object;

    return-void

    .line 53
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p1

    .line 54
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    const-string p1, "Invalid string value"

    .line 56
    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 57
    iput-object v1, p0, Lcz/acrobits/theme/loader/ResolvingLoader;->mId:Ljava/lang/String;

    return-void

    .line 61
    :cond_1
    iput-object p1, p0, Lcz/acrobits/theme/loader/ResolvingLoader;->mId:Ljava/lang/String;

    return-void
.end method

.method protected constructor <init>(Ljava/lang/Object;)V
    .locals 1

    .line 72
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 73
    iput-object v0, p0, Lcz/acrobits/theme/loader/ResolvingLoader;->mId:Ljava/lang/String;

    .line 74
    iput-object p1, p0, Lcz/acrobits/theme/loader/ResolvingLoader;->mValue:Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation

    .line 91
    iget-object v0, p0, Lcz/acrobits/theme/loader/ResolvingLoader;->mId:Ljava/lang/String;

    if-nez v0, :cond_0

    .line 92
    iget-object v0, p0, Lcz/acrobits/theme/loader/ResolvingLoader;->mValue:Ljava/lang/Object;

    return-object v0

    .line 94
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/theme/loader/ResolvingLoader;->resolve()Ljava/lang/Object;

    move-result-object v0

    const/4 v1, 0x0

    .line 95
    iput-object v1, p0, Lcz/acrobits/theme/loader/ResolvingLoader;->mId:Ljava/lang/String;

    .line 96
    iput-object v0, p0, Lcz/acrobits/theme/loader/ResolvingLoader;->mValue:Ljava/lang/Object;

    return-object v0
.end method

.method protected abstract parse(Lcz/acrobits/ali/Json;)Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/ali/Json;",
            ")TT;"
        }
    .end annotation
.end method

.method protected abstract resolve()Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation
.end method
