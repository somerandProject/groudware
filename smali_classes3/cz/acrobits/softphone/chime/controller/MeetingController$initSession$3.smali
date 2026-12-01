.class final synthetic Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$3;
.super Lkotlin/jvm/internal/FunctionReferenceImpl;
.source "MeetingController.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;->initSession(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1000
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/FunctionReferenceImpl;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method constructor <init>(Ljava/lang/Object;)V
    .locals 7

    const-class v3, Lcz/acrobits/softphone/chime/controller/MeetingController;

    const/4 v1, 0x1

    const-string v4, "onMediaDeviceTypeChanged"

    const-string v5, "onMediaDeviceTypeChanged(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V"

    const/4 v6, 0x0

    move-object v0, p0

    move-object v2, p1

    invoke-direct/range {v0 .. v6}, Lkotlin/jvm/internal/FunctionReferenceImpl;-><init>(ILjava/lang/Object;Ljava/lang/Class;Ljava/lang/String;Ljava/lang/String;I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 200
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$3;->invoke(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V
    .locals 1

    const-string v0, "p0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 200
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$3;->receiver:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$onMediaDeviceTypeChanged(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V

    return-void
.end method
