.class Lcz/acrobits/softphone/message/ProgressTextView$1;
.super Ljava/util/HashMap;
.source "ProgressTextView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/ProgressTextView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/util/HashMap<",
        "Ljava/lang/String;",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/ProgressTextView;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/ProgressTextView;)V
    .locals 1

    .line 69
    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView$1;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-direct {p0}, Ljava/util/HashMap;-><init>()V

    .line 71
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->lbl_map:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v0, "geo:"

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/message/ProgressTextView$1;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 72
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->contact_email:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v0, "mailto:"

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/message/ProgressTextView$1;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 73
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->lbl_call:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v0, "tel:"

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/message/ProgressTextView$1;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 74
    invoke-static {}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$sfgetLABEL_OPEN()Ljava/lang/String;

    move-result-object p1

    const-string v0, "http:"

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/message/ProgressTextView$1;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 75
    invoke-static {}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$sfgetLABEL_OPEN()Ljava/lang/String;

    move-result-object p1

    const-string v0, "https:"

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/message/ProgressTextView$1;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 76
    invoke-static {}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$sfgetLABEL_OPEN()Ljava/lang/String;

    move-result-object p1

    const-string v0, "rtsp:"

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/message/ProgressTextView$1;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method
