.class final Lcz/acrobits/wizard/DeviceTypeFragment$deviceCharacteristicsService$2;
.super Lkotlin/jvm/internal/Lambda;
.source "DeviceTypeFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function0;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/wizard/DeviceTypeFragment;-><init>()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function0<",
        "Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\n \u0002*\u0004\u0018\u00010\u00010\u0001H\n\u00a2\u0006\u0002\u0008\u0003"
    }
    d2 = {
        "<anonymous>",
        "Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;",
        "kotlin.jvm.PlatformType",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final INSTANCE:Lcz/acrobits/wizard/DeviceTypeFragment$deviceCharacteristicsService$2;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/wizard/DeviceTypeFragment$deviceCharacteristicsService$2;

    invoke-direct {v0}, Lcz/acrobits/wizard/DeviceTypeFragment$deviceCharacteristicsService$2;-><init>()V

    sput-object v0, Lcz/acrobits/wizard/DeviceTypeFragment$deviceCharacteristicsService$2;->INSTANCE:Lcz/acrobits/wizard/DeviceTypeFragment$deviceCharacteristicsService$2;

    return-void
.end method

.method constructor <init>()V
    .locals 1

    const/4 v0, 0x0

    invoke-direct {p0, v0}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke()Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;
    .locals 1

    const-class v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    .line 21
    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    return-object v0
.end method

.method public bridge synthetic invoke()Ljava/lang/Object;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/wizard/DeviceTypeFragment$deviceCharacteristicsService$2;->invoke()Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    move-result-object v0

    return-object v0
.end method
