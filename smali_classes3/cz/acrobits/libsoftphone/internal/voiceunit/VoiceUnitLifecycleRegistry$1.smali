.class Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry$1;
.super Ljava/lang/Object;
.source "VoiceUnitLifecycleRegistry.java"

# interfaces
.implements Landroidx/lifecycle/DefaultLifecycleObserver;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;)V
    .locals 0

    .line 28
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onCreate(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 34
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->-$$Nest$fgetmVoiceUnitLifecycleDispatcher(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;)Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->onCreate()V

    return-void
.end method

.method public onDestroy(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 74
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->-$$Nest$fgetmVoiceUnitLifecycleDispatcher(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;)Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->onDestroy()V

    return-void
.end method

.method public onPause(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 58
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->-$$Nest$fgetmVoiceUnitLifecycleDispatcher(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;)Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->onPause()V

    return-void
.end method

.method public onResume(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 50
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->-$$Nest$fgetmVoiceUnitLifecycleDispatcher(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;)Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->onResume()V

    return-void
.end method

.method public onStart(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 42
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->-$$Nest$fgetmVoiceUnitLifecycleDispatcher(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;)Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->onStart()V

    return-void
.end method

.method public onStop(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 66
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->-$$Nest$fgetmVoiceUnitLifecycleDispatcher(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;)Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->onStop()V

    return-void
.end method
