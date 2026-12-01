.class public final synthetic Lcz/acrobits/libsoftphone/Instance$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/Preferences$Factory;


# instance fields
.field public final synthetic f$0:Ljava/lang/Class;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/Class;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/Instance$$ExternalSyntheticLambda0;->f$0:Ljava/lang/Class;

    return-void
.end method


# virtual methods
.method public final create()Lcz/acrobits/libsoftphone/Preferences;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/Instance$$ExternalSyntheticLambda0;->f$0:Ljava/lang/Class;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance;->lambda$init$0(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/Preferences;

    move-result-object v0

    return-object v0
.end method
