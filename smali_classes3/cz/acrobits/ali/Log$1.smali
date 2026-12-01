.class Lcz/acrobits/ali/Log$1;
.super Lcz/acrobits/ali/Incident$Domain;
.source "Log.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/Log;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# direct methods
.method constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 58
    invoke-direct {p0, p1}, Lcz/acrobits/ali/Incident$Domain;-><init>(Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public formatForLogging(I)Ljava/lang/String;
    .locals 2

    .line 64
    invoke-static {}, Lcz/acrobits/ali/Log;->-$$Nest$sfgetLIST()Ljava/util/List;

    move-result-object v0

    monitor-enter v0

    .line 66
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/Log;->-$$Nest$sfgetLIST()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/ali/Log;

    invoke-static {p1}, Lcz/acrobits/ali/Log;->-$$Nest$fgetmScopeString(Lcz/acrobits/ali/Log;)Ljava/lang/String;

    move-result-object p1

    monitor-exit v0

    return-object p1

    :catchall_0
    move-exception p1

    .line 67
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1
.end method
