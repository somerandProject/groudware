.class public final Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;
.super Ljava/lang/Object;
.source "DefaultModality.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultModality.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultModality.kt\ncom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality\n*L\n1#1,62:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u0000 \n2\u00020\u0001:\u0001\nB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0006\u0010\u0005\u001a\u00020\u0003J\u000e\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\tJ\u0006\u0010\u0002\u001a\u00020\u0003J\u0008\u0010\u0008\u001a\u0004\u0018\u00010\tR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;",
        "",
        "id",
        "",
        "(Ljava/lang/String;)V",
        "base",
        "hasModality",
        "",
        "modality",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;",
        "Companion",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality$Companion;

.field public static final MODALITY_SEPARATOR:Ljava/lang/String; = "#"


# instance fields
.field private final id:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality$Companion;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 1

    const-string v0, "id"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;->id:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final base()Ljava/lang/String;
    .locals 8

    .line 38
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;->id:Ljava/lang/String;

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    if-eqz v0, :cond_1

    const-string v0, ""

    return-object v0

    .line 41
    :cond_1
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;->id:Ljava/lang/String;

    move-object v2, v0

    check-cast v2, Ljava/lang/CharSequence;

    const-string v0, "#"

    filled-new-array {v0}, [Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x6

    const/4 v7, 0x0

    invoke-static/range {v2 .. v7}, Lkotlin/text/StringsKt;->split$default(Ljava/lang/CharSequence;[Ljava/lang/String;ZIILjava/lang/Object;)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public final hasModality(Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;)Z
    .locals 1

    const-string v0, "modality"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 59
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;->modality()Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

    move-result-object v0

    if-ne v0, p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public final id()Ljava/lang/String;
    .locals 1

    .line 31
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;->id:Ljava/lang/String;

    return-object v0
.end method

.method public final modality()Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;
    .locals 9

    .line 48
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;->id:Ljava/lang/String;

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    const/4 v1, 0x1

    if-nez v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    const/4 v2, 0x0

    if-eqz v0, :cond_1

    return-object v2

    .line 51
    :cond_1
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;->id:Ljava/lang/String;

    move-object v3, v0

    check-cast v3, Ljava/lang/CharSequence;

    const-string v0, "#"

    filled-new-array {v0}, [Ljava/lang/String;

    move-result-object v4

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x6

    const/4 v8, 0x0

    invoke-static/range {v3 .. v8}, Lkotlin/text/StringsKt;->split$default(Ljava/lang/CharSequence;[Ljava/lang/String;ZIILjava/lang/Object;)Ljava/util/List;

    move-result-object v0

    .line 52
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v3

    const/4 v4, 0x2

    if-ne v3, v4, :cond_2

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType$Companion;

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-virtual {v2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType$Companion;->fromValue(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

    move-result-object v2

    :cond_2
    return-object v2
.end method
