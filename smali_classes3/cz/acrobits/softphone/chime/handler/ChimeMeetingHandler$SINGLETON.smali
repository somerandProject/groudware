.class final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$SINGLETON;
.super Ljava/lang/Object;
.source "ChimeMeetingHandler.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "SINGLETON"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0008\u00c2\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002R\u0013\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\n\n\u0002\u0008\u0007\u001a\u0004\u0008\u0005\u0010\u0006\u00a8\u0006\u0008"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$SINGLETON;",
        "",
        "()V",
        "INSTANCE",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
        "getINSTANCE",
        "()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
        "INSTANCE$1",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final INSTANCE:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$SINGLETON;

.field private static final INSTANCE$1:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$SINGLETON;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$SINGLETON;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$SINGLETON;->INSTANCE:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$SINGLETON;

    .line 34
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$SINGLETON;->INSTANCE$1:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final getINSTANCE()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;
    .locals 1

    .line 34
    sget-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$SINGLETON;->INSTANCE$1:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    return-object v0
.end method
