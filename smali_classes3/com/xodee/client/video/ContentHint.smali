.class public final enum Lcom/xodee/client/video/ContentHint;
.super Ljava/lang/Enum;
.source "ContentHint.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/xodee/client/video/ContentHint;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/xodee/client/video/ContentHint;

.field public static final enum DETAIL:Lcom/xodee/client/video/ContentHint;

.field public static final enum MOTION:Lcom/xodee/client/video/ContentHint;

.field public static final enum NONE:Lcom/xodee/client/video/ContentHint;

.field public static final enum TEXT:Lcom/xodee/client/video/ContentHint;


# instance fields
.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 9

    .line 4
    new-instance v0, Lcom/xodee/client/video/ContentHint;

    const-string v1, "NONE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v2}, Lcom/xodee/client/video/ContentHint;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcom/xodee/client/video/ContentHint;->NONE:Lcom/xodee/client/video/ContentHint;

    new-instance v1, Lcom/xodee/client/video/ContentHint;

    const-string v3, "MOTION"

    const/4 v4, 0x1

    invoke-direct {v1, v3, v4, v4}, Lcom/xodee/client/video/ContentHint;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/xodee/client/video/ContentHint;->MOTION:Lcom/xodee/client/video/ContentHint;

    new-instance v3, Lcom/xodee/client/video/ContentHint;

    const-string v5, "DETAIL"

    const/4 v6, 0x2

    invoke-direct {v3, v5, v6, v6}, Lcom/xodee/client/video/ContentHint;-><init>(Ljava/lang/String;II)V

    sput-object v3, Lcom/xodee/client/video/ContentHint;->DETAIL:Lcom/xodee/client/video/ContentHint;

    new-instance v5, Lcom/xodee/client/video/ContentHint;

    const-string v7, "TEXT"

    const/4 v8, 0x3

    invoke-direct {v5, v7, v8, v8}, Lcom/xodee/client/video/ContentHint;-><init>(Ljava/lang/String;II)V

    sput-object v5, Lcom/xodee/client/video/ContentHint;->TEXT:Lcom/xodee/client/video/ContentHint;

    const/4 v7, 0x4

    new-array v7, v7, [Lcom/xodee/client/video/ContentHint;

    aput-object v0, v7, v2

    aput-object v1, v7, v4

    aput-object v3, v7, v6

    aput-object v5, v7, v8

    .line 3
    sput-object v7, Lcom/xodee/client/video/ContentHint;->$VALUES:[Lcom/xodee/client/video/ContentHint;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 7
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 8
    iput p3, p0, Lcom/xodee/client/video/ContentHint;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/xodee/client/video/ContentHint;
    .locals 1

    .line 3
    const-class v0, Lcom/xodee/client/video/ContentHint;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/xodee/client/video/ContentHint;

    return-object p0
.end method

.method public static values()[Lcom/xodee/client/video/ContentHint;
    .locals 1

    .line 3
    sget-object v0, Lcom/xodee/client/video/ContentHint;->$VALUES:[Lcom/xodee/client/video/ContentHint;

    invoke-virtual {v0}, [Lcom/xodee/client/video/ContentHint;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/xodee/client/video/ContentHint;

    return-object v0
.end method


# virtual methods
.method public getValue()I
    .locals 1

    .line 12
    iget v0, p0, Lcom/xodee/client/video/ContentHint;->value:I

    return v0
.end method
