.class public final Lcz/acrobits/softphone/chime/MeetingActivity$Companion;
.super Ljava/lang/Object;
.source "MeetingActivity.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/MeetingActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u0008\n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u0011\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\tR\u000e\u0010\n\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0086T\u00a2\u0006\u0002\n\u0000\u00a8\u0006\r"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/MeetingActivity$Companion;",
        "",
        "()V",
        "ACTION_CHIME_MESSAGE",
        "",
        "EXTRA_MEETING_INITIAL_SETUP",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "getLOG",
        "()Lcz/acrobits/ali/Log;",
        "MIME_TYPE",
        "REQUEST_THRESH_HOLD",
        "",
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


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 55
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final getLOG()Lcz/acrobits/ali/Log;
    .locals 1

    .line 57
    invoke-static {}, Lcz/acrobits/softphone/chime/MeetingActivity;->access$getLOG$cp()Lcz/acrobits/ali/Log;

    move-result-object v0

    return-object v0
.end method
