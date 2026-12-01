.class public Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;
.super Ljava/lang/Object;
.source "ContactDetailAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/ContactDetailAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "ContactEntry"
.end annotation


# instance fields
.field public data:Ljava/lang/String;

.field private final label:Ljava/lang/String;

.field public type:I

.field private final uri:Ljava/lang/String;


# direct methods
.method static bridge synthetic -$$Nest$fgetlabel(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->label:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgeturi(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->uri:Ljava/lang/String;

    return-object p0
.end method

.method public constructor <init>(ILjava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 366
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 367
    iput p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->type:I

    .line 368
    iput-object p2, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->data:Ljava/lang/String;

    .line 369
    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->label:Ljava/lang/String;

    const-string p1, ""

    .line 370
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->uri:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 379
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 380
    iput p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->type:I

    .line 381
    iput-object p2, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->data:Ljava/lang/String;

    .line 382
    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->label:Ljava/lang/String;

    .line 383
    iput-object p4, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->uri:Ljava/lang/String;

    return-void
.end method
