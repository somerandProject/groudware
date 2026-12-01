.class public final Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener$DefaultImpls;
.super Ljava/lang/Object;
.source "ChimeEditText.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DefaultImpls"
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method public static onChange(Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Ljava/lang/String;)V
    .locals 0

    const-string p0, "editText"

    invoke-static {p1, p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p0, "text"

    invoke-static {p2, p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public static onTextClicked(Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;Lcz/acrobits/softphone/chime/widget/ChimeEditText;)V
    .locals 0

    const-string p0, "editText"

    invoke-static {p1, p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method
