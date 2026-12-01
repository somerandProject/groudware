.class public final synthetic Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Supplier;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$$ExternalSyntheticLambda0;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$$ExternalSyntheticLambda0;

    invoke-direct {v0}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$$ExternalSyntheticLambda0;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$$ExternalSyntheticLambda0;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 1

    invoke-static {}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;->lambda$trySync$0()Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;

    move-result-object v0

    return-object v0
.end method
