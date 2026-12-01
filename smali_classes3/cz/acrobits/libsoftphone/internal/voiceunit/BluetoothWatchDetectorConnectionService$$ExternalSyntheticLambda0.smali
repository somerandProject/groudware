.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Predicate;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;

    return-void
.end method


# virtual methods
.method public synthetic and(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Predicate$-CC;->$default$and(Lj$/util/function/Predicate;Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object p1

    return-object p1
.end method

.method public synthetic negate()Lj$/util/function/Predicate;
    .locals 1

    invoke-static {p0}, Lj$/util/function/Predicate$-CC;->$default$negate(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object v0

    return-object v0
.end method

.method public synthetic or(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Predicate$-CC;->$default$or(Lj$/util/function/Predicate;Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object p1

    return-object p1
.end method

.method public final test(Ljava/lang/Object;)Z
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;

    check-cast p1, Landroid/bluetooth/BluetoothDevice;

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;->$r8$lambda$Qx-gdrSZgn8zQPGDjtw1dO4SKbo(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;Landroid/bluetooth/BluetoothDevice;)Z

    move-result p1

    return p1
.end method
