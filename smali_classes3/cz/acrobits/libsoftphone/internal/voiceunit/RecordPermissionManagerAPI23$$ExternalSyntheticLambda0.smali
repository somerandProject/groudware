.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Supplier;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/permission/PermissionCallback;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/permission/PermissionCallback;

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/permission/PermissionCallback;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;->lambda$canRecordAudio$0$cz-acrobits-libsoftphone-internal-voiceunit-RecordPermissionManagerAPI23(Lcz/acrobits/libsoftphone/permission/PermissionCallback;)Ljava/lang/Boolean;

    move-result-object v0

    return-object v0
.end method
