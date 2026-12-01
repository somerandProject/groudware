.class public final enum Lcz/acrobits/libsoftphone/Instance$State;
.super Ljava/lang/Enum;
.source "Instance.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "State"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/Instance$State;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/Instance$State;

.field public static final enum Active:Lcz/acrobits/libsoftphone/Instance$State;

.field public static final enum Background:Lcz/acrobits/libsoftphone/Instance$State;

.field public static final enum Inactive:Lcz/acrobits/libsoftphone/Instance$State;

.field public static final enum None:Lcz/acrobits/libsoftphone/Instance$State;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/Instance$State;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/libsoftphone/Instance$State;

    .line 4841
    sget-object v1, Lcz/acrobits/libsoftphone/Instance$State;->None:Lcz/acrobits/libsoftphone/Instance$State;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/Instance$State;->Background:Lcz/acrobits/libsoftphone/Instance$State;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/Instance$State;->Inactive:Lcz/acrobits/libsoftphone/Instance$State;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/Instance$State;->Active:Lcz/acrobits/libsoftphone/Instance$State;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 4851
    new-instance v0, Lcz/acrobits/libsoftphone/Instance$State;

    const-string v1, "None"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/Instance$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/Instance$State;->None:Lcz/acrobits/libsoftphone/Instance$State;

    .line 4858
    new-instance v0, Lcz/acrobits/libsoftphone/Instance$State;

    const-string v1, "Background"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/Instance$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/Instance$State;->Background:Lcz/acrobits/libsoftphone/Instance$State;

    .line 4865
    new-instance v0, Lcz/acrobits/libsoftphone/Instance$State;

    const-string v1, "Inactive"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/Instance$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/Instance$State;->Inactive:Lcz/acrobits/libsoftphone/Instance$State;

    .line 4872
    new-instance v0, Lcz/acrobits/libsoftphone/Instance$State;

    const-string v1, "Active"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/Instance$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/Instance$State;->Active:Lcz/acrobits/libsoftphone/Instance$State;

    .line 4841
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$State;->$values()[Lcz/acrobits/libsoftphone/Instance$State;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/Instance$State;->$VALUES:[Lcz/acrobits/libsoftphone/Instance$State;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 4842
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static native get()Lcz/acrobits/libsoftphone/Instance$State;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isTerminated()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isTerminating()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native respawn()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native terminate()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native update(Lcz/acrobits/libsoftphone/Instance$State;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/Instance$State;
    .locals 1

    .line 4841
    const-class v0, Lcz/acrobits/libsoftphone/Instance$State;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/Instance$State;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/Instance$State;
    .locals 1

    .line 4841
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->$VALUES:[Lcz/acrobits/libsoftphone/Instance$State;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/Instance$State;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/Instance$State;

    return-object v0
.end method


# virtual methods
.method public is(Lcz/acrobits/libsoftphone/Instance$State;)Z
    .locals 1

    .line 4888
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/Instance$State;->ordinal()I

    move-result v0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Instance$State;->ordinal()I

    move-result p1

    if-lt v0, p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
