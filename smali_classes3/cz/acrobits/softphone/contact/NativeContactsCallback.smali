.class public final Lcz/acrobits/softphone/contact/NativeContactsCallback;
.super Lcz/acrobits/ali/Pointer;
.source "NativeContactsCallback.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0003\u00a2\u0006\u0002\u0010\u0002J\u001c\u0010\u0003\u001a\u00020\u00042\u000c\u0010\u0005\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u0006H\u0087 \u00a2\u0006\u0002\u0010\u0008\u00a8\u0006\t"
    }
    d2 = {
        "Lcz/acrobits/softphone/contact/NativeContactsCallback;",
        "Lcz/acrobits/ali/Pointer;",
        "()V",
        "onContactsSelected",
        "",
        "selection",
        "",
        "Lcz/acrobits/libsoftphone/event/StreamParty;",
        "([Lcz/acrobits/libsoftphone/event/StreamParty;)V",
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
.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 8
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method


# virtual methods
.method public final native onContactsSelected([Lcz/acrobits/libsoftphone/event/StreamParty;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
