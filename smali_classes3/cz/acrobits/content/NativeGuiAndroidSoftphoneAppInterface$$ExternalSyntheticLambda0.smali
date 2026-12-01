.class public final synthetic Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/content/DialogInterface$OnClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/event/CallEvent;

.field public final synthetic f$2:Ljava/lang/String;

.field public final synthetic f$3:Lcz/acrobits/libsoftphone/data/DialActionSet;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;

    iput-object p2, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/event/CallEvent;

    iput-object p3, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;->f$2:Ljava/lang/String;

    iput-object p4, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;->f$3:Lcz/acrobits/libsoftphone/data/DialActionSet;

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/content/DialogInterface;I)V
    .locals 6

    iget-object v0, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;

    iget-object v1, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v2, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;->f$2:Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$$ExternalSyntheticLambda0;->f$3:Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-object v4, p1

    move v5, p2

    invoke-virtual/range {v0 .. v5}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->lambda$alertForcedDialing$0$cz-acrobits-content-NativeGuiAndroidSoftphoneAppInterface(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Landroid/content/DialogInterface;I)V

    return-void
.end method
