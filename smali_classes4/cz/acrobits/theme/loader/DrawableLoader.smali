.class public Lcz/acrobits/theme/loader/DrawableLoader;
.super Ljava/lang/Object;
.source "DrawableLoader.java"

# interfaces
.implements Lcz/acrobits/theme/loader/Loader;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/theme/loader/Loader<",
        "Landroid/graphics/drawable/Drawable;",
        ">;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mJson:Lcz/acrobits/ali/Json;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 20
    const-class v0, Lcz/acrobits/theme/loader/DrawableLoader;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/loader/DrawableLoader;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 0

    .line 40
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 41
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->clone()Lcz/acrobits/ali/Json;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/theme/loader/DrawableLoader;->mJson:Lcz/acrobits/ali/Json;

    return-void
.end method


# virtual methods
.method public final get()Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 59
    iget-object v0, p0, Lcz/acrobits/theme/loader/DrawableLoader;->mJson:Lcz/acrobits/ali/Json;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getDrawable(Lcz/acrobits/ali/Json;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic get()Ljava/lang/Object;
    .locals 1

    .line 15
    invoke-virtual {p0}, Lcz/acrobits/theme/loader/DrawableLoader;->get()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    return-object v0
.end method
