.class public Lcz/acrobits/softphone/message/data/RCItem;
.super Ljava/lang/Object;
.source "RCItem.java"


# static fields
.field public static final RCI_ITEM_TYPE_HEADER:I = 0x3

.field public static final RCI_TEM_TYPE_CONTACT:I = 0x2

.field public static final RC_ITEM_TYPE_MESSAGE:I = 0x1


# instance fields
.field private mContact:Lcz/acrobits/contact/Contact;

.field private mHeaderText:Ljava/lang/String;

.field private mMessageItem:Lcz/acrobits/softphone/message/data/MessageItem;

.field private final mRCItemType:I


# direct methods
.method public constructor <init>(Lcz/acrobits/contact/Contact;)V
    .locals 1

    .line 34
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, ""

    .line 20
    iput-object v0, p0, Lcz/acrobits/softphone/message/data/RCItem;->mHeaderText:Ljava/lang/String;

    .line 35
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/RCItem;->mContact:Lcz/acrobits/contact/Contact;

    const/4 p1, 0x2

    .line 36
    iput p1, p0, Lcz/acrobits/softphone/message/data/RCItem;->mRCItemType:I

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/message/data/MessageItem;)V
    .locals 1

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, ""

    .line 20
    iput-object v0, p0, Lcz/acrobits/softphone/message/data/RCItem;->mHeaderText:Ljava/lang/String;

    .line 27
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/RCItem;->mMessageItem:Lcz/acrobits/softphone/message/data/MessageItem;

    const/4 p1, 0x1

    .line 28
    iput p1, p0, Lcz/acrobits/softphone/message/data/RCItem;->mRCItemType:I

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 1

    .line 42
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, ""

    .line 20
    iput-object v0, p0, Lcz/acrobits/softphone/message/data/RCItem;->mHeaderText:Ljava/lang/String;

    .line 43
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/RCItem;->mHeaderText:Ljava/lang/String;

    const/4 p1, 0x3

    .line 44
    iput p1, p0, Lcz/acrobits/softphone/message/data/RCItem;->mRCItemType:I

    return-void
.end method


# virtual methods
.method public getContact()Lcz/acrobits/contact/Contact;
    .locals 1

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/RCItem;->mContact:Lcz/acrobits/contact/Contact;

    return-object v0
.end method

.method public getHeaderText()Ljava/lang/String;
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/RCItem;->mHeaderText:Ljava/lang/String;

    return-object v0
.end method

.method public getMessageItem()Lcz/acrobits/softphone/message/data/MessageItem;
    .locals 1

    .line 58
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/RCItem;->mMessageItem:Lcz/acrobits/softphone/message/data/MessageItem;

    return-object v0
.end method

.method public getRCItemType()I
    .locals 1

    .line 51
    iget v0, p0, Lcz/acrobits/softphone/message/data/RCItem;->mRCItemType:I

    return v0
.end method
