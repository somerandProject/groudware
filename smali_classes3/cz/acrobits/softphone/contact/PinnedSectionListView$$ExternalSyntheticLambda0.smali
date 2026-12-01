.class public final synthetic Lcz/acrobits/softphone/contact/PinnedSectionListView$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/PinnedSectionListView;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/PinnedSectionListView;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/contact/PinnedSectionListView;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/contact/PinnedSectionListView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->recreatePinnedShadow()V

    return-void
.end method
