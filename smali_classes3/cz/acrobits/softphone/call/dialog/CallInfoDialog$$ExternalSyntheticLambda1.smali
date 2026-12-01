.class public final synthetic Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Supplier;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/event/CallEvent;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/event/CallEvent;

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->lambda$setCallState$3(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
