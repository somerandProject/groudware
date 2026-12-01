.class Lcz/acrobits/util/FullScreenFragment$2$1$1;
.super Ljava/lang/Object;
.source "FullScreenFragment.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/FullScreenFragment$2$1;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$2:Lcz/acrobits/util/FullScreenFragment$2$1;


# direct methods
.method constructor <init>(Lcz/acrobits/util/FullScreenFragment$2$1;)V
    .locals 0

    .line 207
    iput-object p1, p0, Lcz/acrobits/util/FullScreenFragment$2$1$1;->this$2:Lcz/acrobits/util/FullScreenFragment$2$1;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 9

    .line 213
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1$1;->this$2:Lcz/acrobits/util/FullScreenFragment$2$1;

    iget-object v0, v0, Lcz/acrobits/util/FullScreenFragment$2$1;->this$1:Lcz/acrobits/util/FullScreenFragment$2;

    iget-object v1, v0, Lcz/acrobits/util/FullScreenFragment$2;->this$0:Lcz/acrobits/util/FullScreenFragment;

    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1$1;->this$2:Lcz/acrobits/util/FullScreenFragment$2$1;

    iget v2, v0, Lcz/acrobits/util/FullScreenFragment$2$1;->currentRotation:I

    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1$1;->this$2:Lcz/acrobits/util/FullScreenFragment$2$1;

    iget v3, v0, Lcz/acrobits/util/FullScreenFragment$2$1;->width:I

    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1$1;->this$2:Lcz/acrobits/util/FullScreenFragment$2$1;

    iget v4, v0, Lcz/acrobits/util/FullScreenFragment$2$1;->height:I

    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1$1;->this$2:Lcz/acrobits/util/FullScreenFragment$2$1;

    iget v5, v0, Lcz/acrobits/util/FullScreenFragment$2$1;->xLandscape:I

    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1$1;->this$2:Lcz/acrobits/util/FullScreenFragment$2$1;

    iget v6, v0, Lcz/acrobits/util/FullScreenFragment$2$1;->yLandscape:I

    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1$1;->this$2:Lcz/acrobits/util/FullScreenFragment$2$1;

    iget v7, v0, Lcz/acrobits/util/FullScreenFragment$2$1;->xPortrait:I

    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1$1;->this$2:Lcz/acrobits/util/FullScreenFragment$2$1;

    iget v8, v0, Lcz/acrobits/util/FullScreenFragment$2$1;->yPortrait:I

    invoke-static/range {v1 .. v8}, Lcz/acrobits/util/FullScreenFragment;->-$$Nest$mrotateScreen(Lcz/acrobits/util/FullScreenFragment;IIIIIII)V

    return-void
.end method
