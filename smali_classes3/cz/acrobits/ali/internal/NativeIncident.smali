.class public final Lcz/acrobits/ali/internal/NativeIncident;
.super Lcz/acrobits/ali/Incident;
.source "NativeIncident.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/internal/NativeIncident$Factory;
    }
.end annotation


# direct methods
.method static bridge synthetic -$$Nest$smconstruct(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/ali/internal/NativeIncident;->construct(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 66
    invoke-direct {p0}, Lcz/acrobits/ali/Incident;-><init>()V

    return-void
.end method

.method private static native construct(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native detail(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Incident;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native message(Ljava/lang/String;)Lcz/acrobits/ali/Incident;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
