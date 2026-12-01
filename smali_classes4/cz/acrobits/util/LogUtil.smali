.class public Lcz/acrobits/util/LogUtil;
.super Ljava/lang/Object;
.source "LogUtil.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/LogUtil$Api;
    }
.end annotation


# static fields
.field private static final API:Lcz/acrobits/util/LogUtil$Api;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 20
    new-instance v0, Lcz/acrobits/util/LogUtil$Api;

    invoke-direct {v0}, Lcz/acrobits/util/LogUtil$Api;-><init>()V

    sput-object v0, Lcz/acrobits/util/LogUtil;->API:Lcz/acrobits/util/LogUtil$Api;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static varargs error(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Log;I[Ljava/lang/Object;)V
    .locals 1

    .line 87
    sget-object v0, Lcz/acrobits/util/LogUtil;->API:Lcz/acrobits/util/LogUtil$Api;

    invoke-virtual {v0, p2}, Lcz/acrobits/util/LogUtil$Api;->getRootString(I)Ljava/lang/String;

    move-result-object v0

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    invoke-virtual {p1, p0, v0, p3}, Lcz/acrobits/ali/Log;->error(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    .line 89
    invoke-static {p2, p3}, Lcz/acrobits/util/ToastUtil;->shortToast(I[Ljava/lang/Object;)V

    return-void
.end method

.method public static varargs error(Lcz/acrobits/ali/Log;I[Ljava/lang/Object;)V
    .locals 1

    .line 65
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-static {v0, p0, p1, p2}, Lcz/acrobits/util/LogUtil;->error(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Log;I[Ljava/lang/Object;)V

    return-void
.end method
