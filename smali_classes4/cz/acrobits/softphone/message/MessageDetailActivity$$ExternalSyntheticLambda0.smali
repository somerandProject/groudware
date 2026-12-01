.class public final synthetic Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/widget/AdapterView$OnItemClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/event/StreamParty;

.field public final synthetic f$2:Lcz/acrobits/libsoftphone/event/EventStream;

.field public final synthetic f$3:Landroidx/appcompat/app/AlertDialog;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/MessageDetailActivity;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/event/EventStream;Landroidx/appcompat/app/AlertDialog;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    iput-object p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/event/StreamParty;

    iput-object p3, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/libsoftphone/event/EventStream;

    iput-object p4, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda0;->f$3:Landroidx/appcompat/app/AlertDialog;

    return-void
.end method


# virtual methods
.method public final onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 9

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/libsoftphone/event/EventStream;

    iget-object v3, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda0;->f$3:Landroidx/appcompat/app/AlertDialog;

    move-object v4, p1

    move-object v5, p2

    move v6, p3

    move-wide v7, p4

    invoke-virtual/range {v0 .. v8}, Lcz/acrobits/softphone/message/MessageDetailActivity;->lambda$onContactInfoClicked$9$cz-acrobits-softphone-message-MessageDetailActivity(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/event/EventStream;Landroidx/appcompat/app/AlertDialog;Landroid/widget/AdapterView;Landroid/view/View;IJ)V

    return-void
.end method
