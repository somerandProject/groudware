.class public final synthetic Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda8;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/callback/ContentStatusCallback;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda8;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda8;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda8;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda8;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final onContentStatus(Lcz/acrobits/libsoftphone/event/AttachmentStatusInfo;)V
    .locals 0

    invoke-static {p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->lambda$downloadAttachment$9(Lcz/acrobits/libsoftphone/event/AttachmentStatusInfo;)V

    return-void
.end method
