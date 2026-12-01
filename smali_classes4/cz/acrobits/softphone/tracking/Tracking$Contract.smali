.class public final Lcz/acrobits/softphone/tracking/Tracking$Contract;
.super Ljava/lang/Object;
.source "Tracking.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/tracking/Tracking;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Contract"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\t\u0008\u00c6\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000\u00a8\u0006\r"
    }
    d2 = {
        "Lcz/acrobits/softphone/tracking/Tracking$Contract;",
        "",
        "()V",
        "CHIME_MEETING_EVENT",
        "",
        "EVENT_TYPE",
        "INCOMING_CALL_FULLSCREEN_PERMISSION",
        "INCOMING_CALL_FULL_SCREEN",
        "INCOMING_CALL_NOTIFICATION",
        "INCOMING_CALL_UI",
        "MISSING_PERMISSION",
        "SCREEN_NAME",
        "SPECIAL_NUMBER",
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
.field public static final CHIME_MEETING_EVENT:Ljava/lang/String; = "chimeMeetingEvent"

.field public static final EVENT_TYPE:Ljava/lang/String; = "event"

.field public static final INCOMING_CALL_FULLSCREEN_PERMISSION:Ljava/lang/String; = "fullscreenPermission"

.field public static final INCOMING_CALL_FULL_SCREEN:Ljava/lang/String; = "fullScreen"

.field public static final INCOMING_CALL_NOTIFICATION:Ljava/lang/String; = "notification"

.field public static final INCOMING_CALL_UI:Ljava/lang/String; = "incomingCallUI"

.field public static final INSTANCE:Lcz/acrobits/softphone/tracking/Tracking$Contract;

.field public static final MISSING_PERMISSION:Ljava/lang/String; = "missingPermission"

.field public static final SCREEN_NAME:Ljava/lang/String; = "screen"

.field public static final SPECIAL_NUMBER:Ljava/lang/String; = "specialNumber"


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/tracking/Tracking$Contract;

    invoke-direct {v0}, Lcz/acrobits/softphone/tracking/Tracking$Contract;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/tracking/Tracking$Contract;->INSTANCE:Lcz/acrobits/softphone/tracking/Tracking$Contract;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
