.class public Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;
.super Lcz/acrobits/contact/Contact$Entry;
.source "PhoneNumberAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/PhoneNumberAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "ContactEntry"
.end annotation


# instance fields
.field public first:Z

.field public type:I


# direct methods
.method public constructor <init>(Lcz/acrobits/contact/Contact$Entry;IZ)V
    .locals 0

    .line 206
    invoke-direct {p0, p1}, Lcz/acrobits/contact/Contact$Entry;-><init>(Lcz/acrobits/contact/Contact$Entry;)V

    .line 207
    iput p2, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;->type:I

    .line 208
    iput-boolean p3, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;->first:Z

    return-void
.end method
