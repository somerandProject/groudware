package cz.acrobits.softphone.chime.controller;

import androidx.lifecycle.LiveData;
import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.ali.Json;
import cz.acrobits.app.Application;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.event.Timestamp;
import cz.acrobits.softphone.chime.data.ChimeChatMessage;
import cz.acrobits.softphone.chime.data.MessageStatus;
import cz.acrobits.softphone.chime.handler.DataMessageHandler;
import cz.acrobits.softphone.chime.notification.ChimeNotificationHandler;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.softphone.notification.NotificationType;
import cz.acrobits.util.InternalLiveData;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Comparator;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.comparisons.ComparisonsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000h\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0011\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0016\u0010\u0012\u001a\u00020\u00132\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00110\u0015H\u0002J\u000e\u0010\u0016\u001a\u00020\u00132\u0006\u0010\u0017\u001a\u00020\u0011J\b\u0010\u0018\u001a\u00020\u0013H\u0002J\u0006\u0010\u0019\u001a\u00020\u0013J\u0006\u0010\u001a\u001a\u00020\u0013J\f\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\u00070\u001cJ\u0006\u0010\u001d\u001a\u00020\nJ\u0006\u0010\u001e\u001a\u00020\u000eJ\u0006\u0010\u001f\u001a\u00020\u000eJ\u0006\u0010 \u001a\u00020\fJ\u0006\u0010!\u001a\u00020\u0013J1\u0010\"\u001a\u00020\u00132\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00110#2\u0006\u0010$\u001a\u00020\u000e2\u0006\u0010%\u001a\u00020\u000e2\u0006\u0010&\u001a\u00020\f¢\u0006\u0002\u0010'J\u001c\u0010(\u001a\u00020\u00132\b\u0010)\u001a\u0004\u0018\u00010\u000e2\b\u0010*\u001a\u0004\u0018\u00010+H\u0016J\u000e\u0010,\u001a\u00020\f2\u0006\u0010-\u001a\u00020\nJ\u0016\u0010.\u001a\u00020\u00132\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00110\u0010H\u0002J*\u0010/\u001a\u00020\u00132\u0006\u00100\u001a\u00020\u000e2\u0006\u00101\u001a\u00020\u000e2\u0012\u00102\u001a\u000e\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u001303J\u000e\u00104\u001a\u00020\u00132\u0006\u00101\u001a\u00020\u000eR\u001c\u0010\u0005\u001a\u0010\u0012\f\u0012\n \b*\u0004\u0018\u00010\u00070\u00070\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00110\u0010X\u0082\u0004¢\u0006\u0002\n\u0000¨\u00065"}, d2 = {"Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;", "Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;", "meetingId", "", "(J)V", "chatMessages", "Lcz/acrobits/util/InternalLiveData;", "Lcz/acrobits/softphone/chime/controller/ChatMessages;", "kotlin.jvm.PlatformType", "newlyAddedMessagesCount", "", "nextMessagesPageAvailable", "", "nextMessagesPageStart", "", "unreadMessages", "", "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;", "addChatMessages", "", "messages", "", "addMessage", "message", "clearMessageData", "clearStorage", "clearUnreadMessages", "getChatMessages", "Landroidx/lifecycle/LiveData;", "getNewlyAddedMessagesCount", "getNextPageStart", "getRecentMessageDate", "isNextPageAvailable", "notifyUpdate", "onGetMessagesResponse", "", "pageStart", "notBefore", "recent", "([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Ljava/lang/String;Z)V", "onMessageReceived", "senderUserId", MessageEvent.Attributes.BODY, "Lcz/acrobits/ali/Json$Dict;", "shouldLoadMessages", "threshold", "showMessageNotification", "updateMessage", "messageId", "localMessageId", "onUpdateMessage", "Lkotlin/Function1;", "updateMessageFailed", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeChatStorage implements DataMessageHandler.Listener {
    private final long meetingId;
    private int newlyAddedMessagesCount;
    private final List<ChimeChatMessage> unreadMessages = new ArrayList();
    private final InternalLiveData<ChatMessages> chatMessages = new InternalLiveData<>(new ChatMessages());
    private boolean nextMessagesPageAvailable = true;
    private String nextMessagesPageStart = "";

    public ChimeChatStorage(long j) {
        this.meetingId = j;
    }

    public final String getNextPageStart() {
        String str = this.nextMessagesPageStart;
        return str == null ? "" : str;
    }

    public final boolean getNextMessagesPageAvailable() {
        return this.nextMessagesPageAvailable;
    }

    public final int getNewlyAddedMessagesCount() {
        return this.newlyAddedMessagesCount;
    }

    public final void addMessage(ChimeChatMessage message) {
        Intrinsics.checkNotNullParameter(message, "message");
        addChatMessages(CollectionsKt.listOf(message));
    }

    public final void clearUnreadMessages() {
        this.unreadMessages.clear();
    }

    public final LiveData<ChatMessages> getChatMessages() {
        return this.chatMessages;
    }

    private final void showMessageNotification(List<ChimeChatMessage> messages) {
        ((ChimeNotificationHandler) Application.getService(ChimeNotificationHandler.class)).showChimeChatMessageNotification(messages, String.valueOf(this.meetingId), NotificationType.Chime);
    }

    private final void addChatMessages(final List<ChimeChatMessage> messages) {
        this.chatMessages.updateValue(new InternalLiveData.OnUpdateCallback() {
            @Override
            public final void onUpdate(Object obj) {
                ChimeChatStorage.addChatMessages$lambda$1(messages, this, (ChatMessages) obj);
            }
        });
    }

    public static final void addChatMessages$lambda$1(List messages, ChimeChatStorage this$0, ChatMessages chatMessages) {
        Intrinsics.checkNotNullParameter(messages, "$messages");
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        int size = chatMessages.getInternal().size();
        chatMessages.getInternal().addAll(messages);
        List<ChimeChatMessage> internal = chatMessages.getInternal();
        Intrinsics.checkNotNullExpressionValue(internal, "it.internal");
        if (internal.size() > 1) {
            CollectionsKt.sortWith(internal, new Comparator() {
                /* JADX WARN: Multi-variable type inference failed */
                @Override
                public final int compare(T t, T t2) {
                    return ComparisonsKt.compareValues(Double.valueOf(((ChimeChatMessage) t).getCreatedAt().value), Double.valueOf(((ChimeChatMessage) t2).getCreatedAt().value));
                }
            });
        }
        this$0.newlyAddedMessagesCount = chatMessages.getInternal().size() - size;
    }

    public final boolean shouldLoadMessages(int threshold) {
        List<ChimeChatMessage> internal;
        ChatMessages value = this.chatMessages.getValue();
        List<ChimeChatMessage> states = value != null ? value.getStates() : null;
        Intrinsics.checkNotNull(states);
        if (states.size() < threshold) {
            return true;
        }
        ChatMessages value2 = this.chatMessages.getValue();
        this.newlyAddedMessagesCount = (value2 == null || (internal = value2.getInternal()) == null) ? 0 : internal.size();
        return false;
    }

    public final void updateMessage(final String messageId, final String localMessageId, final Function1<? super ChimeChatMessage, Unit> onUpdateMessage) {
        Intrinsics.checkNotNullParameter(messageId, "messageId");
        Intrinsics.checkNotNullParameter(localMessageId, "localMessageId");
        Intrinsics.checkNotNullParameter(onUpdateMessage, "onUpdateMessage");
        this.chatMessages.updateValue(new InternalLiveData.OnUpdateCallback() {
            @Override
            public final void onUpdate(Object obj) {
                ChimeChatStorage.updateMessage$lambda$5(localMessageId, messageId, onUpdateMessage, (ChatMessages) obj);
            }
        });
    }

    public static final void updateMessage$lambda$5(String localMessageId, String messageId, Function1 onUpdateMessage, ChatMessages chatMessages) {
        Intrinsics.checkNotNullParameter(localMessageId, "$localMessageId");
        Intrinsics.checkNotNullParameter(messageId, "$messageId");
        Intrinsics.checkNotNullParameter(onUpdateMessage, "$onUpdateMessage");
        List<ChimeChatMessage> internal = chatMessages.getInternal();
        Intrinsics.checkNotNullExpressionValue(internal, "messages.internal");
        int i = 0;
        for (Object obj : internal) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt.throwIndexOverflow();
            }
            ChimeChatMessage chimeChatMessage = (ChimeChatMessage) obj;
            if (!Intrinsics.areEqual(chimeChatMessage.getId(), localMessageId)) {
                chimeChatMessage = null;
            }
            if (chimeChatMessage != null) {
                ChimeChatMessage copy$default = ChimeChatMessage.copy$default(chimeChatMessage, messageId, null, null, null, null, MessageStatus.SENT.getValue(), 30, null);
                chatMessages.getInternal().set(i, copy$default);
                onUpdateMessage.invoke(copy$default);
            }
            i = i2;
        }
    }

    public final void updateMessageFailed(final String localMessageId) {
        Intrinsics.checkNotNullParameter(localMessageId, "localMessageId");
        this.chatMessages.updateValue(new InternalLiveData.OnUpdateCallback() {
            @Override
            public final void onUpdate(Object obj) {
                ChimeChatStorage.updateMessageFailed$lambda$9(localMessageId, (ChatMessages) obj);
            }
        });
    }

    public static final void updateMessageFailed$lambda$9(String localMessageId, ChatMessages chatMessages) {
        Intrinsics.checkNotNullParameter(localMessageId, "$localMessageId");
        List<ChimeChatMessage> internal = chatMessages.getInternal();
        Intrinsics.checkNotNullExpressionValue(internal, "messages.internal");
        int i = 0;
        for (Object obj : internal) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt.throwIndexOverflow();
            }
            ChimeChatMessage chimeChatMessage = (ChimeChatMessage) obj;
            if (!Intrinsics.areEqual(chimeChatMessage.getId(), localMessageId)) {
                chimeChatMessage = null;
            }
            ChimeChatMessage chimeChatMessage2 = chimeChatMessage;
            if (chimeChatMessage2 != null) {
                chatMessages.getInternal().set(i, ChimeChatMessage.copy$default(chimeChatMessage2, null, null, null, null, null, MessageStatus.FAILED.getValue(), 31, null));
            }
            i = i2;
        }
    }

    @Override
    public void onMessageReceived(String senderUserId, Json.Dict body) {
        if (body != null) {
            Json json = (Json) body.get("chatMessageId");
            String asString = json != null ? json.asString() : null;
            Intrinsics.checkNotNull(asString);
            Intrinsics.checkNotNull(senderUserId);
            Json json2 = (Json) body.get("displayName");
            String asString2 = json2 != null ? json2.asString() : null;
            Intrinsics.checkNotNull(asString2);
            Json json3 = (Json) body.get(FirebaseAnalytics.Param.CONTENT);
            String asString3 = json3 != null ? json3.asString() : null;
            Intrinsics.checkNotNull(asString3);
            Json json4 = (Json) body.get("createdAt");
            String asString4 = json4 != null ? json4.asString() : null;
            Intrinsics.checkNotNull(asString4);
            Timestamp fromDate = Timestamp.fromDate(ChimeUtilsKt.getParsedDate(asString4));
            Intrinsics.checkNotNullExpressionValue(fromDate, "fromDate(getParsedDate(i…eatedAt\"]?.asString()!!))");
            ChimeChatMessage chimeChatMessage = new ChimeChatMessage(asString, senderUserId, asString2, asString3, fromDate, 0, 32, null);
            this.unreadMessages.add(chimeChatMessage);
            addChatMessages(CollectionsKt.listOf(chimeChatMessage));
            boolean hasObservers = this.chatMessages.hasObservers();
            if (hasObservers) {
                this.unreadMessages.clear();
            } else {
                if (hasObservers) {
                    return;
                }
                showMessageNotification(this.unreadMessages);
            }
        }
    }

    public final void onGetMessagesResponse(ChimeChatMessage[] messages, String pageStart, String notBefore, boolean recent) {
        Intrinsics.checkNotNullParameter(messages, "messages");
        Intrinsics.checkNotNullParameter(pageStart, "pageStart");
        Intrinsics.checkNotNullParameter(notBefore, "notBefore");
        ArrayList arrayList = new ArrayList();
        int length = messages.length;
        int i = 0;
        while (true) {
            boolean z = true;
            if (i >= length) {
                break;
            }
            ChimeChatMessage chimeChatMessage = messages[i];
            ChatMessages value = this.chatMessages.getValue();
            List<ChimeChatMessage> internal = value != null ? value.getInternal() : null;
            Intrinsics.checkNotNull(internal);
            List<ChimeChatMessage> list = internal;
            if (!(list instanceof Collection) || !list.isEmpty()) {
                Iterator<T> it = list.iterator();
                while (true) {
                    if (!it.hasNext()) {
                        break;
                    } else if (Intrinsics.areEqual(((ChimeChatMessage) it.next()).getId(), chimeChatMessage.getId())) {
                        z = false;
                        break;
                    }
                }
            }
            if (z) {
                if (recent) {
                    this.unreadMessages.add(chimeChatMessage);
                }
                arrayList.add(chimeChatMessage);
            }
            i++;
        }
        if (notBefore.length() == 0) {
            this.nextMessagesPageStart = pageStart;
            this.nextMessagesPageAvailable = pageStart.length() > 0;
        }
        addChatMessages(arrayList);
    }

    public final String getRecentMessageDate() {
        ChatMessages value = this.chatMessages.getValue();
        List<ChimeChatMessage> internal = value != null ? value.getInternal() : null;
        Intrinsics.checkNotNull(internal);
        if (internal.size() <= 0) {
            return "";
        }
        Date date = internal.get(internal.size() - 1).getCreatedAt().toDate();
        Intrinsics.checkNotNullExpressionValue(date, "messages[messages.size - 1].createdAt.toDate()");
        return ChimeUtilsKt.getStringDateServer(date);
    }

    public final void notifyUpdate() {
        if (this.chatMessages.hasObservers()) {
            this.chatMessages.notifyObservers();
        }
    }

    public final void clearStorage() {
        List<ChimeChatMessage> internal;
        ChatMessages value = this.chatMessages.getValue();
        if (value != null && (internal = value.getInternal()) != null) {
            internal.clear();
        }
        clearMessageData();
    }

    private final void clearMessageData() {
        List<ChimeChatMessage> internal;
        ChatMessages value = this.chatMessages.getValue();
        if (value != null && (internal = value.getInternal()) != null) {
            internal.clear();
        }
        this.unreadMessages.clear();
        this.nextMessagesPageAvailable = true;
        this.nextMessagesPageStart = "";
        ((ChimeNotificationHandler) Application.getService(ChimeNotificationHandler.class)).cancelAllChimeMessageNotifications();
    }
}
