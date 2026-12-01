.class public final synthetic Lorg/amazon/chime/webrtc/Predicate$-CC;
.super Ljava/lang/Object;
.source "Predicate.java"


# annotations
.annotation build Lcom/android/tools/r8/annotations/SynthesizedClass;
    kind = "$-CC"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# direct methods
.method public static $default$and(Lorg/amazon/chime/webrtc/Predicate;Lorg/amazon/chime/webrtc/Predicate;)Lorg/amazon/chime/webrtc/Predicate;
    .locals 1
    .param p0, "_this"    # Lorg/amazon/chime/webrtc/Predicate;

    .line 52
    new-instance v0, Lorg/amazon/chime/webrtc/Predicate$2;

    invoke-direct {v0, p0, p1}, Lorg/amazon/chime/webrtc/Predicate$2;-><init>(Lorg/amazon/chime/webrtc/Predicate;Lorg/amazon/chime/webrtc/Predicate;)V

    return-object v0
.end method

.method public static $default$negate(Lorg/amazon/chime/webrtc/Predicate;)Lorg/amazon/chime/webrtc/Predicate;
    .locals 1
    .param p0, "_this"    # Lorg/amazon/chime/webrtc/Predicate;

    .line 66
    new-instance v0, Lorg/amazon/chime/webrtc/Predicate$3;

    invoke-direct {v0, p0}, Lorg/amazon/chime/webrtc/Predicate$3;-><init>(Lorg/amazon/chime/webrtc/Predicate;)V

    return-object v0
.end method

.method public static $default$or(Lorg/amazon/chime/webrtc/Predicate;Lorg/amazon/chime/webrtc/Predicate;)Lorg/amazon/chime/webrtc/Predicate;
    .locals 1
    .param p0, "_this"    # Lorg/amazon/chime/webrtc/Predicate;

    .line 35
    new-instance v0, Lorg/amazon/chime/webrtc/Predicate$1;

    invoke-direct {v0, p0, p1}, Lorg/amazon/chime/webrtc/Predicate$1;-><init>(Lorg/amazon/chime/webrtc/Predicate;Lorg/amazon/chime/webrtc/Predicate;)V

    return-object v0
.end method
