.class Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;
.super Ljava/lang/Object;
.source "T9ContactListAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/keypad/T9ContactListAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "ContactPhoneItem"
.end annotation


# instance fields
.field public entryId:Ljava/lang/String;

.field public mContact:Lcz/acrobits/contact/Contact;

.field public phoneNumber:Ljava/lang/String;


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 266
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;-><init>()V

    return-void
.end method
