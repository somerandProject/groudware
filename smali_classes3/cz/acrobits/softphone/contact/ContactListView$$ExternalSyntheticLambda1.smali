.class public final synthetic Lcz/acrobits/softphone/contact/ContactListView$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout$OnRefreshListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/ContactListView;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/ContactListView;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/contact/ContactListView;

    return-void
.end method


# virtual methods
.method public final onRefresh()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactListView$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/contact/ContactListView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactListView;->lambda$enableSwipeRefresh$1$cz-acrobits-softphone-contact-ContactListView()V

    return-void
.end method
