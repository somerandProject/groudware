.class Lcz/acrobits/adc/SendSipLogToADCService$1;
.super Landroid/content/BroadcastReceiver;
.source "SendSipLogToADCService.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/adc/SendSipLogToADCService;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/adc/SendSipLogToADCService;


# direct methods
.method constructor <init>(Lcz/acrobits/adc/SendSipLogToADCService;)V
    .locals 0

    .line 37
    iput-object p1, p0, Lcz/acrobits/adc/SendSipLogToADCService$1;->this$0:Lcz/acrobits/adc/SendSipLogToADCService;

    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 0

    .line 43
    iget-object p1, p0, Lcz/acrobits/adc/SendSipLogToADCService$1;->this$0:Lcz/acrobits/adc/SendSipLogToADCService;

    invoke-static {p1, p2}, Lcz/acrobits/adc/SendSipLogToADCService;->-$$Nest$mprocessSipLogSendRequest(Lcz/acrobits/adc/SendSipLogToADCService;Landroid/content/Intent;)V

    return-void
.end method
