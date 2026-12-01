.class public final synthetic Lcz/acrobits/softphone/history/HistoryUtil$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/content/DialogInterface$OnClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/event/StreamParty;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/data/DialActionSet;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/history/HistoryUtil$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/event/StreamParty;

    iput-object p2, p0, Lcz/acrobits/softphone/history/HistoryUtil$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/data/DialActionSet;

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/content/DialogInterface;I)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryUtil$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryUtil$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/data/DialActionSet;

    invoke-static {v0, v1, p1, p2}, Lcz/acrobits/softphone/history/HistoryUtil;->lambda$displayAccountDisabledDialog$0(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;Landroid/content/DialogInterface;I)V

    return-void
.end method
