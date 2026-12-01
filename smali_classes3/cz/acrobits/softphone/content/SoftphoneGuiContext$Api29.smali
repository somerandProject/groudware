.class public Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api29;
.super Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api28;
.source "SoftphoneGuiContext.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/content/SoftphoneGuiContext;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "Api29"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V
    .locals 0

    .line 181
    iput-object p1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api29;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api28;-><init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V

    return-void
.end method


# virtual methods
.method public ensureTelephonyComponentsInValidState()V
    .locals 1

    .line 188
    invoke-super {p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api28;->ensureTelephonyComponentsInValidState()V

    .line 189
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api29;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->ensureOutgoingCallHandlingInValidState()V

    return-void
.end method
