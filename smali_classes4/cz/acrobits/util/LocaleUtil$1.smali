.class Lcz/acrobits/util/LocaleUtil$1;
.super Ljava/util/HashMap;
.source "LocaleUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/LocaleUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/util/HashMap<",
        "Ljava/lang/String;",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 2

    .line 62
    invoke-direct {p0}, Ljava/util/HashMap;-><init>()V

    const-string v0, "EN"

    const-string v1, "US"

    .line 63
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/util/LocaleUtil$1;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    const-string v0, "ZH"

    const-string v1, "CN"

    .line 64
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/util/LocaleUtil$1;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method
