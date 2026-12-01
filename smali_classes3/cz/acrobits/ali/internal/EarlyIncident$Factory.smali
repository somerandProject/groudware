.class public final Lcz/acrobits/ali/internal/EarlyIncident$Factory;
.super Ljava/lang/Object;
.source "EarlyIncident.java"

# interfaces
.implements Lcz/acrobits/ali/Incident$Factory;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/internal/EarlyIncident;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Factory"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 50
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public create(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;
    .locals 1

    const/4 v0, 0x1

    if-le p2, v0, :cond_0

    .line 71
    new-instance v0, Lcz/acrobits/ali/internal/EarlyIncident;

    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    invoke-direct {v0, p1, p2, p3}, Lcz/acrobits/ali/internal/EarlyIncident;-><init>(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)V

    return-object v0

    :cond_0
    const/4 p1, 0x0

    return-object p1
.end method

.method public isLoggable(ILcz/acrobits/ali/Incident$Code;)Z
    .locals 0

    const/4 p2, 0x1

    if-le p1, p2, :cond_0

    goto :goto_0

    :cond_0
    const/4 p2, 0x0

    :goto_0
    return p2
.end method
