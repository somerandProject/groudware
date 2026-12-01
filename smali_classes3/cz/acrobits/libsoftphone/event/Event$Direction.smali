.class public final Lcz/acrobits/libsoftphone/event/Event$Direction;
.super Ljava/lang/Object;
.source "Event.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/event/Event;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Direction"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/Event$Direction$Mask;,
        Lcz/acrobits/libsoftphone/event/Event$Direction$Value;
    }
.end annotation


# static fields
.field public static final INCOMING:I = 0x1

.field public static final OUTGOING:I = 0x2

.field public static final UNSPECIFIED:I


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 69
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
