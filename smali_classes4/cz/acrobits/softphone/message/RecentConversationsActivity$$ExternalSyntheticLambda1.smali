.class public final synthetic Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/widget/AdapterView$OnItemClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/RecentConversationsActivity;

.field public final synthetic f$1:Lcz/acrobits/contact/Contact;

.field public final synthetic f$2:Landroidx/appcompat/app/AlertDialog;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/RecentConversationsActivity;Lcz/acrobits/contact/Contact;Landroidx/appcompat/app/AlertDialog;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/message/RecentConversationsActivity;

    iput-object p2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/contact/Contact;

    iput-object p3, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda1;->f$2:Landroidx/appcompat/app/AlertDialog;

    return-void
.end method


# virtual methods
.method public final onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 8

    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/message/RecentConversationsActivity;

    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/contact/Contact;

    iget-object v2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda1;->f$2:Landroidx/appcompat/app/AlertDialog;

    move-object v3, p1

    move-object v4, p2

    move v5, p3

    move-wide v6, p4

    invoke-virtual/range {v0 .. v7}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->lambda$displayContactListDialog$4$cz-acrobits-softphone-message-RecentConversationsActivity(Lcz/acrobits/contact/Contact;Landroidx/appcompat/app/AlertDialog;Landroid/widget/AdapterView;Landroid/view/View;IJ)V

    return-void
.end method
