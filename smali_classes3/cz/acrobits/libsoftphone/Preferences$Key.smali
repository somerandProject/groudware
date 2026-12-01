.class public Lcz/acrobits/libsoftphone/Preferences$Key;
.super Lcz/acrobits/libsoftphone/Preferences$ROKey;
.source "Preferences.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Preferences;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "Key"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<Type:",
        "Ljava/lang/Object;",
        ">",
        "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
        "TType;>;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/Preferences;


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V
    .locals 0

    .line 211
    iput-object p1, p0, Lcz/acrobits/libsoftphone/Preferences$Key;->this$0:Lcz/acrobits/libsoftphone/Preferences;

    .line 212
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public native hasChanged()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native reset()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native set(Ljava/lang/Object;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TType;)V"
        }
    .end annotation
.end method
