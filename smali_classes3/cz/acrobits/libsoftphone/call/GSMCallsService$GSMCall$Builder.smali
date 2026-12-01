.class public Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;
.super Ljava/lang/Object;
.source "GSMCallsService.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Builder"
.end annotation


# static fields
.field static final synthetic $assertionsDisabled:Z


# instance fields
.field private mIgnoreRedirection:Z

.field private mPhoneAccountHandle:Landroid/telecom/PhoneAccountHandle;

.field private final mUri:Landroid/net/Uri;


# direct methods
.method static bridge synthetic -$$Nest$fgetmIgnoreRedirection(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->mIgnoreRedirection:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmPhoneAccountHandle(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;)Landroid/telecom/PhoneAccountHandle;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->mPhoneAccountHandle:Landroid/telecom/PhoneAccountHandle;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmUri(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;)Landroid/net/Uri;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->mUri:Landroid/net/Uri;

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 71
    const-class v0, Lcz/acrobits/libsoftphone/call/GSMCallsService;

    return-void
.end method

.method public constructor <init>(Landroid/net/Uri;)V
    .locals 1

    .line 81
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x1

    .line 76
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->mIgnoreRedirection:Z

    .line 83
    iput-object p1, p0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->mUri:Landroid/net/Uri;

    return-void
.end method


# virtual methods
.method public build()Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;
    .locals 2

    .line 90
    new-instance v0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;

    const/4 v1, 0x0

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;-><init>(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall-IA;)V

    return-object v0
.end method

.method public shouldIgnoreRedirection(Z)Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;
    .locals 0

    .line 106
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->mIgnoreRedirection:Z

    return-object p0
.end method

.method public withAccount(Landroid/telecom/PhoneAccountHandle;)Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;
    .locals 0

    .line 98
    iput-object p1, p0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->mPhoneAccountHandle:Landroid/telecom/PhoneAccountHandle;

    return-object p0
.end method
