.class public Lcz/acrobits/softphone/contact/ContactLoader$Item;
.super Ljava/lang/Object;
.source "ContactLoader.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/ContactLoader;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Item"
.end annotation


# instance fields
.field public contact:Lcz/acrobits/contact/Contact;

.field isHeader:Z

.field private final section:I

.field public final text:Ljava/lang/String;


# direct methods
.method static bridge synthetic -$$Nest$fgetsection(Lcz/acrobits/softphone/contact/ContactLoader$Item;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/contact/ContactLoader$Item;->section:I

    return p0
.end method

.method public constructor <init>(Lcz/acrobits/contact/Contact;I)V
    .locals 1

    .line 139
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, ""

    .line 140
    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader$Item;->text:Ljava/lang/String;

    .line 141
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 142
    :goto_0
    iput-boolean p1, p0, Lcz/acrobits/softphone/contact/ContactLoader$Item;->isHeader:Z

    .line 143
    iput p2, p0, Lcz/acrobits/softphone/contact/ContactLoader$Item;->section:I

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;I)V
    .locals 0

    .line 129
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 130
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader$Item;->text:Ljava/lang/String;

    const/4 p1, 0x0

    .line 131
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    const/4 p1, 0x1

    .line 132
    iput-boolean p1, p0, Lcz/acrobits/softphone/contact/ContactLoader$Item;->isHeader:Z

    .line 133
    iput p2, p0, Lcz/acrobits/softphone/contact/ContactLoader$Item;->section:I

    return-void
.end method
