.class public final synthetic Lcz/acrobits/softphone/message/data/MessageEventList$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/util/Comparator;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/softphone/message/data/MessageEventList$$ExternalSyntheticLambda0;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/message/data/MessageEventList$$ExternalSyntheticLambda0;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/data/MessageEventList$$ExternalSyntheticLambda0;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/message/data/MessageEventList$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/message/data/MessageEventList$$ExternalSyntheticLambda0;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final compare(Ljava/lang/Object;Ljava/lang/Object;)I
    .locals 0

    check-cast p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    check-cast p2, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {p1, p2}, Lcz/acrobits/softphone/message/data/MessageEventList;->lambda$new$0(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/MessageEvent;)I

    move-result p1

    return p1
.end method
