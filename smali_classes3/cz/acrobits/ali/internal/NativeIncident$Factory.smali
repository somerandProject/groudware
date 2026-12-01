.class public final Lcz/acrobits/ali/internal/NativeIncident$Factory;
.super Ljava/lang/Object;
.source "NativeIncident.java"

# interfaces
.implements Lcz/acrobits/ali/Incident$Factory;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/internal/NativeIncident;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Factory"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 39
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public create(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;
    .locals 1

    const/4 v0, 0x2

    .line 54
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Location;->up(I)Lcz/acrobits/ali/Location;

    .line 55
    invoke-static {p1, p2, p3}, Lcz/acrobits/ali/internal/NativeIncident;->-$$Nest$smconstruct(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p1

    return-object p1
.end method

.method public native isLoggable(ILcz/acrobits/ali/Incident$Code;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
