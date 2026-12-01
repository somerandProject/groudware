.class public final Lcz/acrobits/libsoftphone/Instance$GroupManagement;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "GroupManagement"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 2968
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native addMembers(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/EventStream;[Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/messaging/ModifyGroupChatResultCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native cancel(Ljava/lang/String;I)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native createGroupChat(Ljava/lang/String;Lcz/acrobits/libsoftphone/messaging/GroupChatMetadata;Lcz/acrobits/libsoftphone/messaging/CreateGroupChatResultCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getErrorMessage(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isPending(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native removeMembers(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/EventStream;[ILcz/acrobits/libsoftphone/messaging/ModifyGroupChatResultCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native updateGroupChat(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/EventStream;Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;Lcz/acrobits/libsoftphone/messaging/ModifyGroupChatResultCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native updateMembers(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/EventStream;[Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/messaging/ModifyGroupChatResultCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
