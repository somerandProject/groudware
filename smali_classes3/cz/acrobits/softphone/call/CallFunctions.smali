.class public Lcz/acrobits/softphone/call/CallFunctions;
.super Ljava/lang/Object;
.source "CallFunctions.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/CallFunctions$ControlState;,
        Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;
    }
.end annotation


# static fields
.field public static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field public answer:Z

.field public answer_video:Z

.field public attTransfer:Z

.field public close:Z

.field public commands:Z

.field public conferenceMode:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

.field public crm:Z

.field public forward:Z

.field public fullScreenVideo:Z

.field public hangup:Z

.field public hold:Z

.field public ignore:Z

.field public keypad:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

.field public main:Z

.field public mute:Z

.field public performAttTransfer:Z

.field public record:Z

.field public reject:Z

.field public retry:Z

.field public speaker:Z

.field public switchButton:Z

.field public transfer:Z

.field public video:Z

.field public volume:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 24
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/CallFunctions;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/CallFunctions;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 31
    sget-object v0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->GONE:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    iput-object v0, p0, Lcz/acrobits/softphone/call/CallFunctions;->keypad:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    .line 34
    sget-object v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->NONE:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    iput-object v0, p0, Lcz/acrobits/softphone/call/CallFunctions;->conferenceMode:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    return-void
.end method

.method private static getCallStateFunctions(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)Lcz/acrobits/softphone/call/CallFunctions;
    .locals 10

    .line 100
    new-instance v0, Lcz/acrobits/softphone/call/CallFunctions;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/CallFunctions;-><init>()V

    .line 101
    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->shouldShowVideoControls(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v1

    .line 102
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;

    move-result-object v2

    iget-boolean v2, v2, Lcz/acrobits/libsoftphone/data/StreamAvailability;->incoming:Z

    .line 103
    invoke-static {p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->isLocallyOrRemotelyHeld(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v3

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4}, Lcz/acrobits/softphone/call/util/CallUtil;->isFullCallControl(Ljava/lang/String;)Z

    move-result v4

    .line 106
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v5

    const/4 v6, 0x1

    .line 108
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->volume:Z

    .line 109
    sget-object v7, Lcz/acrobits/softphone/call/CallFunctions$1;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$State:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/Call$State;->ordinal()I

    move-result v8

    aget v7, v7, v8

    const/4 v8, 0x0

    packed-switch v7, :pswitch_data_0

    .line 174
    sget-object p0, Lcz/acrobits/softphone/call/CallFunctions;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v6, [Ljava/lang/Object;

    aput-object p1, v0, v8

    const-string p1, "No CallFunctions available for the call state: %s"

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0

    .line 161
    :pswitch_0
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->ignore:Z

    .line 164
    :pswitch_1
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->main:Z

    .line 165
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->mute:Z

    xor-int/lit8 p1, v3, 0x1

    .line 166
    iput-boolean p1, v0, Lcz/acrobits/softphone/call/CallFunctions;->speaker:Z

    .line 167
    iput-boolean v1, v0, Lcz/acrobits/softphone/call/CallFunctions;->video:Z

    if-eqz v1, :cond_0

    .line 168
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->offersIncomingVideo(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p0

    if-eqz p0, :cond_0

    move p0, v6

    goto :goto_0

    :cond_0
    move p0, v8

    :goto_0
    iput-boolean p0, v0, Lcz/acrobits/softphone/call/CallFunctions;->answer_video:Z

    .line 169
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->answer:Z

    .line 170
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->reject:Z

    .line 171
    iget-object p0, v5, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->adhocForwarding:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    iput-boolean p0, v0, Lcz/acrobits/softphone/call/CallFunctions;->forward:Z

    goto/16 :goto_6

    .line 129
    :pswitch_2
    const-class p1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    .line 130
    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getRedirectCapabilities(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/call/RedirectCapabilities;

    move-result-object v7

    if-eqz v4, :cond_1

    .line 131
    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->canBlindTransfer()Z

    move-result v9

    if-eqz v9, :cond_1

    move v9, v6

    goto :goto_1

    :cond_1
    move v9, v8

    :goto_1
    iput-boolean v9, v0, Lcz/acrobits/softphone/call/CallFunctions;->transfer:Z

    if-eqz v4, :cond_2

    .line 132
    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->canAttendedTransfer()Z

    move-result v4

    if-eqz v4, :cond_2

    move v4, v6

    goto :goto_2

    :cond_2
    move v4, v8

    :goto_2
    iput-boolean v4, v0, Lcz/acrobits/softphone/call/CallFunctions;->attTransfer:Z

    .line 133
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getState()Lcz/acrobits/libsoftphone/call/RedirectState;

    move-result-object v4

    .line 134
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getCurrentRedirectFlow()Lcz/acrobits/libsoftphone/call/RedirectType;

    move-result-object v7

    .line 135
    sget-object v9, Lcz/acrobits/libsoftphone/call/RedirectType;->AttendedTransfer:Lcz/acrobits/libsoftphone/call/RedirectType;

    if-ne v7, v9, :cond_4

    sget-object v7, Lcz/acrobits/libsoftphone/call/RedirectState;->TargetAssigned:Lcz/acrobits/libsoftphone/call/RedirectState;

    if-ne v4, v7, :cond_4

    .line 137
    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->isAttendedTransferSource(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v4

    if-nez v4, :cond_3

    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->isAttendedTransferTarget(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    if-eqz p1, :cond_4

    :cond_3
    move p1, v6

    goto :goto_3

    :cond_4
    move p1, v8

    :goto_3
    iput-boolean p1, v0, Lcz/acrobits/softphone/call/CallFunctions;->performAttTransfer:Z

    .line 138
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->hold:Z

    .line 139
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->isConferenceAllowed(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_6

    .line 140
    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->getAlternativeConferences(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/ArrayList;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_5

    .line 141
    sget-object p1, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->JOIN:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    goto :goto_4

    .line 142
    :cond_5
    sget-object p1, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->ADD:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    goto :goto_4

    .line 143
    :cond_6
    sget-object p1, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->NONE:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    :goto_4
    iput-object p1, v0, Lcz/acrobits/softphone/call/CallFunctions;->conferenceMode:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    .line 144
    iput-boolean v2, v0, Lcz/acrobits/softphone/call/CallFunctions;->fullScreenVideo:Z

    .line 145
    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->isCrmInfoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p0

    iput-boolean p0, v0, Lcz/acrobits/softphone/call/CallFunctions;->crm:Z

    .line 150
    :pswitch_3
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->main:Z

    .line 151
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->mute:Z

    xor-int/lit8 p0, v3, 0x1

    .line 152
    iput-boolean p0, v0, Lcz/acrobits/softphone/call/CallFunctions;->speaker:Z

    .line 153
    iput-boolean v1, v0, Lcz/acrobits/softphone/call/CallFunctions;->video:Z

    .line 154
    iget-object p0, v5, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->recordingDisabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    xor-int/2addr p0, v6

    iput-boolean p0, v0, Lcz/acrobits/softphone/call/CallFunctions;->record:Z

    .line 155
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->hangup:Z

    if-eqz v3, :cond_7

    .line 156
    sget-object p0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->DISABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    goto :goto_5

    :cond_7
    sget-object p0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->ENABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    :goto_5
    iput-object p0, v0, Lcz/acrobits/softphone/call/CallFunctions;->keypad:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    goto :goto_6

    :pswitch_4
    xor-int/lit8 p0, v3, 0x1

    .line 123
    iput-boolean p0, v0, Lcz/acrobits/softphone/call/CallFunctions;->speaker:Z

    .line 124
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->hangup:Z

    .line 125
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->main:Z

    goto :goto_6

    .line 114
    :pswitch_5
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->retry:Z

    .line 118
    :pswitch_6
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->main:Z

    .line 119
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->close:Z

    .line 178
    :goto_6
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getGroupsWithNonTerminalCallsCount()I

    move-result p0

    if-le p0, v6, :cond_8

    iget-boolean p0, v0, Lcz/acrobits/softphone/call/CallFunctions;->hangup:Z

    if-eqz p0, :cond_8

    goto :goto_7

    :cond_8
    move v6, v8

    :goto_7
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->switchButton:Z

    return-object v0

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_5
        :pswitch_5
        :pswitch_5
        :pswitch_6
        :pswitch_6
        :pswitch_4
        :pswitch_2
        :pswitch_3
        :pswitch_3
        :pswitch_0
        :pswitch_0
        :pswitch_1
    .end packed-switch
.end method

.method public static getFunctions(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Z)Lcz/acrobits/softphone/call/CallFunctions;
    .locals 0

    if-eqz p2, :cond_0

    .line 91
    invoke-static {p0}, Lcz/acrobits/softphone/call/CallFunctions;->getGroupStateFunctions(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/softphone/call/CallFunctions;

    move-result-object p0

    return-object p0

    .line 93
    :cond_0
    invoke-static {p0, p1}, Lcz/acrobits/softphone/call/CallFunctions;->getCallStateFunctions(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)Lcz/acrobits/softphone/call/CallFunctions;

    move-result-object p0

    return-object p0
.end method

.method private static getGroupStateFunctions(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/softphone/call/CallFunctions;
    .locals 7

    .line 187
    new-instance v0, Lcz/acrobits/softphone/call/CallFunctions;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/CallFunctions;-><init>()V

    .line 189
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    .line 193
    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v2

    const/4 v3, 0x0

    const/4 v4, 0x1

    if-eqz v2, :cond_1

    .line 194
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/softphone/call/util/CallUtil;->isActiveConference(Ljava/lang/String;)Z

    move-result v2

    if-nez v2, :cond_0

    move v2, v4

    goto :goto_0

    :cond_0
    move v2, v3

    goto :goto_0

    .line 195
    :cond_1
    invoke-static {p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->isLocallyOrRemotelyHeld(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v2

    .line 197
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object v5

    invoke-static {v5}, Lcz/acrobits/softphone/call/util/CallUtil;->isFullCallControl(Ljava/lang/String;)Z

    move-result v5

    .line 199
    iput-boolean v4, v0, Lcz/acrobits/softphone/call/CallFunctions;->main:Z

    .line 200
    iput-boolean v4, v0, Lcz/acrobits/softphone/call/CallFunctions;->mute:Z

    xor-int/lit8 v6, v2, 0x1

    .line 201
    iput-boolean v6, v0, Lcz/acrobits/softphone/call/CallFunctions;->speaker:Z

    .line 202
    iput-boolean v3, v0, Lcz/acrobits/softphone/call/CallFunctions;->video:Z

    if-eqz v2, :cond_2

    .line 203
    sget-object v2, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->DISABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    goto :goto_1

    :cond_2
    sget-object v2, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->ENABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    :goto_1
    iput-object v2, v0, Lcz/acrobits/softphone/call/CallFunctions;->keypad:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    .line 204
    iput-boolean v4, v0, Lcz/acrobits/softphone/call/CallFunctions;->volume:Z

    .line 205
    iput-boolean v4, v0, Lcz/acrobits/softphone/call/CallFunctions;->hold:Z

    .line 206
    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->recordingDisabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    xor-int/2addr v1, v4

    iput-boolean v1, v0, Lcz/acrobits/softphone/call/CallFunctions;->record:Z

    .line 207
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/softphone/call/util/CallUtil;->isConferenceAllowed(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_3

    sget-object v1, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->CONFERENCE:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    goto :goto_2

    :cond_3
    sget-object v1, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->NONE:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    :goto_2
    iput-object v1, v0, Lcz/acrobits/softphone/call/CallFunctions;->conferenceMode:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    .line 208
    iput-boolean v5, v0, Lcz/acrobits/softphone/call/CallFunctions;->transfer:Z

    .line 209
    iput-boolean v3, v0, Lcz/acrobits/softphone/call/CallFunctions;->close:Z

    .line 210
    iput-boolean v4, v0, Lcz/acrobits/softphone/call/CallFunctions;->hangup:Z

    .line 211
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getGroupsWithNonTerminalCallsCount()I

    move-result v1

    if-le v1, v4, :cond_4

    move v1, v4

    goto :goto_3

    :cond_4
    move v1, v3

    :goto_3
    iput-boolean v1, v0, Lcz/acrobits/softphone/call/CallFunctions;->switchButton:Z

    .line 212
    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->isCrmInfoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p0

    if-eqz p0, :cond_5

    if-eqz v5, :cond_5

    move v3, v4

    :cond_5
    iput-boolean v3, v0, Lcz/acrobits/softphone/call/CallFunctions;->crm:Z

    return-object v0
.end method
