.class public final synthetic Lcz/acrobits/imageloader/EventStreamDrawableLoader$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/imageloader/EventStreamDrawableLoader;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/event/StreamParty;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/imageloader/EventStreamDrawableLoader;Lcz/acrobits/libsoftphone/event/StreamParty;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/imageloader/EventStreamDrawableLoader;

    iput-object p2, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/event/StreamParty;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/imageloader/EventStreamDrawableLoader;

    iget-object v1, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->lambda$loadDrawable$0$cz-acrobits-imageloader-EventStreamDrawableLoader(Lcz/acrobits/libsoftphone/event/StreamParty;Landroid/graphics/Bitmap;)V

    return-void
.end method
