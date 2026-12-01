.class public Lcz/acrobits/libsoftphone/Preferences$ROKey;
.super Ljava/lang/Object;
.source "Preferences.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Preferences;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "ROKey"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<Type:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# instance fields
.field public final name:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/libsoftphone/Preferences;


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V
    .locals 0

    .line 94
    iput-object p1, p0, Lcz/acrobits/libsoftphone/Preferences$ROKey;->this$0:Lcz/acrobits/libsoftphone/Preferences;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 95
    iput-object p2, p0, Lcz/acrobits/libsoftphone/Preferences$ROKey;->name:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 157
    instance-of v0, p1, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/Preferences$ROKey;->name:Ljava/lang/String;

    check-cast p1, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/Preferences$ROKey;->name:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public native get()Ljava/lang/Object;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TType;"
        }
    .end annotation
.end method

.method public native getDefault()Ljava/lang/Object;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TType;"
        }
    .end annotation
.end method

.method protected getOwner()Lcz/acrobits/libsoftphone/Preferences;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 173
    iget-object v0, p0, Lcz/acrobits/libsoftphone/Preferences$ROKey;->this$0:Lcz/acrobits/libsoftphone/Preferences;

    return-object v0
.end method

.method public native overrideDefault(Ljava/lang/Object;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TType;)V"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/libsoftphone/Preferences$TooLateToOverrideDefaultException;
        }
    .end annotation
.end method

.method public toString()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 188
    iget-object v0, p0, Lcz/acrobits/libsoftphone/Preferences$ROKey;->name:Ljava/lang/String;

    return-object v0
.end method
