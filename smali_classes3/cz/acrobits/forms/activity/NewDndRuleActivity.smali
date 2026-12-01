.class public Lcz/acrobits/forms/activity/NewDndRuleActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "NewDndRuleActivity.java"

# interfaces
.implements Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;,
        Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;,
        Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract;
    }
.end annotation


# static fields
.field private static final EXTRA_DND_RULE:Ljava/lang/String; = "extra_dnd_rule"

.field private static final EXTRA_ENTRY_INDEX:Ljava/lang/String; = "extra_entry_index"


# instance fields
.field private mAddRuleView:Landroid/widget/TextView;

.field mBottomSheetDialogFragment:Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;

.field private mCommentView:Landroid/widget/EditText;

.field private final mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

.field private mContactsListView:Landroidx/recyclerview/widget/RecyclerView;

.field private mDaysSelectorLayout:Lcz/acrobits/widget/DaysSelectorLayout;

.field private mDeleteView:Landroid/view/View;

.field private mDndRule:Lcz/acrobits/data/dnd/DndRule;

.field private mDndRuleContactsAdapter:Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;

.field private mEnabledSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field private mEntryIndex:I

.field private mIntervalContainer:Landroid/view/View;

.field private mIntervalValueText:Landroid/widget/TextView;

.field private mUnknownContactSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field private numSelectedContacts:I


# direct methods
.method static bridge synthetic -$$Nest$fgetmContactsListView(Lcz/acrobits/forms/activity/NewDndRuleActivity;)Landroidx/recyclerview/widget/RecyclerView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mContactsListView:Landroidx/recyclerview/widget/RecyclerView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmDndRule(Lcz/acrobits/forms/activity/NewDndRuleActivity;)Lcz/acrobits/data/dnd/DndRule;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetnumSelectedContacts(Lcz/acrobits/forms/activity/NewDndRuleActivity;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->numSelectedContacts:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fputnumSelectedContacts(Lcz/acrobits/forms/activity/NewDndRuleActivity;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->numSelectedContacts:I

    return-void
.end method

.method static bridge synthetic -$$Nest$mcheckDeleteIconVisibility(Lcz/acrobits/forms/activity/NewDndRuleActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->checkDeleteIconVisibility()V

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 44
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    const/4 v0, 0x0

    .line 116
    iput v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->numSelectedContacts:I

    .line 118
    new-instance v0, Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;

    invoke-direct {v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mBottomSheetDialogFragment:Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;

    .line 119
    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/contact/ContactPicker;-><init>(Landroidx/activity/result/ActivityResultCaller;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    return-void
.end method

.method private checkDeleteIconVisibility()V
    .locals 2

    .line 323
    iget v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->numSelectedContacts:I

    if-lez v0, :cond_0

    .line 324
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDeleteView:Landroid/view/View;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    goto :goto_0

    .line 326
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDeleteView:Landroid/view/View;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method static synthetic lambda$onEnterNumberClicked$6(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 276
    invoke-interface {p0}, Landroid/content/DialogInterface;->cancel()V

    return-void
.end method

.method private onAddContact(Lcz/acrobits/softphone/message/data/Participant;)V
    .locals 5

    if-nez p1, :cond_0

    return-void

    .line 228
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/Participant;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 229
    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v1

    invoke-virtual {v1}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v1

    if-nez v1, :cond_1

    .line 231
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/Participant;->getNumberPosition()I

    move-result p1

    const/4 v1, 0x0

    invoke-static {p1, v1}, Ljava/lang/Math;->max(II)I

    move-result p1

    .line 232
    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {v1}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v1

    new-instance v2, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v3

    .line 233
    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v4

    invoke-virtual {v4, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/contact/Contact$Entry;

    iget-object p1, p1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    .line 234
    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    invoke-direct {v2, v3, p1, v0}, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;-><init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/contacts/ContactId;)V

    .line 232
    invoke-virtual {v1, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 235
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRuleContactsAdapter:Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->notifyDataSetChanged()V

    .line 236
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRuleContactsAdapter:Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;

    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {v0}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->notifyItemInserted(I)V

    :cond_1
    return-void
.end method


# virtual methods
.method public synthetic lambda$onAddFromContactsClicked$4$cz-acrobits-forms-activity-NewDndRuleActivity(Lcz/acrobits/softphone/message/data/Participant;)Lkotlin/Unit;
    .locals 0

    .line 215
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->onAddContact(Lcz/acrobits/softphone/message/data/Participant;)V

    .line 216
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-forms-activity-NewDndRuleActivity(Landroid/view/View;)V
    .locals 2

    .line 165
    invoke-static {p0}, Lcz/acrobits/widget/TimeRangePickerDialog;->newInstance(Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;)Lcz/acrobits/widget/TimeRangePickerDialog;

    move-result-object p1

    .line 166
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-object v0, v0, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    if-eqz v0, :cond_0

    .line 168
    new-instance v0, Lcz/acrobits/util/Time;

    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-object v1, v1, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    invoke-direct {v0, v1}, Lcz/acrobits/util/Time;-><init>(Lcz/acrobits/util/Time;)V

    iput-object v0, p1, Lcz/acrobits/widget/TimeRangePickerDialog;->start:Lcz/acrobits/util/Time;

    .line 169
    new-instance v0, Lcz/acrobits/util/Time;

    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-object v1, v1, Lcz/acrobits/data/dnd/DndRule;->end:Lcz/acrobits/util/Time;

    invoke-direct {v0, v1}, Lcz/acrobits/util/Time;-><init>(Lcz/acrobits/util/Time;)V

    iput-object v0, p1, Lcz/acrobits/widget/TimeRangePickerDialog;->end:Lcz/acrobits/util/Time;

    .line 171
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    sget-object v1, Lcz/acrobits/widget/TimeRangePickerDialog;->TAG:Ljava/lang/String;

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/widget/TimeRangePickerDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-forms-activity-NewDndRuleActivity(Landroid/widget/CompoundButton;Z)V
    .locals 0

    .line 173
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iput-boolean p2, p1, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    return-void
.end method

.method public synthetic lambda$onCreate$2$cz-acrobits-forms-activity-NewDndRuleActivity(Landroid/widget/CompoundButton;Z)V
    .locals 0

    .line 174
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iput-boolean p2, p1, Lcz/acrobits/data/dnd/DndRule;->unknownContact:Z

    return-void
.end method

.method public synthetic lambda$onCreate$3$cz-acrobits-forms-activity-NewDndRuleActivity(Landroid/view/View;)V
    .locals 0

    .line 176
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->onAddClicked()V

    return-void
.end method

.method public synthetic lambda$onEnterNumberClicked$5$cz-acrobits-forms-activity-NewDndRuleActivity(Landroid/widget/EditText;Landroid/content/DialogInterface;I)V
    .locals 1

    .line 270
    iget-object p3, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {p3}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object p3

    new-instance v0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    invoke-virtual {p1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;-><init>(Ljava/lang/String;)V

    invoke-virtual {p3, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 271
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRuleContactsAdapter:Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->notifyDataSetChanged()V

    .line 272
    invoke-interface {p2}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public onAddClicked()V
    .locals 3

    .line 294
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDaysSelectorLayout:Lcz/acrobits/widget/DaysSelectorLayout;

    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/DaysSelectorLayout;->setSelectedDaysForRule(Lcz/acrobits/data/dnd/DndRule;)V

    .line 295
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mCommentView:Landroid/widget/EditText;

    invoke-virtual {v1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/data/dnd/DndRule;->comment:Ljava/lang/String;

    .line 296
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    .line 297
    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    const-string v2, "extra_dnd_rule"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 298
    iget v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mEntryIndex:I

    const-string v2, "extra_entry_index"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    const/4 v1, -0x1

    .line 299
    invoke-virtual {p0, v1, v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->setResult(ILandroid/content/Intent;)V

    .line 300
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->finish()V

    return-void
.end method

.method public onAddFromContactsClicked(Landroid/view/View;)V
    .locals 4

    .line 211
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    invoke-direct {v0}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;-><init>()V

    const/4 v1, 0x1

    new-array v1, v1, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    sget-object v2, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    const/4 v3, 0x0

    aput-object v2, v1, v3

    .line 212
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->withContentFilters([Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda6;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/forms/activity/NewDndRuleActivity;)V

    .line 211
    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/contact/ContactPicker;->pickContact(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Lkotlin/jvm/functions/Function1;)V

    .line 218
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mBottomSheetDialogFragment:Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;

    invoke-virtual {p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->dismiss()V

    return-void
.end method

.method public onAddNewPhoneNumberClicked(Landroid/view/View;)V
    .locals 2

    .line 204
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mBottomSheetDialogFragment:Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mBottomSheetDialogFragment:Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;

    invoke-virtual {v1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->getTag()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v0, v1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 4

    .line 126
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 127
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->new_dnd_rule:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->setContentView(I)V

    .line 129
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object p1

    const-string v0, "extra_dnd_rule"

    .line 130
    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object v0

    check-cast v0, Lcz/acrobits/data/dnd/DndRule;

    iput-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    const-string v0, "extra_entry_index"

    const/4 v1, -0x1

    .line 131
    invoke-virtual {p1, v0, v1}, Landroid/os/Bundle;->getInt(Ljava/lang/String;I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mEntryIndex:I

    .line 133
    sget p1, Lcz/acrobits/gui/softphone/R$id;->add_dnd_interval_container:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mIntervalContainer:Landroid/view/View;

    .line 135
    sget p1, Lcz/acrobits/gui/softphone/R$id;->interval_value:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mIntervalValueText:Landroid/widget/TextView;

    .line 136
    sget p1, Lcz/acrobits/gui/softphone/R$id;->contacts_listview:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mContactsListView:Landroidx/recyclerview/widget/RecyclerView;

    .line 137
    sget p1, Lcz/acrobits/gui/softphone/R$id;->days_selector:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/widget/DaysSelectorLayout;

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDaysSelectorLayout:Lcz/acrobits/widget/DaysSelectorLayout;

    .line 138
    sget p1, Lcz/acrobits/gui/softphone/R$id;->delete_items:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDeleteView:Landroid/view/View;

    .line 139
    sget p1, Lcz/acrobits/gui/softphone/R$id;->edittext_comment:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/EditText;

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mCommentView:Landroid/widget/EditText;

    .line 140
    sget p1, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_enabled_switch:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/SwitchCompat;

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mEnabledSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 141
    sget p1, Lcz/acrobits/gui/softphone/R$id;->txt_add_rule:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mAddRuleView:Landroid/widget/TextView;

    .line 142
    sget p1, Lcz/acrobits/gui/softphone/R$id;->unknown_contact_switch:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/SwitchCompat;

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mUnknownContactSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 144
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mContactsListView:Landroidx/recyclerview/widget/RecyclerView;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/RecyclerView;->setNestedScrollingEnabled(Z)V

    .line 146
    new-instance p1, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {p1, v1}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    .line 147
    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mContactsListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v1, p1}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 148
    new-instance p1, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;

    const/4 v1, 0x0

    invoke-direct {p1, p0, v1}, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;-><init>(Lcz/acrobits/forms/activity/NewDndRuleActivity;Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter-IA;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRuleContactsAdapter:Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;

    .line 149
    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mContactsListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v1, p1}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 150
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mEnabledSwitch:Landroidx/appcompat/widget/SwitchCompat;

    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-boolean v1, v1, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    invoke-virtual {p1, v1}, Landroidx/appcompat/widget/SwitchCompat;->setChecked(Z)V

    .line 151
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mUnknownContactSwitch:Landroidx/appcompat/widget/SwitchCompat;

    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-boolean v1, v1, Lcz/acrobits/data/dnd/DndRule;->unknownContact:Z

    invoke-virtual {p1, v1}, Landroidx/appcompat/widget/SwitchCompat;->setChecked(Z)V

    .line 152
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDaysSelectorLayout:Lcz/acrobits/widget/DaysSelectorLayout;

    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {p1, v1}, Lcz/acrobits/widget/DaysSelectorLayout;->setCheckedFromRule(Lcz/acrobits/data/dnd/DndRule;)V

    .line 153
    iget p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mEntryIndex:I

    if-ltz p1, :cond_2

    .line 155
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-object p1, p1, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    if-nez p1, :cond_0

    const-string p1, ""

    goto :goto_0

    .line 157
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$string;->time_range:I

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    iget-object v3, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-object v3, v3, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    invoke-virtual {v3}, Lcz/acrobits/util/Time;->format()Ljava/lang/String;

    move-result-object v3

    aput-object v3, v2, v0

    const/4 v0, 0x1

    iget-object v3, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-object v3, v3, Lcz/acrobits/data/dnd/DndRule;->end:Lcz/acrobits/util/Time;

    invoke-virtual {v3}, Lcz/acrobits/util/Time;->format()Ljava/lang/String;

    move-result-object v3

    aput-object v3, v2, v0

    invoke-virtual {p1, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 158
    :goto_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mIntervalValueText:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 159
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-object p1, p1, Lcz/acrobits/data/dnd/DndRule;->comment:Ljava/lang/String;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_1

    .line 160
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mCommentView:Landroid/widget/EditText;

    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-object v0, v0, Lcz/acrobits/data/dnd/DndRule;->comment:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    .line 161
    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mAddRuleView:Landroid/widget/TextView;

    sget v0, Lcz/acrobits/gui/softphone/R$string;->done:I

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(I)V

    .line 163
    :cond_2
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mIntervalContainer:Landroid/view/View;

    new-instance v0, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/activity/NewDndRuleActivity;)V

    invoke-virtual {p1, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 173
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mEnabledSwitch:Landroidx/appcompat/widget/SwitchCompat;

    new-instance v0, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/forms/activity/NewDndRuleActivity;)V

    invoke-virtual {p1, v0}, Landroidx/appcompat/widget/SwitchCompat;->setOnCheckedChangeListener(Landroid/widget/CompoundButton$OnCheckedChangeListener;)V

    .line 174
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mUnknownContactSwitch:Landroidx/appcompat/widget/SwitchCompat;

    new-instance v0, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda5;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/forms/activity/NewDndRuleActivity;)V

    invoke-virtual {p1, v0}, Landroidx/appcompat/widget/SwitchCompat;->setOnCheckedChangeListener(Landroid/widget/CompoundButton$OnCheckedChangeListener;)V

    .line 176
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mAddRuleView:Landroid/widget/TextView;

    new-instance v0, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/forms/activity/NewDndRuleActivity;)V

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public onDeleteContactsClicked(Landroid/view/View;)V
    .locals 3

    .line 307
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    const/4 v0, 0x0

    move v1, v0

    .line 308
    :goto_0
    iget-object v2, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {v2}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v2

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 310
    iget-object v2, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {v2}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v2

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    iget-boolean v2, v2, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->isSelected:Z

    if-eqz v2, :cond_0

    .line 311
    iget-object v2, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {v2}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v2

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    invoke-virtual {p1, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 313
    :cond_1
    iget-object v1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    invoke-virtual {v1}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v1

    invoke-virtual {v1, p1}, Ljava/util/ArrayList;->removeAll(Ljava/util/Collection;)Z

    .line 314
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRuleContactsAdapter:Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->notifyDataSetChanged()V

    .line 315
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDeleteView:Landroid/view/View;

    const/16 v1, 0x8

    invoke-virtual {p1, v1}, Landroid/view/View;->setVisibility(I)V

    .line 316
    iput v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->numSelectedContacts:I

    return-void
.end method

.method public onEnterNumberClicked(Landroid/view/View;)V
    .locals 7

    .line 244
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mBottomSheetDialogFragment:Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;

    invoke-virtual {p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->dismiss()V

    .line 245
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {p1, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 246
    sget v0, Lcz/acrobits/gui/softphone/R$string;->enter_number:I

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 248
    new-instance v0, Landroid/widget/EditText;

    invoke-direct {v0, p0}, Landroid/widget/EditText;-><init>(Landroid/content/Context;)V

    .line 249
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setTypeface(Landroid/graphics/Typeface;)V

    .line 250
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v2, -0x1

    invoke-direct {v1, v2, v2}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 253
    new-instance v3, Landroid/widget/LinearLayout;

    invoke-direct {v3, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    .line 254
    invoke-virtual {v3, v1}, Landroid/widget/LinearLayout;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    const/high16 v1, 0x41700000    # 15.0f

    .line 255
    invoke-static {v1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v1

    const/high16 v4, 0x41200000    # 10.0f

    invoke-static {v4}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v5

    invoke-static {v4}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v6

    invoke-static {v4}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v4

    invoke-virtual {v3, v1, v5, v6, v4}, Landroid/widget/LinearLayout;->setPadding(IIII)V

    .line 257
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v1, v2, v2}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 260
    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    const/4 v1, 0x3

    .line 262
    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setInputType(I)V

    .line 264
    invoke-virtual {v3, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 266
    invoke-virtual {p1, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 268
    new-instance v1, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/NewDndRuleActivity;Landroid/widget/EditText;)V

    const v0, 0x104000a

    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 276
    sget-object v0, Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/forms/activity/NewDndRuleActivity$$ExternalSyntheticLambda1;

    const/high16 v1, 0x1040000

    invoke-virtual {p1, v1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 277
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 278
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 279
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method public onNumberCancelClicked(Landroid/view/View;)V
    .locals 0

    .line 287
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mBottomSheetDialogFragment:Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;

    invoke-virtual {p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->dismiss()V

    return-void
.end method

.method public onSupportNavigateUp()Z
    .locals 1

    .line 184
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->onBackPressed()V

    const/4 v0, 0x1

    return v0
.end method

.method public onTimeRangeSelected(IIII)V
    .locals 2

    .line 193
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    new-instance v1, Lcz/acrobits/util/Time;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/util/Time;-><init>(II)V

    iput-object v1, v0, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    .line 194
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    new-instance p2, Lcz/acrobits/util/Time;

    invoke-direct {p2, p3, p4}, Lcz/acrobits/util/Time;-><init>(II)V

    iput-object p2, p1, Lcz/acrobits/data/dnd/DndRule;->end:Lcz/acrobits/util/Time;

    .line 195
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mIntervalValueText:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget p3, Lcz/acrobits/gui/softphone/R$string;->time_range:I

    const/4 p4, 0x2

    new-array p4, p4, [Ljava/lang/Object;

    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-object v0, v0, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    .line 196
    invoke-virtual {v0}, Lcz/acrobits/util/Time;->format()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    aput-object v0, p4, v1

    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity;->mDndRule:Lcz/acrobits/data/dnd/DndRule;

    iget-object v0, v0, Lcz/acrobits/data/dnd/DndRule;->end:Lcz/acrobits/util/Time;

    .line 197
    invoke-virtual {v0}, Lcz/acrobits/util/Time;->format()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x1

    aput-object v0, p4, v1

    .line 195
    invoke-virtual {p2, p3, p4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method
