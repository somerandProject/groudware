.class public final enum Lcz/acrobits/ali/Incident$General;
.super Ljava/lang/Enum;
.source "Incident.java"

# interfaces
.implements Lcz/acrobits/ali/Incident$Code;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/Incident;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "General"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/ali/Incident$General;",
        ">;",
        "Lcz/acrobits/ali/Incident$Code;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/ali/Incident$General;

.field public static final enum BusyCode:Lcz/acrobits/ali/Incident$General;

.field public static final enum Message:Lcz/acrobits/ali/Incident$General;

.field public static final domain:Lcz/acrobits/ali/Incident$Domain;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/ali/Incident$General;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/ali/Incident$General;

    .line 246
    sget-object v1, Lcz/acrobits/ali/Incident$General;->Message:Lcz/acrobits/ali/Incident$General;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/ali/Incident$General;->BusyCode:Lcz/acrobits/ali/Incident$General;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 251
    new-instance v0, Lcz/acrobits/ali/Incident$General;

    const-string v1, "Message"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/Incident$General;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/Incident$General;->Message:Lcz/acrobits/ali/Incident$General;

    .line 252
    new-instance v0, Lcz/acrobits/ali/Incident$General;

    const-string v1, "BusyCode"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/Incident$General;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/Incident$General;->BusyCode:Lcz/acrobits/ali/Incident$General;

    .line 246
    invoke-static {}, Lcz/acrobits/ali/Incident$General;->$values()[Lcz/acrobits/ali/Incident$General;

    move-result-object v0

    sput-object v0, Lcz/acrobits/ali/Incident$General;->$VALUES:[Lcz/acrobits/ali/Incident$General;

    .line 256
    new-instance v0, Lcz/acrobits/ali/Incident$General$1;

    const-string v1, "GENERAL"

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Incident$General$1;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/ali/Incident$General;->domain:Lcz/acrobits/ali/Incident$Domain;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 246
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/ali/Incident$General;
    .locals 1

    .line 246
    const-class v0, Lcz/acrobits/ali/Incident$General;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/ali/Incident$General;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/ali/Incident$General;
    .locals 1

    .line 246
    sget-object v0, Lcz/acrobits/ali/Incident$General;->$VALUES:[Lcz/acrobits/ali/Incident$General;

    invoke-virtual {v0}, [Lcz/acrobits/ali/Incident$General;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/ali/Incident$General;

    return-object v0
.end method


# virtual methods
.method public getCode()I
    .locals 1

    .line 280
    invoke-virtual {p0}, Lcz/acrobits/ali/Incident$General;->ordinal()I

    move-result v0

    return v0
.end method

.method public getDomain()Lcz/acrobits/ali/Incident$Domain;
    .locals 1

    .line 272
    sget-object v0, Lcz/acrobits/ali/Incident$General;->domain:Lcz/acrobits/ali/Incident$Domain;

    return-object v0
.end method
