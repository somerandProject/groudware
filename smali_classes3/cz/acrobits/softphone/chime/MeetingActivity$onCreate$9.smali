.class final synthetic Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$9;
.super Lkotlin/jvm/internal/FunctionReferenceImpl;
.source "MeetingActivity.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/MeetingActivity;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1000
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/FunctionReferenceImpl;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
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

    const-class v3, Lcz/acrobits/softphone/chime/MeetingActivity;

    const/4 v1, 0x1

    const-string v4, "updateRecordingDisplay"

    const-string v5, "updateRecordingDisplay(Lcz/acrobits/softphone/chime/controller/RecordingInfo;)V"

    const/4 v6, 0x0

    move-object v0, p0

    move-object v2, p1

    invoke-direct/range {v0 .. v6}, Lkotlin/jvm/internal/FunctionReferenceImpl;-><init>(ILjava/lang/Object;Ljava/lang/Class;Ljava/lang/String;Ljava/lang/String;I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 103
    check-cast p1, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$9;->invoke(Lcz/acrobits/softphone/chime/controller/RecordingInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/controller/RecordingInfo;)V
    .locals 1

    const-string v0, "p0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 103
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$9;->receiver:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/softphone/chime/MeetingActivity;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->access$updateRecordingDisplay(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/softphone/chime/controller/RecordingInfo;)V

    return-void
.end method
