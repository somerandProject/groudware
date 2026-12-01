.class Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation;
.super Landroid/view/animation/Animation;
.source "TypingProgressView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/data/TypingProgressView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "BounceAnimation"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/data/TypingProgressView;


# direct methods
.method private constructor <init>(Lcz/acrobits/softphone/message/data/TypingProgressView;)V
    .locals 0

    .line 188
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation;->this$0:Lcz/acrobits/softphone/message/data/TypingProgressView;

    invoke-direct {p0}, Landroid/view/animation/Animation;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/softphone/message/data/TypingProgressView;Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation;-><init>(Lcz/acrobits/softphone/message/data/TypingProgressView;)V

    return-void
.end method


# virtual methods
.method protected applyTransformation(FLandroid/view/animation/Transformation;)V
    .locals 0

    .line 197
    invoke-super {p0, p1, p2}, Landroid/view/animation/Animation;->applyTransformation(FLandroid/view/animation/Transformation;)V

    .line 198
    iget-object p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation;->this$0:Lcz/acrobits/softphone/message/data/TypingProgressView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/TypingProgressView;->invalidate()V

    return-void
.end method
