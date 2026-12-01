.class public Lcz/acrobits/theme/MenuInflaterWrapper;
.super Landroid/view/MenuInflater;
.source "MenuInflaterWrapper.java"


# static fields
.field private static final XML_ITEM:Ljava/lang/String; = "item"

.field private static final XML_MENU:Ljava/lang/String; = "menu"


# instance fields
.field private final mContext:Landroid/content/Context;

.field private final mMenuInflater:Landroid/view/MenuInflater;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/view/MenuInflater;)V
    .locals 0

    .line 46
    invoke-direct {p0, p1}, Landroid/view/MenuInflater;-><init>(Landroid/content/Context;)V

    .line 47
    iput-object p1, p0, Lcz/acrobits/theme/MenuInflaterWrapper;->mContext:Landroid/content/Context;

    .line 48
    iput-object p2, p0, Lcz/acrobits/theme/MenuInflaterWrapper;->mMenuInflater:Landroid/view/MenuInflater;

    return-void
.end method

.method private parseMenu(Lorg/xmlpull/v1/XmlPullParser;Landroid/util/AttributeSet;Landroid/view/Menu;)V
    .locals 16
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lorg/xmlpull/v1/XmlPullParserException;,
            Ljava/io/IOException;
        }
    .end annotation

    move-object/from16 v0, p0

    move-object/from16 v1, p2

    move-object/from16 v2, p3

    .line 77
    invoke-interface/range {p1 .. p1}, Lorg/xmlpull/v1/XmlPullParser;->getEventType()I

    move-result v3

    :goto_0
    const/4 v4, 0x2

    const-string v5, "menu"

    const/4 v6, 0x1

    if-ne v3, v4, :cond_1

    .line 87
    invoke-interface/range {p1 .. p1}, Lorg/xmlpull/v1/XmlPullParser;->getName()Ljava/lang/String;

    move-result-object v3

    .line 88
    invoke-virtual {v3, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_0

    .line 90
    invoke-interface/range {p1 .. p1}, Lorg/xmlpull/v1/XmlPullParser;->next()I

    move-result v3

    goto :goto_1

    .line 94
    :cond_0
    new-instance v1, Ljava/lang/RuntimeException;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Expecting menu, got "

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-direct {v1, v2}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v1

    .line 96
    :cond_1
    invoke-interface/range {p1 .. p1}, Lorg/xmlpull/v1/XmlPullParser;->next()I

    move-result v3

    if-ne v3, v6, :cond_d

    :goto_1
    const/4 v7, 0x0

    const/4 v8, 0x0

    move-object v11, v7

    move v9, v8

    move v10, v9

    move v12, v10

    :goto_2
    if-nez v9, :cond_c

    if-eq v3, v6, :cond_b

    if-eq v3, v4, :cond_4

    const/4 v13, 0x3

    if-eq v3, v13, :cond_2

    goto :goto_3

    .line 134
    :cond_2
    invoke-interface/range {p1 .. p1}, Lorg/xmlpull/v1/XmlPullParser;->getName()Ljava/lang/String;

    move-result-object v3

    if-eqz v10, :cond_3

    .line 135
    invoke-virtual {v3, v11}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v13

    if-eqz v13, :cond_3

    move-object/from16 v13, p1

    move-object v11, v7

    move v10, v8

    goto/16 :goto_5

    .line 140
    :cond_3
    invoke-virtual {v3, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_5

    move-object/from16 v13, p1

    move v9, v6

    goto :goto_5

    :cond_4
    if-eqz v10, :cond_6

    :cond_5
    :goto_3
    move-object/from16 v13, p1

    goto :goto_5

    .line 108
    :cond_6
    invoke-interface/range {p1 .. p1}, Lorg/xmlpull/v1/XmlPullParser;->getName()Ljava/lang/String;

    move-result-object v3

    const-string v13, "item"

    .line 109
    invoke-virtual {v3, v13}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v13

    if-eqz v13, :cond_9

    add-int/lit8 v3, v12, 0x1

    .line 111
    invoke-interface {v2, v12}, Landroid/view/Menu;->getItem(I)Landroid/view/MenuItem;

    move-result-object v12

    .line 112
    iget-object v13, v0, Lcz/acrobits/theme/MenuInflaterWrapper;->mContext:Landroid/content/Context;

    sget-object v14, Lcz/acrobits/gui/R$styleable;->MenuItem:[I

    invoke-virtual {v13, v1, v14}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object v13

    .line 113
    sget v14, Lcz/acrobits/gui/R$styleable;->MenuItem_android_title:I

    const/4 v15, -0x1

    invoke-virtual {v13, v14, v15}, Landroid/content/res/TypedArray;->getResourceId(II)I

    move-result v14

    if-eq v14, v15, :cond_7

    .line 115
    iget-object v4, v0, Lcz/acrobits/theme/MenuInflaterWrapper;->mContext:Landroid/content/Context;

    invoke-virtual {v4, v14}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v4

    invoke-interface {v12, v4}, Landroid/view/MenuItem;->setTitle(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 116
    :cond_7
    sget v4, Lcz/acrobits/gui/R$styleable;->MenuItem_android_titleCondensed:I

    invoke-virtual {v13, v4, v15}, Landroid/content/res/TypedArray;->getResourceId(II)I

    move-result v4

    if-eq v4, v15, :cond_8

    .line 118
    iget-object v14, v0, Lcz/acrobits/theme/MenuInflaterWrapper;->mContext:Landroid/content/Context;

    invoke-virtual {v14, v4}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v4

    invoke-interface {v12, v4}, Landroid/view/MenuItem;->setTitleCondensed(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 119
    :cond_8
    invoke-virtual {v13}, Landroid/content/res/TypedArray;->recycle()V

    move-object/from16 v13, p1

    goto :goto_4

    .line 121
    :cond_9
    invoke-virtual {v3, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_a

    add-int/lit8 v3, v12, 0x1

    .line 123
    invoke-interface {v2, v12}, Landroid/view/Menu;->getItem(I)Landroid/view/MenuItem;

    move-result-object v4

    check-cast v4, Landroid/view/SubMenu;

    move-object/from16 v13, p1

    .line 124
    invoke-direct {v0, v13, v1, v4}, Lcz/acrobits/theme/MenuInflaterWrapper;->parseMenu(Lorg/xmlpull/v1/XmlPullParser;Landroid/util/AttributeSet;Landroid/view/Menu;)V

    :goto_4
    move v12, v3

    goto :goto_5

    :cond_a
    move-object/from16 v13, p1

    move-object v11, v3

    move v10, v6

    .line 148
    :goto_5
    invoke-interface/range {p1 .. p1}, Lorg/xmlpull/v1/XmlPullParser;->next()I

    move-result v3

    const/4 v4, 0x2

    goto/16 :goto_2

    .line 145
    :cond_b
    new-instance v1, Ljava/lang/RuntimeException;

    const-string v2, "Unexpected end of document"

    invoke-direct {v1, v2}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v1

    :cond_c
    return-void

    :cond_d
    move-object/from16 v13, p1

    goto/16 :goto_0
.end method


# virtual methods
.method public inflate(ILandroid/view/Menu;)V
    .locals 1

    .line 56
    iget-object v0, p0, Lcz/acrobits/theme/MenuInflaterWrapper;->mMenuInflater:Landroid/view/MenuInflater;

    invoke-virtual {v0, p1, p2}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 58
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/theme/MenuInflaterWrapper;->mContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/content/res/Resources;->getLayout(I)Landroid/content/res/XmlResourceParser;

    move-result-object p1
    :try_end_0
    .catch Lorg/xmlpull/v1/XmlPullParserException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    .line 60
    :try_start_1
    invoke-static {p1}, Landroid/util/Xml;->asAttributeSet(Lorg/xmlpull/v1/XmlPullParser;)Landroid/util/AttributeSet;

    move-result-object v0

    .line 62
    invoke-direct {p0, p1, v0, p2}, Lcz/acrobits/theme/MenuInflaterWrapper;->parseMenu(Lorg/xmlpull/v1/XmlPullParser;Landroid/util/AttributeSet;Landroid/view/Menu;)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz p1, :cond_0

    .line 63
    :try_start_2
    invoke-interface {p1}, Landroid/content/res/XmlResourceParser;->close()V
    :try_end_2
    .catch Lorg/xmlpull/v1/XmlPullParserException; {:try_start_2 .. :try_end_2} :catch_1
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_0

    :cond_0
    return-void

    :catchall_0
    move-exception p2

    if-eqz p1, :cond_1

    .line 58
    :try_start_3
    invoke-interface {p1}, Landroid/content/res/XmlResourceParser;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p1

    :try_start_4
    invoke-virtual {p2, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_1
    :goto_0
    throw p2
    :try_end_4
    .catch Lorg/xmlpull/v1/XmlPullParserException; {:try_start_4 .. :try_end_4} :catch_1
    .catch Ljava/io/IOException; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    move-exception p1

    goto :goto_1

    :catch_1
    move-exception p1

    .line 66
    :goto_1
    new-instance p2, Landroid/view/InflateException;

    const-string v0, "Error inflating menu XML"

    invoke-direct {p2, v0, p1}, Landroid/view/InflateException;-><init>(Ljava/lang/String;Ljava/lang/Throwable;)V

    throw p2
.end method
