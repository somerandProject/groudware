.class final Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$10;
.super Lkotlin/jvm/internal/Lambda;
.source "MeetingActivity.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/MeetingActivity;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0008\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/chime/MeetingActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/MeetingActivity;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$10;->this$0:Lcz/acrobits/softphone/chime/MeetingActivity;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 104
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$10;->invoke(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V
    .locals 0

    .line 104
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$10;->this$0:Lcz/acrobits/softphone/chime/MeetingActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->access$onMediaDeviceChanged(Lcz/acrobits/softphone/chime/MeetingActivity;)V

    return-void
.end method
