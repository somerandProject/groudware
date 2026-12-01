.class public Lcz/acrobits/softphone/contact/ContactPickerActivity;
.super Lcz/acrobits/softphone/app/SoftphoneActivity;
.source "ContactPickerActivity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;
.implements Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;


# static fields
.field public static final EXTRA_CONFIG:Ljava/lang/String; = "extra_config"

.field public static final EXTRA_PARTICIPANTS_LIST:Ljava/lang/String; = "extra_participant_list"

.field public static final EXTRA_PICKER_DATA:Ljava/lang/String; = "picker_data"


# instance fields
.field private final contactsPermission:Lcz/acrobits/libsoftphone/permission/Permission;

.field private mConfig:Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

.field private mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

.field private mContactPickerViewMvx:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;

.field private mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

.field private final mParticipantsList:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;"
        }
    .end annotation
.end field

.field private mSelectedPhonePosition:I


# direct methods
.method static bridge synthetic -$$Nest$fgetmParticipantsList(Lcz/acrobits/softphone/contact/ContactPickerActivity;)Ljava/util/ArrayList;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mParticipantsList:Ljava/util/ArrayList;

    return-object p0
.end method

.method public constructor <init>()V
    .locals 2

    .line 37
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;-><init>()V

    const/4 v0, -0x1

    .line 46
    iput v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mSelectedPhonePosition:I

    .line 47
    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    invoke-direct {v0}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mConfig:Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    .line 48
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mParticipantsList:Ljava/util/ArrayList;

    const-string v0, "android.permission.READ_CONTACTS"

    const-string v1, "android.permission.WRITE_CONTACTS"

    .line 52
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->contactsPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    return-void
.end method

.method private deleteIfAlreadyAdded(Lcz/acrobits/contact/Contact;)Z
    .locals 5

    const/4 v0, 0x0

    move v1, v0

    .line 272
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mParticipantsList:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 274
    iget-object v2, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mParticipantsList:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/data/Participant;

    .line 275
    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/Participant;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v3

    if-eqz v3, :cond_0

    .line 276
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v4

    invoke-virtual {v3, v4}, Lcz/acrobits/libsoftphone/contacts/ContactId;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_0

    .line 278
    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->onDeleteParticipantClicked(Lcz/acrobits/softphone/message/data/Participant;)V

    const/4 p1, 0x1

    return p1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    return v0
.end method

.method private displayContactListDialog(Lcz/acrobits/contact/Contact;)V
    .locals 4

    .line 214
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 215
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    .line 216
    sget v2, Lcz/acrobits/gui/softphone/R$layout;->contact_select:I

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v1

    .line 217
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 218
    sget v2, Lcz/acrobits/gui/softphone/R$id;->phone_list:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/ListView;

    .line 219
    sget v3, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    invoke-virtual {v1, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    .line 220
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 221
    new-instance v1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;-><init>(Lcz/acrobits/app/Activity;Lcz/acrobits/contact/Contact;)V

    invoke-virtual {v2, v1}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 222
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 223
    new-instance v1, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1, v0}, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/contact/ContactPickerActivity;Lcz/acrobits/contact/Contact;Landroidx/appcompat/app/AlertDialog;)V

    invoke-virtual {v2, v1}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 228
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 229
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method private displayContacts(Lcz/acrobits/contact/ContactFilter;)V
    .locals 1

    .line 205
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->hidePermissionSnack()V

    .line 206
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->setGuiFilter(Lcz/acrobits/contact/ContactFilter;)V

    .line 207
    invoke-virtual {p1}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object p1

    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p1

    check-cast v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->signInContactSource(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    return-void
.end method

.method private hidePermissionSnack()V
    .locals 1

    .line 367
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    if-eqz v0, :cond_0

    .line 369
    invoke-virtual {v0}, Lcom/google/android/material/snackbar/Snackbar;->dismiss()V

    const/4 v0, 0x0

    .line 370
    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    :cond_0
    return-void
.end method

.method static synthetic lambda$signInContactSource$1(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 0

    .line 322
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->ensureValidState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    return-void
.end method

.method private onParticipantPicked(Lcz/acrobits/contact/Contact;I)V
    .locals 3

    .line 236
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mConfig:Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->getMultiSelect()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 238
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 241
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->deleteIfAlreadyAdded(Lcz/acrobits/contact/Contact;)Z

    move-result v0

    if-nez v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mParticipantsList:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mConfig:Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    invoke-virtual {v1}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->getMaxNumberSelect()I

    move-result v1

    if-ge v0, v1, :cond_1

    .line 242
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mParticipantsList:Ljava/util/ArrayList;

    const/4 v1, 0x0

    new-instance v2, Lcz/acrobits/softphone/message/data/Participant;

    invoke-direct {v2, p1, p2}, Lcz/acrobits/softphone/message/data/Participant;-><init>(Lcz/acrobits/contact/Contact;I)V

    invoke-virtual {v0, v1, v2}, Ljava/util/ArrayList;->add(ILjava/lang/Object;)V

    .line 244
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->refreshParticipantView()V

    goto :goto_0

    .line 248
    :cond_2
    iput p2, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mSelectedPhonePosition:I

    .line 250
    new-instance p2, Lcz/acrobits/softphone/message/data/Participant;

    iget v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mSelectedPhonePosition:I

    invoke-direct {p2, p1, v0}, Lcz/acrobits/softphone/message/data/Participant;-><init>(Lcz/acrobits/contact/Contact;I)V

    .line 251
    invoke-static {p2}, Ljava/util/Collections;->singletonList(Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    .line 250
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->reportParticipantsPicked(Ljava/util/List;)V

    :goto_0
    return-void
.end method

.method private refreshParticipantView()V
    .locals 2

    .line 289
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactPickerViewMvx:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;

    new-instance v1, Lcz/acrobits/softphone/contact/ContactPickerActivity$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity$1;-><init>(Lcz/acrobits/softphone/contact/ContactPickerActivity;)V

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;->onParticipantsChanged(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;)V

    return-void
.end method

.method private reportParticipantsPicked(Ljava/util/List;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;)V"
        }
    .end annotation

    .line 259
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    .line 260
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    .line 261
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2, p1}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    const-string p1, "extra_participant_list"

    invoke-virtual {v1, p1, v2}, Landroid/os/Bundle;->putParcelableArrayList(Ljava/lang/String;Ljava/util/ArrayList;)V

    const-string p1, "picker_data"

    .line 262
    invoke-virtual {v0, p1, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Bundle;)Landroid/content/Intent;

    const/4 p1, -0x1

    .line 264
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->setResult(ILandroid/content/Intent;)V

    .line 265
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->finish()V

    return-void
.end method

.method private showPermissionSnack(Ljava/lang/Runnable;)V
    .locals 3

    .line 336
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->contactsPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 338
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->hidePermissionSnack()V

    .line 339
    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    return-void

    .line 343
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    if-nez v0, :cond_1

    .line 345
    new-instance v0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->getContentView()Landroid/view/View;

    move-result-object v1

    invoke-direct {v0, p0, v1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;-><init>(Landroid/content/Context;Landroid/view/View;)V

    sget v1, Lcz/acrobits/gui/softphone/R$string;->permission_contact_denied:I

    .line 346
    invoke-virtual {v0, v1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withMessage(I)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->contactsPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    new-instance v2, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/contact/ContactPickerActivity;Ljava/lang/Runnable;)V

    .line 347
    invoke-virtual {v0, v1, v2}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withActionForPermission(Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object p1

    .line 357
    invoke-virtual {p1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->buildAndShow()Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    goto :goto_0

    .line 360
    :cond_1
    invoke-virtual {v0}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    :goto_0
    return-void
.end method

.method private signInContactSource(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 2

    .line 313
    sget-object v0, Lcz/acrobits/softphone/contact/ContactPickerActivity$2;->$SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSource:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_0

    goto :goto_0

    .line 316
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->contactsPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 318
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactLoader;->getCount()I

    move-result v0

    if-nez v0, :cond_2

    .line 319
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->ensureValidState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    goto :goto_0

    .line 322
    :cond_1
    new-instance v0, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda2;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->showPermissionSnack(Ljava/lang/Runnable;)V

    :cond_2
    :goto_0
    return-void
.end method


# virtual methods
.method public synthetic lambda$displayContactListDialog$0$cz-acrobits-softphone-contact-ContactPickerActivity(Lcz/acrobits/contact/Contact;Landroidx/appcompat/app/AlertDialog;Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 225
    invoke-direct {p0, p1, p5}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->onParticipantPicked(Lcz/acrobits/contact/Contact;I)V

    .line 226
    invoke-virtual {p2}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    return-void
.end method

.method public synthetic lambda$showPermissionSnack$2$cz-acrobits-softphone-contact-ContactPickerActivity(Ljava/lang/Runnable;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    .line 349
    invoke-interface {p2}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p2

    if-eqz p2, :cond_0

    .line 351
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->hidePermissionSnack()V

    .line 352
    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    goto :goto_0

    .line 355
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    invoke-virtual {p1}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    :goto_0
    return-void
.end method

.method public onBackPressed()V
    .locals 0

    .line 178
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->finish()V

    return-void
.end method

.method public onContactClicked(Lcz/acrobits/contact/Contact;)V
    .locals 2

    .line 186
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    const/4 v1, 0x1

    if-le v0, v1, :cond_0

    .line 187
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->displayContactListDialog(Lcz/acrobits/contact/Contact;)V

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 189
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->onParticipantPicked(Lcz/acrobits/contact/Contact;I)V

    :goto_0
    return-void
.end method

.method public onContactFilterSelected(Lcz/acrobits/contact/ContactFilter;)V
    .locals 0

    .line 154
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->displayContacts(Lcz/acrobits/contact/ContactFilter;)V

    return-void
.end method

.method public onContactsChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 1

    .line 123
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactLoader;->getGuiFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    if-ne v0, p1, :cond_0

    .line 124
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/ContactLoader;->reloadContacts()V

    :cond_0
    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 7

    .line 61
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreate(Landroid/os/Bundle;)V

    .line 63
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "picker_data"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getBundleExtra(Ljava/lang/String;)Landroid/os/Bundle;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "extra_config"

    .line 64
    invoke-virtual {v0, v1}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_1

    .line 66
    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mConfig:Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    .line 68
    :cond_1
    new-instance v6, Lcz/acrobits/softphone/contact/ContactPickerFilters;

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mConfig:Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->getContactSources()Ljava/util/Set;

    move-result-object v0

    invoke-direct {v6, v0}, Lcz/acrobits/softphone/contact/ContactPickerFilters;-><init>(Ljava/util/Set;)V

    .line 69
    invoke-virtual {v6}, Lcz/acrobits/softphone/contact/ContactPickerFilters;->getCurrent()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    if-nez v0, :cond_2

    .line 72
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->finish()V

    return-void

    .line 76
    :cond_2
    new-instance v1, Lcz/acrobits/softphone/contact/ContactLoader;

    const/4 v2, 0x1

    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mConfig:Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    .line 79
    invoke-virtual {v3}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->getContentFilters()Ljava/util/Set;

    move-result-object v3

    const/4 v4, 0x0

    new-array v4, v4, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    invoke-interface {v3, v4}, Ljava/util/Set;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v3

    check-cast v3, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    invoke-direct {v1, v2, v0, v3}, Lcz/acrobits/softphone/contact/ContactLoader;-><init>(ZLcz/acrobits/contact/ContactFilter;[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)V

    iput-object v1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    .line 82
    invoke-static {p0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v4

    .line 84
    new-instance v0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;

    .line 85
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v2

    .line 86
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v3

    iget-object v5, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    move-object v1, v0

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroidx/lifecycle/Lifecycle;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/softphone/contact/ContactLoader;Lcz/acrobits/softphone/contact/ContactPickerFilters;)V

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactPickerViewMvx:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;

    .line 91
    invoke-interface {v0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;->getRootView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->setContentView(Landroid/view/View;)V

    .line 92
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactPickerViewMvx:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;

    invoke-interface {v0, p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 93
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactPickerViewMvx:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mConfig:Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    invoke-virtual {v1}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->getTitleRes()I

    move-result v1

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;->setTitle(Ljava/lang/String;)V

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactPickerViewMvx:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;->getSupportActionBar()Landroidx/appcompat/widget/Toolbar;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V

    .line 97
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mConfig:Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->getMultiSelect()Z

    move-result v0

    if-eqz v0, :cond_4

    if-nez p1, :cond_3

    .line 100
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mParticipantsList:Ljava/util/ArrayList;

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mConfig:Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->getDefaultSelection()Ljava/util/List;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/util/ArrayList;->addAll(Ljava/util/Collection;)Z

    .line 102
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->refreshParticipantView()V

    .line 105
    :cond_4
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/ContactLoader;->getGuiFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->displayContacts(Lcz/acrobits/contact/ContactFilter;)V

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;)Z
    .locals 2

    .line 133
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactPickerViewMvx:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v1

    invoke-interface {v0, v1, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;->onCreateOptionsMenu(Landroid/view/MenuInflater;Landroid/view/Menu;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p1, 0x1

    return p1

    .line 136
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreateOptionsMenu(Landroid/view/Menu;)Z

    move-result p1

    return p1
.end method

.method public onDeleteParticipantClicked(Lcz/acrobits/softphone/message/data/Participant;)V
    .locals 1

    .line 197
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mParticipantsList:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->remove(Ljava/lang/Object;)Z

    .line 198
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->refreshParticipantView()V

    return-void
.end method

.method public onDoneClicked()V
    .locals 1

    .line 170
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mParticipantsList:Ljava/util/ArrayList;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->reportParticipantsPicked(Ljava/util/List;)V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 1

    .line 144
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactPickerViewMvx:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p1, 0x1

    return p1

    .line 146
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method protected onResume()V
    .locals 2

    .line 113
    invoke-super {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onResume()V

    .line 114
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    .line 115
    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactLoader;->getGuiFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    .line 114
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->signInContactSource(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    return-void
.end method

.method public onSearchQueryChanged(Ljava/lang/String;)V
    .locals 2

    .line 162
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    const/16 v1, 0x32

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/contact/ContactLoader;->searchContacts(Ljava/lang/String;Ljava/lang/Integer;)V

    return-void
.end method
