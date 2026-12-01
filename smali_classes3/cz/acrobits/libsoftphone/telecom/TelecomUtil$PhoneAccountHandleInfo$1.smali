.class Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo$1;
.super Ljava/lang/Object;
.source "TelecomUtil.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo$-CC;->of(Landroid/telecom/PhoneAccountHandle;Z)Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic val$isSelfManaged:Z

.field final synthetic val$phoneAccountHandle:Landroid/telecom/PhoneAccountHandle;


# direct methods
.method constructor <init>(Landroid/telecom/PhoneAccountHandle;Z)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 596
    iput-object p1, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo$1;->val$phoneAccountHandle:Landroid/telecom/PhoneAccountHandle;

    iput-boolean p2, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo$1;->val$isSelfManaged:Z

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getPhoneAccountHandle()Landroid/telecom/PhoneAccountHandle;
    .locals 1

    .line 602
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo$1;->val$phoneAccountHandle:Landroid/telecom/PhoneAccountHandle;

    return-object v0
.end method

.method public isSelfManaged()Z
    .locals 1

    .line 610
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo$1;->val$isSelfManaged:Z

    return v0
.end method
