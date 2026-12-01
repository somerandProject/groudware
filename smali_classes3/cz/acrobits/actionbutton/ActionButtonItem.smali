.class public Lcz/acrobits/actionbutton/ActionButtonItem;
.super Lcz/acrobits/libsoftphone/mergeable/MergeableXml;
.source "ActionButtonItem.java"


# static fields
.field public static final ACTION_VALUE_ANSWER:Ljava/lang/String; = "answer"

.field public static final ACTION_VALUE_HANGUP:Ljava/lang/String; = "hangup"

.field public static final ACTION_VALUE_REJECT:Ljava/lang/String; = "reject"


# instance fields
.field callback:Lcz/acrobits/actionbutton/WebServiceResponseCallback;


# direct methods
.method protected constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 42
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;-><init>()V

    .line 101
    sget-object v0, Lcz/acrobits/actionbutton/ActionButtonItem$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/actionbutton/ActionButtonItem$$ExternalSyntheticLambda0;

    iput-object v0, p0, Lcz/acrobits/actionbutton/ActionButtonItem;->callback:Lcz/acrobits/actionbutton/WebServiceResponseCallback;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    .locals 1

    .line 29
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;-><init>()V

    .line 101
    sget-object v0, Lcz/acrobits/actionbutton/ActionButtonItem$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/actionbutton/ActionButtonItem$$ExternalSyntheticLambda0;

    iput-object v0, p0, Lcz/acrobits/actionbutton/ActionButtonItem;->callback:Lcz/acrobits/actionbutton/WebServiceResponseCallback;

    .line 30
    invoke-direct {p0, p1}, Lcz/acrobits/actionbutton/ActionButtonItem;->construct(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    return-void
.end method

.method private native construct(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method static synthetic lambda$new$0(Ljava/lang/String;)V
    .locals 0

    return-void
.end method


# virtual methods
.method public canShowActionItem(Lcz/acrobits/libsoftphone/data/Call$State;)Z
    .locals 12

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/actionbutton/ActionButtonItem;->getConditions()[Lcz/acrobits/actionbutton/Condition;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    const/4 v3, 0x1

    move v4, v2

    move v5, v3

    :goto_0
    if-ge v4, v1, :cond_a

    aget-object v6, v0, v4

    .line 52
    sget-object v7, Lcz/acrobits/actionbutton/ActionButtonItem$1;->$SwitchMap$cz$acrobits$actionbutton$Condition$Type:[I

    iget-object v8, v6, Lcz/acrobits/actionbutton/Condition;->type:Lcz/acrobits/actionbutton/Condition$Type;

    invoke-virtual {v8}, Lcz/acrobits/actionbutton/Condition$Type;->ordinal()I

    move-result v8

    aget v7, v7, v8

    if-eq v7, v3, :cond_4

    const/4 v8, 0x2

    if-eq v7, v8, :cond_0

    goto/16 :goto_6

    .line 69
    :cond_0
    iget-object v6, v6, Lcz/acrobits/actionbutton/Condition;->value:Ljava/lang/String;

    const-string v7, ","

    invoke-virtual {v6, v7}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v6

    .line 70
    array-length v7, v6

    if-nez v7, :cond_1

    move v7, v3

    goto :goto_1

    :cond_1
    move v7, v2

    .line 71
    :goto_1
    array-length v8, v6

    move v9, v2

    :goto_2
    if-ge v9, v8, :cond_3

    aget-object v10, v6, v9

    .line 73
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/Call$State;->name()Ljava/lang/String;

    move-result-object v11

    invoke-virtual {v11, v10}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_2

    move v7, v3

    goto :goto_3

    :cond_2
    add-int/lit8 v9, v9, 0x1

    goto :goto_2

    :cond_3
    :goto_3
    and-int/2addr v5, v7

    goto :goto_6

    .line 56
    :cond_4
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Network;->get()Lcz/acrobits/libsoftphone/network/Network;

    move-result-object v7

    .line 57
    sget-object v8, Lcz/acrobits/libsoftphone/network/Network;->Wifi:Lcz/acrobits/libsoftphone/network/Network;

    invoke-virtual {v8}, Lcz/acrobits/libsoftphone/network/Network;->name()Ljava/lang/String;

    move-result-object v8

    iget-object v9, v6, Lcz/acrobits/actionbutton/Condition;->value:Ljava/lang/String;

    invoke-virtual {v8, v9}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v8

    if-eqz v8, :cond_7

    .line 58
    sget-object v6, Lcz/acrobits/libsoftphone/network/Network;->Wifi:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v7, v6, :cond_6

    :cond_5
    :goto_4
    move v6, v3

    goto :goto_5

    :cond_6
    move v6, v2

    :goto_5
    and-int/2addr v5, v6

    goto :goto_6

    .line 59
    :cond_7
    sget-object v8, Lcz/acrobits/libsoftphone/network/Network;->Cellular:Lcz/acrobits/libsoftphone/network/Network;

    invoke-virtual {v8}, Lcz/acrobits/libsoftphone/network/Network;->name()Ljava/lang/String;

    move-result-object v8

    iget-object v9, v6, Lcz/acrobits/actionbutton/Condition;->value:Ljava/lang/String;

    invoke-virtual {v8, v9}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v8

    if-eqz v8, :cond_8

    .line 60
    sget-object v6, Lcz/acrobits/libsoftphone/network/Network;->Cellular:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v7, v6, :cond_6

    goto :goto_4

    .line 61
    :cond_8
    iget-object v6, v6, Lcz/acrobits/actionbutton/Condition;->value:Ljava/lang/String;

    const-string v8, "any"

    invoke-virtual {v8, v6}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v6

    if-eqz v6, :cond_9

    .line 62
    sget-object v6, Lcz/acrobits/libsoftphone/network/Network;->Wifi:Lcz/acrobits/libsoftphone/network/Network;

    if-eq v7, v6, :cond_5

    sget-object v6, Lcz/acrobits/libsoftphone/network/Network;->Cellular:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v7, v6, :cond_6

    goto :goto_4

    .line 64
    :cond_9
    sget-object v6, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v7, v6, :cond_6

    goto :goto_4

    :goto_6
    add-int/lit8 v4, v4, 0x1

    goto/16 :goto_0

    :cond_a
    return v5
.end method

.method public native clone()Lcz/acrobits/actionbutton/ActionButtonItem;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public bridge synthetic clone()Ljava/lang/Object;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/CloneNotSupportedException;
        }
    .end annotation

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/actionbutton/ActionButtonItem;->clone()Lcz/acrobits/actionbutton/ActionButtonItem;

    move-result-object v0

    return-object v0
.end method

.method public native getAction()Lcz/acrobits/actionbutton/Action;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getBackgroundColor(Lcz/acrobits/actionbutton/Style;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getConditions()[Lcz/acrobits/actionbutton/Condition;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getDisplayName()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getDownloadedPortrait()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getDownloadedPortraitExt()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getDrawableFile()Ljava/io/File;
    .locals 3

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/actionbutton/ActionButtonItem;->getDownloadedPortrait()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 98
    :cond_0
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/actionbutton/ActionButtonItem;->getDownloadedPortrait()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p0}, Lcz/acrobits/actionbutton/ActionButtonItem;->getDownloadedPortraitExt()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/content/GuiContext;->pathFromId(Ljava/lang/String;Ljava/lang/String;)Ljava/io/File;

    move-result-object v0

    return-object v0
.end method

.method public native getId()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getTextColor(Lcz/acrobits/actionbutton/Style;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getUri()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public startWebService()Z
    .locals 1

    .line 107
    iget-object v0, p0, Lcz/acrobits/actionbutton/ActionButtonItem;->callback:Lcz/acrobits/actionbutton/WebServiceResponseCallback;

    invoke-virtual {p0, v0}, Lcz/acrobits/actionbutton/ActionButtonItem;->startWebService(Lcz/acrobits/actionbutton/WebServiceResponseCallback;)Z

    move-result v0

    return v0
.end method

.method public native startWebService(Lcz/acrobits/actionbutton/WebServiceResponseCallback;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
