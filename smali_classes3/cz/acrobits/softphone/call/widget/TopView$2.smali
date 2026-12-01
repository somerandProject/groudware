.class synthetic Lcz/acrobits/softphone/call/widget/TopView$2;
.super Ljava/lang/Object;
.source "TopView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/widget/TopView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$softphone$call$widget$TopView$TransitionType:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 100
    invoke-static {}, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->values()[Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/softphone/call/widget/TopView$2;->$SwitchMap$cz$acrobits$softphone$call$widget$TopView$TransitionType:[I

    :try_start_0
    sget-object v1, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->OutgoingNoTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcz/acrobits/softphone/call/widget/TopView$2;->$SwitchMap$cz$acrobits$softphone$call$widget$TopView$TransitionType:[I

    sget-object v1, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->IncomingNoTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    :try_start_2
    sget-object v0, Lcz/acrobits/softphone/call/widget/TopView$2;->$SwitchMap$cz$acrobits$softphone$call$widget$TopView$TransitionType:[I

    sget-object v1, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->PerformTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->ordinal()I

    move-result v1

    const/4 v2, 0x3

    aput v2, v0, v1
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    return-void
.end method
