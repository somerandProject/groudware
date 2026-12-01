.class public final synthetic Lcz/acrobits/softphone/contact/ContactAdapter$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/contact/ContactAdapter;->lambda$loadContactImage$0(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;Landroid/graphics/Bitmap;)V

    return-void
.end method
