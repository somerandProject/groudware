.class public final synthetic Lcz/acrobits/softphone/keypad/T9ContactListAdapter$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Ljava/lang/String;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/event/StreamParty;

.field public final synthetic f$2:Landroid/widget/ImageView;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Landroid/widget/ImageView;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$$ExternalSyntheticLambda1;->f$0:Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/libsoftphone/event/StreamParty;

    iput-object p3, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$$ExternalSyntheticLambda1;->f$2:Landroid/widget/ImageView;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$$ExternalSyntheticLambda1;->f$0:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v2, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$$ExternalSyntheticLambda1;->f$2:Landroid/widget/ImageView;

    invoke-static {v0, v1, v2, p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->lambda$loadContactPhoto$0(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Landroid/widget/ImageView;Landroid/graphics/Bitmap;)V

    return-void
.end method
