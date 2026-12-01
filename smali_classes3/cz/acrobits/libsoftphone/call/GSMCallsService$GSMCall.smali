.class public Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;
.super Ljava/lang/Object;
.source "GSMCallsService.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/call/GSMCallsService;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "GSMCall"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;
    }
.end annotation


# instance fields
.field public final mIgnoreRedirection:Z

.field public final mPhoneAccountHandle:Landroid/telecom/PhoneAccountHandle;

.field public final mUri:Landroid/net/Uri;


# direct methods
.method private constructor <init>(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;)V
    .locals 1

    .line 114
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 115
    invoke-static {p1}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->-$$Nest$fgetmUri(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;)Landroid/net/Uri;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    .line 116
    invoke-static {p1}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->-$$Nest$fgetmPhoneAccountHandle(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;)Landroid/telecom/PhoneAccountHandle;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mPhoneAccountHandle:Landroid/telecom/PhoneAccountHandle;

    .line 117
    invoke-static {p1}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->-$$Nest$fgetmIgnoreRedirection(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;)Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mIgnoreRedirection:Z

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;-><init>(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;)V

    return-void
.end method
