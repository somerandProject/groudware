.class public Lcz/acrobits/contact/Contact$Entry;
.super Ljava/lang/Object;
.source "Contact.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/contact/Contact;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Entry"
.end annotation


# instance fields
.field public cUri:Ljava/lang/String;

.field public entryId:Ljava/lang/String;

.field public label:Ljava/lang/String;

.field public uri:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcz/acrobits/contact/Contact$Entry;)V
    .locals 3

    .line 102
    iget-object v0, p1, Lcz/acrobits/contact/Contact$Entry;->entryId:Ljava/lang/String;

    iget-object v1, p1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    iget-object v2, p1, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/contact/Contact$Entry;->label:Ljava/lang/String;

    invoke-direct {p0, v0, v1, v2, p1}, Lcz/acrobits/contact/Contact$Entry;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 109
    invoke-direct {p0, p1, p2, p2, v0}, Lcz/acrobits/contact/Contact$Entry;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 118
    invoke-direct {p0, p1, p2, p2, p3}, Lcz/acrobits/contact/Contact$Entry;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 127
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 128
    iput-object p1, p0, Lcz/acrobits/contact/Contact$Entry;->entryId:Ljava/lang/String;

    .line 129
    iput-object p2, p0, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    .line 130
    iput-object p3, p0, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    .line 131
    iput-object p4, p0, Lcz/acrobits/contact/Contact$Entry;->label:Ljava/lang/String;

    return-void
.end method
