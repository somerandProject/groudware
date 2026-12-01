.class public final Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;
.super Ljava/lang/Object;
.source "FirebaseTracking.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0003\n\u0000\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\t\u0010\u0003\u001a\u00020\u0004H\u0087 J\t\u0010\u0005\u001a\u00020\u0006H\u0087 J\u0011\u0010\u0007\u001a\u00020\u00062\u0006\u0010\u0008\u001a\u00020\tH\u0087 \u00a8\u0006\n"
    }
    d2 = {
        "Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;",
        "",
        "()V",
        "isFirebaseEnabled",
        "",
        "raiseTestingEvent",
        "",
        "recordException",
        "throwable",
        "",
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


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final native isFirebaseEnabled()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public final native raiseTestingEvent()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public final native recordException(Ljava/lang/Throwable;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
