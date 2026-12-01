.class public Lcz/acrobits/theme/loader/DimensionLoader;
.super Lcz/acrobits/theme/loader/ResolvingLoader;
.source "DimensionLoader.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/theme/loader/ResolvingLoader<",
        "Ljava/lang/Integer;",
        ">;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 20
    const-class v0, Lcz/acrobits/theme/loader/DimensionLoader;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/loader/DimensionLoader;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 1

    .line 31
    sget-object v0, Lcz/acrobits/theme/loader/DimensionLoader;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, p1, v0}, Lcz/acrobits/theme/loader/ResolvingLoader;-><init>(Lcz/acrobits/ali/Json;Lcz/acrobits/ali/Log;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/Integer;)V
    .locals 0

    .line 43
    invoke-direct {p0, p1}, Lcz/acrobits/theme/loader/ResolvingLoader;-><init>(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public final getInt()I
    .locals 2

    .line 94
    invoke-virtual {p0}, Lcz/acrobits/theme/loader/DimensionLoader;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    return v0
.end method

.method protected final parse(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;
    .locals 1

    .line 60
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p1

    sget-object v0, Lcz/acrobits/theme/loader/DimensionLoader;->LOG:Lcz/acrobits/ali/Log;

    invoke-static {p1, v0}, Lcz/acrobits/theme/Dimensions;->parse(Ljava/lang/String;Lcz/acrobits/ali/Log;)Ljava/lang/Integer;

    move-result-object p1

    return-object p1
.end method

.method protected bridge synthetic parse(Lcz/acrobits/ali/Json;)Ljava/lang/Object;
    .locals 0

    .line 15
    invoke-virtual {p0, p1}, Lcz/acrobits/theme/loader/DimensionLoader;->parse(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;

    move-result-object p1

    return-object p1
.end method

.method protected final resolve()Ljava/lang/Integer;
    .locals 5

    .line 75
    iget-object v0, p0, Lcz/acrobits/theme/loader/DimensionLoader;->mId:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    if-nez v0, :cond_0

    .line 77
    sget-object v1, Lcz/acrobits/theme/loader/DimensionLoader;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    iget-object v4, p0, Lcz/acrobits/theme/loader/DimensionLoader;->mId:Ljava/lang/String;

    aput-object v4, v2, v3

    const-string v3, "Unknown color: %s"

    invoke-virtual {v1, v3, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_0
    return-object v0
.end method

.method protected bridge synthetic resolve()Ljava/lang/Object;
    .locals 1

    .line 15
    invoke-virtual {p0}, Lcz/acrobits/theme/loader/DimensionLoader;->resolve()Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method
