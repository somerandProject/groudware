.class Lcz/acrobits/softphone/contact/PinnedSectionListView$2;
.super Landroid/database/DataSetObserver;
.source "PinnedSectionListView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/PinnedSectionListView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/contact/PinnedSectionListView;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/contact/PinnedSectionListView;)V
    .locals 0

    .line 161
    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView$2;->this$0:Lcz/acrobits/softphone/contact/PinnedSectionListView;

    invoke-direct {p0}, Landroid/database/DataSetObserver;-><init>()V

    return-void
.end method


# virtual methods
.method public onChanged()V
    .locals 1

    .line 167
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView$2;->this$0:Lcz/acrobits/softphone/contact/PinnedSectionListView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->recreatePinnedShadow()V

    return-void
.end method

.method public onInvalidated()V
    .locals 1

    .line 175
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView$2;->this$0:Lcz/acrobits/softphone/contact/PinnedSectionListView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->recreatePinnedShadow()V

    return-void
.end method
