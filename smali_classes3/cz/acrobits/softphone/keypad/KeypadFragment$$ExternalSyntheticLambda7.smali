.class public final synthetic Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda7;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/callback/RateCallback;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/keypad/KeypadFragment;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda7;->f$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    return-void
.end method


# virtual methods
.method public final onRateReceived(Lcz/acrobits/libsoftphone/data/Rate$Record;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda7;->f$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->lambda$onNumberChanged$13$cz-acrobits-softphone-keypad-KeypadFragment(Lcz/acrobits/libsoftphone/data/Rate$Record;)V

    return-void
.end method
