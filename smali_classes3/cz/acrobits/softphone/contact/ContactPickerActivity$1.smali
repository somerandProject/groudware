.class Lcz/acrobits/softphone/contact/ContactPickerActivity$1;
.super Ljava/lang/Object;
.source "ContactPickerActivity.java"

# interfaces
.implements Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/contact/ContactPickerActivity;->refreshParticipantView()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/contact/ContactPickerActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/contact/ContactPickerActivity;)V
    .locals 0

    .line 290
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity$1;->this$0:Lcz/acrobits/softphone/contact/ContactPickerActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 296
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity$1;->this$0:Lcz/acrobits/softphone/contact/ContactPickerActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->-$$Nest$fgetmParticipantsList(Lcz/acrobits/softphone/contact/ContactPickerActivity;)Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    return v0
.end method

.method public getParticipant(I)Lcz/acrobits/softphone/message/data/Participant;
    .locals 1

    .line 304
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity$1;->this$0:Lcz/acrobits/softphone/contact/ContactPickerActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->-$$Nest$fgetmParticipantsList(Lcz/acrobits/softphone/contact/ContactPickerActivity;)Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/data/Participant;

    return-object p1
.end method
