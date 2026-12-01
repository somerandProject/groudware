.class public final synthetic Lcz/acrobits/forms/widget/PeopleWidget$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/IntFunction;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/event/EventStream;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/PeopleWidget$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/event/EventStream;

    return-void
.end method


# virtual methods
.method public final apply(I)Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/forms/widget/PeopleWidget$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    return-object p1
.end method
