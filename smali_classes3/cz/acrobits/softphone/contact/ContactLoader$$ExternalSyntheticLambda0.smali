.class public final synthetic Lcz/acrobits/softphone/contact/ContactLoader$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/util/Comparator;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/ContactLoader;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/ContactLoader;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/contact/ContactLoader;

    return-void
.end method


# virtual methods
.method public final compare(Ljava/lang/Object;Ljava/lang/Object;)I
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/contact/ContactLoader;

    check-cast p1, Lcz/acrobits/softphone/contact/ContactLoader$Item;

    check-cast p2, Lcz/acrobits/softphone/contact/ContactLoader$Item;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/contact/ContactLoader;->lambda$new$0$cz-acrobits-softphone-contact-ContactLoader(Lcz/acrobits/softphone/contact/ContactLoader$Item;Lcz/acrobits/softphone/contact/ContactLoader$Item;)I

    move-result p1

    return p1
.end method
