.class Lcz/acrobits/ali/Incident$General$1;
.super Lcz/acrobits/ali/Incident$Domain;
.source "Incident.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/Incident$General;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# direct methods
.method constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 257
    invoke-direct {p0, p1}, Lcz/acrobits/ali/Incident$Domain;-><init>(Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public formatForLogging(I)Ljava/lang/String;
    .locals 1

    .line 263
    invoke-static {}, Lcz/acrobits/ali/Incident$General;->values()[Lcz/acrobits/ali/Incident$General;

    move-result-object v0

    aget-object p1, v0, p1

    invoke-virtual {p1}, Lcz/acrobits/ali/Incident$General;->name()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method
