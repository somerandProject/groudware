.class public final Lcz/acrobits/libsoftphone/event/Transients$Security$Stream$ZRTP;
.super Ljava/lang/Object;
.source "Transients.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/event/Transients$Security$Stream;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "ZRTP"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/Transients$Security$Stream$ZRTP$Cache;
    }
.end annotation


# static fields
.field public static final CACHE:Ljava/lang/String; = "cache"

.field public static final MITM:Ljava/lang/String; = "mitm"

.field public static final PBX_ENROLLMENT:Ljava/lang/String; = "pbxEnrollment"

.field public static final REMOTE_ZID:Ljava/lang/String; = "remoteZid"

.field public static final SAS:Ljava/lang/String; = "sas"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 178
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
