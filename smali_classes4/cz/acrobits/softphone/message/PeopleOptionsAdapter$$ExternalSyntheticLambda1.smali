.class public final synthetic Lcz/acrobits/softphone/message/PeopleOptionsAdapter$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/event/StreamParty;

.field public final synthetic f$1:Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/event/StreamParty;

    iput-object p2, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v1, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->lambda$onBindViewHolder$0(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;Landroid/graphics/Bitmap;)V

    return-void
.end method
