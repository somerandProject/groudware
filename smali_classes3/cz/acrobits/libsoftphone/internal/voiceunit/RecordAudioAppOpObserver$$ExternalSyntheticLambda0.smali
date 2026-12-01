.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/commons/Heartbeat$Ticker;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;

    return-void
.end method


# virtual methods
.method public final onTick(Ljava/lang/Object;)Z
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;

    check-cast p1, Lj$/util/function/Supplier;

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;->$r8$lambda$4KBzt-3-hYO7PLOH8l8zivoxU-8(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;Lj$/util/function/Supplier;)Z

    move-result p1

    return p1
.end method
