.class public final synthetic Lcz/acrobits/softphone/call/adapter/CallAdapter$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/call/adapter/CallAdapter;

.field public final synthetic f$1:Landroid/widget/ImageView;

.field public final synthetic f$2:I


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/call/adapter/CallAdapter;Landroid/widget/ImageView;I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/call/adapter/CallAdapter;

    iput-object p2, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter$$ExternalSyntheticLambda0;->f$1:Landroid/widget/ImageView;

    iput p3, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter$$ExternalSyntheticLambda0;->f$2:I

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/call/adapter/CallAdapter;

    iget-object v1, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter$$ExternalSyntheticLambda0;->f$1:Landroid/widget/ImageView;

    iget v2, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter$$ExternalSyntheticLambda0;->f$2:I

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->lambda$loadContactPhoto$0$cz-acrobits-softphone-call-adapter-CallAdapter(Landroid/widget/ImageView;ILandroid/graphics/Bitmap;)V

    return-void
.end method
