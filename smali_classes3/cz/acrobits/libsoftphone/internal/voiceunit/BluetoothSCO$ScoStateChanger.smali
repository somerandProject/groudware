.class Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;
.super Ljava/lang/Object;
.source "BluetoothSCO.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "ScoStateChanger"
.end annotation


# static fields
.field private static final ATTEMPT_DELAY:I = 0xc8

.field private static final NUMBER_OF_ATTEMPTS:I = 0x14


# instance fields
.field private mAttemptsLeft:I

.field private mDesired:Z

.field private mHandler:Landroid/os/Handler;

.field private mStartRequested:Z

.field private runnable:Ljava/lang/Runnable;

.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;


# direct methods
.method public static synthetic $r8$lambda$doyT9166LWNvXiyG8fWcM0RuP8A(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->runConnectAttempts()V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmStartRequested(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mStartRequested:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$mchange(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;Z)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->change(Z)V

    return-void
.end method

.method private constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)V
    .locals 0

    .line 354
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 p1, 0x0

    .line 362
    iput p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mAttemptsLeft:I

    .line 372
    new-instance p1, Landroid/os/Handler;

    invoke-direct {p1}, Landroid/os/Handler;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mHandler:Landroid/os/Handler;

    .line 373
    new-instance p1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;)V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->runnable:Ljava/lang/Runnable;

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)V

    return-void
.end method

.method private change(Z)V
    .locals 1

    .line 464
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mDesired:Z

    if-ne v0, p1, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmIsAudioRouteActive(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Z

    move-result v0

    if-ne v0, p1, :cond_0

    return-void

    .line 467
    :cond_0
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mDesired:Z

    .line 469
    iget p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mAttemptsLeft:I

    const/16 v0, 0x14

    if-lez p1, :cond_1

    .line 473
    iput v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mAttemptsLeft:I

    return-void

    .line 478
    :cond_1
    iput v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mAttemptsLeft:I

    .line 480
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->runConnectAttempts()V

    return-void
.end method

.method private runConnectAttempts()V
    .locals 4

    .line 423
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mDesired:Z

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmIsAudioRouteActive(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Z

    move-result v1

    const/4 v2, 0x1

    if-ne v0, v1, :cond_0

    .line 425
    invoke-direct {p0, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->stopConnectAttempts(Z)V

    return-void

    .line 429
    :cond_0
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mDesired:Z

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    .line 431
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmAudioManager(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Landroid/media/AudioManager;

    move-result-object v0

    invoke-virtual {v0}, Landroid/media/AudioManager;->startBluetoothSco()V

    .line 432
    iput-boolean v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mStartRequested:Z

    goto :goto_0

    .line 436
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmAudioManager(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Landroid/media/AudioManager;

    move-result-object v0

    invoke-virtual {v0}, Landroid/media/AudioManager;->stopBluetoothSco()V

    .line 437
    iput-boolean v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mStartRequested:Z

    .line 440
    :goto_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->isBluetoothRouteStarted()Z

    move-result v0

    iget-boolean v3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mDesired:Z

    if-ne v0, v3, :cond_2

    .line 443
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmListener(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;->onBluetoothConnectionChanged()V

    .line 444
    invoke-direct {p0, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->stopConnectAttempts(Z)V

    return-void

    .line 448
    :cond_2
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mAttemptsLeft:I

    sub-int/2addr v0, v2

    iput v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mAttemptsLeft:I

    if-lez v0, :cond_3

    .line 449
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mHandler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->runnable:Ljava/lang/Runnable;

    const-wide/16 v2, 0xc8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    goto :goto_1

    .line 453
    :cond_3
    invoke-direct {p0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->stopConnectAttempts(Z)V

    :goto_1
    return-void
.end method

.method private stopConnectAttempts(Z)V
    .locals 2

    if-eqz p1, :cond_0

    .line 405
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Bluetooth - SCO update finished successfully in "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mAttemptsLeft:I

    rsub-int/lit8 v1, v1, 0x14

    add-int/lit8 v1, v1, 0x1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, " attempts. Current state: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmIsAudioRouteActive(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Z

    move-result v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    goto :goto_0

    .line 411
    :cond_0
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Bluetooth - SCO update failed. Current state is: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmIsAudioRouteActive(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Z

    move-result v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :goto_0
    const/4 p1, 0x0

    .line 414
    iput p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mAttemptsLeft:I

    .line 415
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmIsAudioRouteActive(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mDesired:Z

    .line 416
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mHandler:Landroid/os/Handler;

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->runnable:Ljava/lang/Runnable;

    invoke-virtual {p1, v0}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    return-void
.end method


# virtual methods
.method public interrupt()V
    .locals 2

    const/4 v0, 0x0

    .line 392
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mDesired:Z

    .line 393
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmStateChanger(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;

    move-result-object v1

    invoke-direct {v1, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->stopConnectAttempts(Z)V

    return-void
.end method

.method public isDesired()Z
    .locals 1

    .line 385
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->mDesired:Z

    return v0
.end method
