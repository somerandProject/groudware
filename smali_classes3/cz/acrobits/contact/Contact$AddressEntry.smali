.class public Lcz/acrobits/contact/Contact$AddressEntry;
.super Ljava/lang/Object;
.source "Contact.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/contact/Contact;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "AddressEntry"
.end annotation


# instance fields
.field public address:Ljava/lang/String;

.field public addressId:Ljava/lang/String;

.field public label:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcz/acrobits/contact/Contact$AddressEntry;)V
    .locals 2

    .line 76
    iget-object v0, p1, Lcz/acrobits/contact/Contact$AddressEntry;->addressId:Ljava/lang/String;

    iget-object v1, p1, Lcz/acrobits/contact/Contact$AddressEntry;->address:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/contact/Contact$AddressEntry;->label:Ljava/lang/String;

    invoke-direct {p0, v0, v1, p1}, Lcz/acrobits/contact/Contact$AddressEntry;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 82
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 83
    iput-object p1, p0, Lcz/acrobits/contact/Contact$AddressEntry;->addressId:Ljava/lang/String;

    .line 84
    iput-object p2, p0, Lcz/acrobits/contact/Contact$AddressEntry;->address:Ljava/lang/String;

    .line 85
    iput-object p3, p0, Lcz/acrobits/contact/Contact$AddressEntry;->label:Ljava/lang/String;

    return-void
.end method
