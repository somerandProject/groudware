.class Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$1;
.super Ljava/lang/Object;
.source "BluetoothSCO.java"

# interfaces
.implements Landroid/bluetooth/BluetoothProfile$ServiceListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->initializeConnectedDevices()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)V
    .locals 0

    .line 134
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onServiceConnected(ILandroid/bluetooth/BluetoothProfile;)V
    .locals 2

    .line 140
    invoke-interface {p2}, Landroid/bluetooth/BluetoothProfile;->getConnectedDevices()Ljava/util/List;

    move-result-object p1

    .line 141
    sget-object p2, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Bluetooth - initialization found "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, " connected devices"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 142
    iget-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmConnectedDevices(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Ljava/util/Set;

    move-result-object p2

    invoke-interface {p2, p1}, Ljava/util/Set;->addAll(Ljava/util/Collection;)Z

    return-void
.end method

.method public onServiceDisconnected(I)V
    .locals 0

    return-void
.end method
