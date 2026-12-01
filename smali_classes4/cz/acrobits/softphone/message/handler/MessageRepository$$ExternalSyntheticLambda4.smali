.class public final synthetic Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/IntFunction;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda4;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda4;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda4;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda4;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final apply(I)Ljava/lang/Object;
    .locals 0

    invoke-static {p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->lambda$deleteMessagesRemotely$7(I)[Lcz/acrobits/softphone/message/data/MsgDeleteData;

    move-result-object p1

    return-object p1
.end method
