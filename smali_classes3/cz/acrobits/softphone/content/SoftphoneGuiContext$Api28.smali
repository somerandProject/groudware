.class public Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api28;
.super Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;
.source "SoftphoneGuiContext.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/content/SoftphoneGuiContext;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "Api28"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V
    .locals 0

    .line 166
    iput-object p1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api28;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;-><init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V

    return-void
.end method


# virtual methods
.method public shouldEnableIncomingGsmCallReceiver()Z
    .locals 2

    .line 174
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api28;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    const-string v1, "off"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    return v0
.end method
