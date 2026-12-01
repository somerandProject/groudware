.class public final Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance$Calls;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Conferences"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 393
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native acceptOfferedTransfer(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;)Lcz/acrobits/libsoftphone/event/CallEvent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native attendedTransfer(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native count()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native forward(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static generate(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;
    .locals 0

    .line 450
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->generate(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static native generate(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getActive()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getCalls(Lcz/acrobits/libsoftphone/event/CallEvent;)[Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 0

    .line 476
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p0

    return-object p0
.end method

.method public static native getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getSize(Lcz/acrobits/libsoftphone/event/CallEvent;)I
    .locals 0

    .line 538
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getSize(Ljava/lang/String;)I

    move-result p0

    return p0
.end method

.method public static native getSize(Ljava/lang/String;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native list()[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static list(Lcz/acrobits/libsoftphone/event/EventStream;)[Ljava/lang/String;
    .locals 0

    .line 512
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static native list(Ljava/lang/String;)[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static move(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 631
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->move(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static native move(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native rejectOfferedTransfer(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static setActive(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    goto :goto_0

    .line 581
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p0

    :goto_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->setActive(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static native setActive(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native split(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native transfer(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
