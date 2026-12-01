.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$DefaultImpls;
.super Ljava/lang/Object;
.source "ChimeConversationFragmentViewMvx.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;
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
.method public static synthetic updateDataChanged$default(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;Ljava/util/List;ZIILjava/lang/Object;)V
    .locals 1

    if-nez p5, :cond_2

    and-int/lit8 p5, p4, 0x2

    const/4 v0, 0x0

    if-eqz p5, :cond_0

    move p2, v0

    :cond_0
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_1

    move p3, v0

    .line 11
    :cond_1
    invoke-interface {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;->updateDataChanged(Ljava/util/List;ZI)V

    return-void

    :cond_2
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: updateDataChanged"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method
