.class public Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;
.super Ljava/lang/Object;
.source "SoftphoneGuiContext.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/content/SoftphoneGuiContext;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "Api23"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V
    .locals 0

    .line 144
    iput-object p1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public ensureTelephonyComponentsInValidState()V
    .locals 1

    .line 158
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->ensureCallIntegrationInValidState()V

    .line 159
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-static {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->-$$Nest$mensureIncomingGsmCallHandlingInValidState(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V

    .line 160
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->ensureNativeCallLoggingInValidState()V

    return-void
.end method

.method public shouldEnableIncomingGsmCallReceiver()Z
    .locals 2

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    const-string v1, "managed"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method
