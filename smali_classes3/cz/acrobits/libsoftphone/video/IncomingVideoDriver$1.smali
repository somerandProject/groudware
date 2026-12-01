.class Lcz/acrobits/libsoftphone/video/IncomingVideoDriver$1;
.super Ljava/lang/Thread;
.source "IncomingVideoDriver.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->startPlayback()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;)V
    .locals 0

    .line 109
    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver$1;->this$0:Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;

    invoke-direct {p0}, Ljava/lang/Thread;-><init>()V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 1

    .line 115
    :goto_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver$1;->this$0:Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->-$$Nest$fgetmRunning(Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;)Ljava/util/concurrent/atomic/AtomicBoolean;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 117
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver$1;->this$0:Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->-$$Nest$mdrainDecoder(Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;)V

    goto :goto_0

    .line 119
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver$1;->this$0:Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->-$$Nest$mreleaseCodecOnOutputThread(Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;)V

    return-void
.end method
