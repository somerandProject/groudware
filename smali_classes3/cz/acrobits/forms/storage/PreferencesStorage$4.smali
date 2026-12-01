.class Lcz/acrobits/forms/storage/PreferencesStorage$4;
.super Ljava/lang/Object;
.source "PreferencesStorage.java"

# interfaces
.implements Lcz/acrobits/forms/storage/PreferencesStorage$Key;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/storage/PreferencesStorage;-><init>()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/storage/PreferencesStorage;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/storage/PreferencesStorage;)V
    .locals 0

    .line 172
    iput-object p1, p0, Lcz/acrobits/forms/storage/PreferencesStorage$4;->this$0:Lcz/acrobits/forms/storage/PreferencesStorage;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public get()Ljava/lang/Object;
    .locals 1

    .line 178
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getTag()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public reset()V
    .locals 0

    .line 194
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->clear()V

    return-void
.end method

.method public set(Ljava/lang/Object;)V
    .locals 0

    .line 186
    invoke-static {p1}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/LocaleUtil;->setTag(Ljava/lang/String;)V

    return-void
.end method
