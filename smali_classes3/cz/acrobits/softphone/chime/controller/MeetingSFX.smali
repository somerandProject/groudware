.class public final Lcz/acrobits/softphone/chime/controller/MeetingSFX;
.super Ljava/lang/Object;
.source "MeetingSFX.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/controller/MeetingSFX$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\u0018\u0000 \t2\u00020\u0001:\u0001\tB\u0005\u00a2\u0006\u0002\u0010\u0002J\u000e\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0008R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\n"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/MeetingSFX;",
        "",
        "()V",
        "tonesDirectory",
        "Ljava/io/File;",
        "play",
        "",
        "sound",
        "",
        "Companion",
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
.field public static final ATTENDEE_JOINS:Ljava/lang/String; = "attendee_joins"

.field public static final Companion:Lcz/acrobits/softphone/chime/controller/MeetingSFX$Companion;

.field public static final RECORDING_IN_PROGRESS:Ljava/lang/String; = "recording_in_progress"

.field public static final RECORDING_STARTED:Ljava/lang/String; = "recording_started"


# instance fields
.field private final tonesDirectory:Ljava/io/File;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingSFX$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingSFX$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/MeetingSFX;->Companion:Lcz/acrobits/softphone/chime/controller/MeetingSFX$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 24
    new-instance v0, Ljava/io/File;

    const-string v1, "chimetones"

    invoke-direct {v0, v1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingSFX;->tonesDirectory:Ljava/io/File;

    return-void
.end method


# virtual methods
.method public final play(Ljava/lang/String;)V
    .locals 5

    const-string v0, "sound"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getInstance()Lcz/acrobits/ringtone/RingtoneHandler;

    move-result-object v0

    .line 28
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    .line 29
    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/MeetingSFX;->tonesDirectory:Ljava/io/File;

    .line 31
    new-instance v3, Landroid/media/AudioAttributes$Builder;

    invoke-direct {v3}, Landroid/media/AudioAttributes$Builder;-><init>()V

    const/4 v4, 0x1

    .line 32
    invoke-virtual {v3, v4}, Landroid/media/AudioAttributes$Builder;->setContentType(I)Landroid/media/AudioAttributes$Builder;

    move-result-object v3

    const/4 v4, 0x2

    .line 33
    invoke-virtual {v3, v4}, Landroid/media/AudioAttributes$Builder;->setUsage(I)Landroid/media/AudioAttributes$Builder;

    move-result-object v3

    .line 34
    invoke-virtual {v3}, Landroid/media/AudioAttributes$Builder;->build()Landroid/media/AudioAttributes;

    move-result-object v3

    .line 27
    invoke-virtual {v0, v1, v2, p1, v3}, Lcz/acrobits/ringtone/RingtoneHandler;->getMediaPlayer(Landroid/content/Context;Ljava/io/File;Ljava/lang/Object;Landroid/media/AudioAttributes;)Landroid/media/MediaPlayer;

    move-result-object p1

    .line 35
    invoke-virtual {p1}, Landroid/media/MediaPlayer;->start()V

    return-void
.end method
