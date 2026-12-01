.class public Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "PhoneAccountServiceImpl.java"

# interfaces
.implements Lcz/acrobits/telecom/PhoneAccountService;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/telecom/PhoneAccountService;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 24
    const-class v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomLog;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    return-void
.end method

.method private addCallingAccount(Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;)V
    .locals 2

    .line 183
    sget-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->None:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    if-ne p1, v0, :cond_0

    return-void

    .line 186
    :cond_0
    new-instance v0, Landroid/content/ComponentName;

    const-class v1, Lcz/acrobits/softphone/telecom/ConnectionService;

    invoke-direct {v0, p0, v1}, Landroid/content/ComponentName;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    sget-object v1, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->SelfManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    if-ne p1, v1, :cond_1

    const/4 p1, 0x1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    :goto_0
    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->registerCallingAccount(Landroid/content/ComponentName;Z)Lj$/util/Optional;

    return-void
.end method

.method private assertHasPermissions(Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;
        }
    .end annotation

    .line 200
    sget-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->None:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    if-ne p1, v0, :cond_0

    return-void

    .line 203
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->hasCallStatePermission()Z

    move-result p1

    if-eqz p1, :cond_1

    return-void

    .line 204
    :cond_1
    new-instance p1, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;

    const-string v0, "Missing permission READ_PHONE_STATE"

    invoke-direct {p1, v0}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private assertNoAccountsActive()V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;
        }
    .end annotation

    .line 211
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->getAllOurPhoneAccounts(Landroid/content/Context;)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 212
    :cond_0
    new-instance v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;

    const-string v1, "Not all accounts removed"

    invoke-direct {v0, v1}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method private assertValidAccountRegistered(Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;)V
    .locals 4
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;
        }
    .end annotation

    .line 219
    sget-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->None:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    if-ne p1, v0, :cond_0

    .line 220
    invoke-direct {p0}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->assertNoAccountsActive()V

    .line 222
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->getCurrentPhoneAccountMode()Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    move-result-object v0

    if-ne v0, p1, :cond_1

    return-void

    .line 225
    :cond_1
    new-instance v1, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Account for mode "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->name()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " not registered. Got "

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, p1}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method private getCurrentPhoneAccountMode()Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;
    .locals 1

    .line 172
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 173
    sget-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->SystemManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    return-object v0

    .line 174
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSelfManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 175
    sget-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->SelfManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    return-object v0

    .line 176
    :cond_1
    sget-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->None:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    return-object v0
.end method

.method private hasCallStatePermission()Z
    .locals 1

    const-string v0, "android.permission.READ_PHONE_STATE"

    .line 193
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->check(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method

.method static synthetic lambda$trySync$0()Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;
    .locals 2

    .line 154
    new-instance v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;

    const-string v1, "Failed to get current call integration mode"

    invoke-direct {v0, v1}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;-><init>(Ljava/lang/String;)V

    return-object v0
.end method


# virtual methods
.method public changePhoneAccountMode(Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;)V
    .locals 4
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;
        }
    .end annotation

    .line 92
    invoke-direct {p0}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->getCurrentPhoneAccountMode()Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    move-result-object v0

    if-ne v0, p1, :cond_0

    .line 95
    sget-object p1, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Ignoring request to change calling account. Already have identical in mode "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->name()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 99
    :cond_0
    sget-object v1, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Switching calling account from "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->name()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, " to "

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->name()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 103
    :try_start_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->assertHasPermissions(Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;)V
    :try_end_0
    .catch Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException; {:try_start_0 .. :try_end_0} :catch_2

    .line 110
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->unregisterAllCallingAccounts(Landroid/content/Context;)V

    .line 114
    :try_start_1
    invoke-direct {p0}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->assertNoAccountsActive()V

    .line 116
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->addCallingAccount(Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;)V
    :try_end_1
    .catch Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException; {:try_start_1 .. :try_end_1} :catch_1

    .line 125
    :try_start_2
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->assertValidAccountRegistered(Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;)V
    :try_end_2
    .catch Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException; {:try_start_2 .. :try_end_2} :catch_0

    .line 132
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Successfully switched calling account to "

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->name()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    :catch_0
    move-exception p1

    .line 129
    new-instance v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;

    const-string v1, "Postcondition checks failed"

    invoke-direct {v0, v1, p1}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;-><init>(Ljava/lang/String;Ljava/lang/Throwable;)V

    throw v0

    :catch_1
    move-exception p1

    .line 120
    new-instance v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;

    const-string v1, "Transition checks failed"

    invoke-direct {v0, v1, p1}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;-><init>(Ljava/lang/String;Ljava/lang/Throwable;)V

    throw v0

    :catch_2
    move-exception p1

    .line 107
    new-instance v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;

    const-string v1, "Precondition checks failed"

    invoke-direct {v0, v1, p1}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;-><init>(Ljava/lang/String;Ljava/lang/Throwable;)V

    throw v0
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public shouldUseSystemCallUI()Z
    .locals 2

    .line 140
    invoke-static {}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->getCurrent()Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->BestEffort:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    invoke-virtual {v0, v1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->Managed:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    if-ne v0, v1, :cond_0

    .line 141
    invoke-direct {p0}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->hasCallStatePermission()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 142
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public trySync()V
    .locals 4

    .line 153
    :try_start_0
    invoke-static {}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->getCurrent()Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$$ExternalSyntheticLambda0;

    .line 154
    invoke-virtual {v0, v1}, Lj$/util/Optional;->orElseThrow(Lj$/util/function/Supplier;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    .line 155
    invoke-virtual {v0}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->toPhoneAccountMode()Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    move-result-object v0

    .line 156
    sget-object v1, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Trying to change calling account to "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 157
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->changePhoneAccountMode(Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;)V
    :try_end_0
    .catch Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v0

    .line 161
    new-instance v1, Ljava/io/StringWriter;

    invoke-direct {v1}, Ljava/io/StringWriter;-><init>()V

    .line 162
    new-instance v2, Ljava/io/PrintWriter;

    invoke-direct {v2, v1}, Ljava/io/PrintWriter;-><init>(Ljava/io/Writer;)V

    .line 163
    invoke-virtual {v0, v2}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;->printStackTrace(Ljava/io/PrintWriter;)V

    .line 164
    sget-object v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Error while attempting account change "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method
