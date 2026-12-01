.class public final synthetic Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->setPhoto(Landroid/graphics/Bitmap;)V

    return-void
.end method
