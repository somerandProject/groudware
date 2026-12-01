package cz.acrobits.softphone.message.handler;

import android.text.TextUtils;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Handle;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.callback.ContentProgressCallback;
import cz.acrobits.libsoftphone.callback.ContentStatusCallback;
import cz.acrobits.libsoftphone.event.AttachmentProgressInfo;
import cz.acrobits.libsoftphone.event.AttachmentStatusInfo;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.event.history.ChangedEvents;
import cz.acrobits.libsoftphone.event.history.ChangedStreams;
import cz.acrobits.softphone.message.FetchMessageCompletionCallback;
import cz.acrobits.softphone.message.FetchMessageCompletionInfo;
import cz.acrobits.softphone.message.MessageUtil;
import cz.acrobits.softphone.message.MessagesFragment$$ExternalSyntheticLambda7;
import cz.acrobits.softphone.message.RecentConversationsActivity$Contract$$ExternalSyntheticLambda0;
import cz.acrobits.softphone.message.data.MsgDeleteData;
import cz.acrobits.softphone.message.data.StreamDeleteData;
import cz.acrobits.softphone.message.handler.MessageHandler;
import cz.acrobits.util.InternalLiveData;
import cz.acrobits.util.ToastUtil;
import j$.util.Collection;
import j$.util.DesugarArrays;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.util.Collection;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Objects;
import java.util.Set;

public class MessageRepository implements ContentProgressCallback {
    private Handle mFetchHandle;
    private final InternalLiveData<Set<String>> mStreamsDelete = new InternalLiveData<>(new HashSet());
    private final InternalLiveData<ProcessingInfo> mMessagesDelete = new InternalLiveData<>(new ProcessingInfo());
    private final MutableLiveData<Boolean> mFetchInProgress = new MutableLiveData<>(false);
    private final InternalLiveData<ContentProgressInfo> mContentProgress = new InternalLiveData<>(new ContentProgressInfo());
    private final InternalLiveData<ContentLoadingInfo> mContentLoading = new InternalLiveData<>(new ContentLoadingInfo());
    private final Handle mDownloadHandle = Instance.Events.addContentDownloadProgressCallback(this);
    private final Handle mUploadHandle = Instance.Events.addContentUploadProgressCallback(this);

    static void lambda$downloadAttachment$9(AttachmentStatusInfo attachmentStatusInfo) {
    }

    void onEventsChanged(ChangedEvents changedEvents, ChangedStreams changedStreams) {
        if (changedStreams.streamKeys != null) {
            for (String str : changedStreams.streamKeys) {
                ProcessingInfo value = this.mMessagesDelete.getValue();
                Objects.requireNonNull(value);
                if (value.hasEvents(str)) {
                    this.mMessagesDelete.notifyObservers();
                }
                Set<String> value2 = this.mStreamsDelete.getValue();
                Objects.requireNonNull(value2);
                if (value2.contains(str)) {
                    this.mStreamsDelete.notifyObservers();
                }
            }
        }
        if (changedEvents.eventIds != null) {
            updateContentStatus(changedEvents.eventIds);
        }
    }

    LiveData<ProcessingInfo> getMessagesDeleting() {
        return this.mMessagesDelete;
    }

    LiveData<Set<String>> getStreamsDeleting() {
        return this.mStreamsDelete;
    }

    private void setMessagesDelete(final Collection<MessageEvent> collection) {
        this.mMessagesDelete.updateValue(new InternalLiveData.OnUpdateCallback() {
            @Override
            public final void onUpdate(Object obj) {
                ((ProcessingInfo) obj).addEvents(collection);
            }
        });
    }

    public void removeMessagesDelete(final Collection<MessageEvent> collection) {
        this.mMessagesDelete.updateValue(new InternalLiveData.OnUpdateCallback() {
            @Override
            public final void onUpdate(Object obj) {
                ((ProcessingInfo) obj).removeEvents((Collection<MessageEvent>) collection);
            }
        });
    }

    private void setStreamDelete(final String str) {
        this.mStreamsDelete.updateValue(new InternalLiveData.OnUpdateCallback() {
            @Override
            public final void onUpdate(Object obj) {
                ((Set) obj).add(str);
            }
        });
    }

    public void removeStreamDelete(final String str) {
        this.mStreamsDelete.updateValue(new InternalLiveData.OnUpdateCallback() {
            @Override
            public final void onUpdate(Object obj) {
                ((Set) obj).remove(str);
            }
        });
    }

    boolean isDeleteForAllSupported(Set<Long> set) {
        if (MessageUtil.isRemoteMsgDeleteSupported(Instance.Registration.getDefaultAccountId())) {
            return Collection.EL.stream(load(set)).allMatch(new Predicate() {
                @Override
                public Predicate and(Predicate predicate) {
                    return Predicate.CC.$default$and(this, predicate);
                }

                @Override
                public Predicate negate() {
                    return Predicate.CC.$default$negate(this);
                }

                @Override
                public Predicate or(Predicate predicate) {
                    return Predicate.CC.$default$or(this, predicate);
                }

                @Override
                public final boolean test(Object obj) {
                    return MessageRepository.lambda$isDeleteForAllSupported$4((MessageEvent) obj);
                }
            });
        }
        return false;
    }

    static boolean lambda$isDeleteForAllSupported$4(MessageEvent messageEvent) {
        return messageEvent.getDirection() == 2 || (messageEvent.getStream() != null && MessageUtil.isMeAdmin(messageEvent.getStream()));
    }

    boolean isDeleteStreamsForAllSupported(Set<String> set) {
        if (MessageUtil.isRemoteMsgDeleteSupported(Instance.Registration.getDefaultAccountId())) {
            return Collection.EL.stream(set).allMatch(new Predicate() {
                @Override
                public Predicate and(Predicate predicate) {
                    return Predicate.CC.$default$and(this, predicate);
                }

                @Override
                public Predicate negate() {
                    return Predicate.CC.$default$negate(this);
                }

                @Override
                public Predicate or(Predicate predicate) {
                    return Predicate.CC.$default$or(this, predicate);
                }

                @Override
                public final boolean test(Object obj) {
                    boolean isMeAdmin;
                    isMeAdmin = MessageUtil.isMeAdmin(EventStream.load((String) obj));
                    return isMeAdmin;
                }
            });
        }
        return false;
    }

    boolean isDeleteForMeSupported() {
        return MessageUtil.isLocalMsgDeleteSupported(Instance.Registration.getDefaultAccountId());
    }

    void deleteStreamLocally(String str) {
        Instance.Events.remove(str);
    }

    void deleteStreamRemotely(final String str, boolean z, final MessageHandler.OnMessagesDeleteListener onMessagesDeleteListener) {
        EventStream load = EventStream.load(str);
        if (load == null) {
            throw new IllegalArgumentException("Wrong streamKey provided via stream remote delete request");
        }
        MessageEvent deleteStreamOnServer = MessageUtil.deleteStreamOnServer(Instance.Registration.getDefaultAccountId(), new StreamDeleteData(load, !z));
        setStreamDelete(str);
        this.mStreamsDelete.observeForever(new ResultMessageObserver<Set<String>>(deleteStreamOnServer) {
            @Override
            public void onComplete(boolean z2) {
                unregister(MessageRepository.this.mStreamsDelete);
                MessageRepository.this.removeStreamDelete(str);
                MessageHandler.OnMessagesDeleteListener onMessagesDeleteListener2 = onMessagesDeleteListener;
                if (onMessagesDeleteListener2 != null) {
                    if (z2) {
                        onMessagesDeleteListener2.onStreamDeleted(str);
                    } else {
                        onMessagesDeleteListener2.onDeleteFailed(str);
                        ToastUtil.longToast(AndroidUtil.getResources().getString(R.string.msg_delete_failed));
                    }
                }
            }
        });
    }

    void deleteMessagesLocally(Set<Long> set) {
        Instance.Events.remove(Collection.EL.stream(set).filter(MessageRepository$$ExternalSyntheticLambda6.INSTANCE).mapToLong(RecentConversationsActivity$Contract$$ExternalSyntheticLambda0.INSTANCE).toArray());
    }

    void deleteMessagesRemotely(Set<Long> set, final boolean z, final MessageHandler.OnMessagesDeleteListener onMessagesDeleteListener) {
        if ((!z && !isDeleteForMeSupported()) || (z && !isDeleteForAllSupported(set))) {
            throw new IllegalStateException("Unsupported message remote delete request");
        }
        final List<MessageEvent> load = load(set);
        MessageEvent deleteMsgsOnServer = MessageUtil.deleteMsgsOnServer(Instance.Registration.getDefaultAccountId(), (MsgDeleteData[]) Collection.EL.stream(load).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return MessageRepository.lambda$deleteMessagesRemotely$6(z, (MessageEvent) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).toArray(new IntFunction() {
            @Override
            public final Object apply(int i) {
                return MessageRepository.lambda$deleteMessagesRemotely$7(i);
            }
        }));
        setMessagesDelete(load);
        this.mMessagesDelete.observeForever(new ResultMessageObserver<ProcessingInfo>(deleteMsgsOnServer) {
            @Override
            public void onComplete(boolean z2) {
                unregister(MessageRepository.this.mMessagesDelete);
                MessageRepository.this.removeMessagesDelete(load);
                MessageHandler.OnMessagesDeleteListener onMessagesDeleteListener2 = onMessagesDeleteListener;
                if (onMessagesDeleteListener2 != null) {
                    if (z2) {
                        onMessagesDeleteListener2.onMessagesDeleted(load);
                    } else {
                        onMessagesDeleteListener2.onDeleteFailed(load);
                        ToastUtil.longToast(AndroidUtil.getResources().getString(R.string.msg_delete_failed));
                    }
                }
            }
        });
    }

    static MsgDeleteData lambda$deleteMessagesRemotely$6(boolean z, MessageEvent messageEvent) {
        return new MsgDeleteData(messageEvent, -1L, !z);
    }

    static MsgDeleteData[] lambda$deleteMessagesRemotely$7(int i) {
        return new MsgDeleteData[i];
    }

    void deleteAttachmentLocally(long j, long j2) {
        MessageEvent load = load(j);
        if (load == null) {
            throw new IllegalArgumentException("Wrong eventId provided via message attachment local delete request");
        }
        Instance.Events.remove(load, j2);
        if (load.getAttachmentCount() == 0 && TextUtils.isEmpty(load.getBody())) {
            deleteMessagesLocally(Collections.singleton(Long.valueOf(j)));
        }
    }

    void deleteAttachmentRemotely(long j, final long j2, boolean z, final MessageHandler.OnMessagesDeleteListener onMessagesDeleteListener) {
        if ((!z && !isDeleteForMeSupported()) || (z && !isDeleteForAllSupported(Collections.singleton(Long.valueOf(j))))) {
            throw new IllegalStateException("Unsupported message attachment remote delete request");
        }
        final MessageEvent load = load(j);
        if (load == null) {
            throw new IllegalArgumentException("Wrong eventId provided via message attachment remote delete request");
        }
        if (!load.hasAttachment(j2)) {
            throw new IllegalArgumentException("Wrong attachment id provided via message attachment remote delete request");
        }
        MessageEvent deleteMsgOnServer = MessageUtil.deleteMsgOnServer(new MsgDeleteData(load, j2, !z));
        setMessagesDelete(Collections.singleton(load));
        this.mMessagesDelete.observeForever(new ResultMessageObserver<ProcessingInfo>(deleteMsgOnServer) {
            @Override
            public void onComplete(boolean z2) {
                unregister(MessageRepository.this.mMessagesDelete);
                MessageRepository.this.removeMessagesDelete(Collections.singleton(load));
                MessageHandler.OnMessagesDeleteListener onMessagesDeleteListener2 = onMessagesDeleteListener;
                if (onMessagesDeleteListener2 != null) {
                    if (z2) {
                        onMessagesDeleteListener2.onAttachmentDeleted(load, j2);
                    } else {
                        onMessagesDeleteListener2.onDeleteFailed(Collections.singleton(load));
                        ToastUtil.longToast(AndroidUtil.getResources().getString(R.string.msg_attachment_delete_failed));
                    }
                }
            }
        });
    }

    public boolean isFetchEnabled() {
        return MessageUtil.isFetchMsgOnServerEnabled(Instance.Registration.getDefaultAccountId());
    }

    public LiveData<Boolean> getFetchInProgress() {
        return this.mFetchInProgress;
    }

    public void fetchMessages() {
        if (isFetchEnabled() && !MessageUtil.isFetchMsgOnServerInProgress(Instance.Registration.getDefaultAccountId())) {
            Handle handle = this.mFetchHandle;
            if (handle != null && !handle.isClosed()) {
                this.mFetchHandle.close();
            }
            this.mFetchInProgress.setValue(true);
            this.mFetchHandle = MessageUtil.fetchMsgOnServer(new FetchMessageCompletionCallback() {
                @Override
                public final void onComplete(FetchMessageCompletionInfo fetchMessageCompletionInfo) {
                    MessageRepository.this.m1177x5ad99866(fetchMessageCompletionInfo);
                }
            });
        }
    }

    public void m1177x5ad99866(FetchMessageCompletionInfo fetchMessageCompletionInfo) {
        this.mFetchInProgress.setValue(false);
        if (!fetchMessageCompletionInfo.isSuccess()) {
            ToastUtil.longToast(R.string.messages_remote_fetching_failed);
        }
        this.mFetchHandle.close();
    }

    public LiveData<ContentLoadingInfo> getContentLoading() {
        return this.mContentLoading;
    }

    public LiveData<ContentProgressInfo> getContentProgress() {
        return this.mContentProgress;
    }

    void downloadContent(long j, List<Long> list, boolean z) {
        MessageEvent load = load(j);
        if (load == null) {
            throw new IllegalArgumentException("Wrong eventId provided via message attachment download request");
        }
        if (list != null && !list.isEmpty()) {
            Iterator<Long> it = list.iterator();
            while (it.hasNext()) {
                downloadAttachment(load, it.next().longValue(), z);
            }
        } else {
            for (int i = 0; i < load.getAttachmentCount(); i++) {
                downloadAttachment(load, load.getAttachmentAt(i).getId(), z);
            }
        }
    }

    private void downloadAttachment(final MessageEvent messageEvent, long j, boolean z) {
        if (Instance.Events.canDownloadContent(messageEvent, j, z)) {
            Instance.Events.downloadContent(messageEvent, j, new ContentStatusCallback() {
                @Override
                public final void onContentStatus(AttachmentStatusInfo attachmentStatusInfo) {
                    MessageRepository.lambda$downloadAttachment$9(attachmentStatusInfo);
                }
            });
            this.mContentLoading.updateValue(new InternalLiveData.OnUpdateCallback() {
                @Override
                public final void onUpdate(Object obj) {
                    ((ContentLoadingInfo) obj).update(MessageEvent.this.getEventId(), 0);
                }
            });
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x003e A[LOOP:1: B:8:0x001f->B:17:0x003e, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0041 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:21:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0061 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private void updateContentStatus(long[] jArr) {
        final MessageEvent load;
        for (long j : jArr) {
            if (this.mContentLoading.getValue().hasInfo(j) && (load = load(j)) != null) {
                final int i = 3;
                for (int i2 = 0; i2 < load.getAttachmentCount(); i2++) {
                    int status = load.getAttachmentAt(i2).getStatus();
                    if (status != 1 && status != 3) {
                        switch (status) {
                            case 6:
                            case 7:
                                i = 1;
                                break;
                            case 9:
                                i = 2;
                                break;
                        }
                        if (i == 3) {
                            this.mContentLoading.updateValue(new InternalLiveData.OnUpdateCallback() {
                                @Override
                                public final void onUpdate(Object obj) {
                                    ContentLoadingInfo contentLoadingInfo = (ContentLoadingInfo) obj;
                                    contentLoadingInfo.update(MessageEvent.this.getEventId(), i);
                                }
                            });
                            if (i == 0) {
                                this.mContentLoading.updateValue(new InternalLiveData.OnUpdateCallback() {
                                    @Override
                                    public final void onUpdate(Object obj) {
                                        ((ContentLoadingInfo) obj).clear(MessageEvent.this.getEventId());
                                    }
                                });
                                this.mContentProgress.updateValue(new InternalLiveData.OnUpdateCallback() {
                                    @Override
                                    public final void onUpdate(Object obj) {
                                        ((ContentProgressInfo) obj).clear(MessageEvent.this.getEventId());
                                    }
                                });
                            }
                        }
                    }
                    i = 0;
                    if (i == 3) {
                    }
                }
                this.mContentLoading.updateValue(new InternalLiveData.OnUpdateCallback() {
                    @Override
                    public final void onUpdate(Object obj) {
                        ContentLoadingInfo contentLoadingInfo = (ContentLoadingInfo) obj;
                        contentLoadingInfo.update(MessageEvent.this.getEventId(), i);
                    }
                });
                if (i == 0) {
                }
            }
        }
    }

    @Override
    public void onContentProgress(final AttachmentProgressInfo attachmentProgressInfo) {
        if (!this.mContentLoading.getValue().hasInfo(attachmentProgressInfo.event.getEventId())) {
            this.mContentLoading.updateValue(new InternalLiveData.OnUpdateCallback() {
                @Override
                public final void onUpdate(Object obj) {
                    ((ContentLoadingInfo) obj).update(AttachmentProgressInfo.this.event.getEventId(), 0);
                }
            });
        }
        this.mContentProgress.updateValue(new InternalLiveData.OnUpdateCallback() {
            @Override
            public final void onUpdate(Object obj) {
                ((ContentProgressInfo) obj).update(AttachmentProgressInfo.this);
            }
        });
    }

    private MessageEvent load(long j) {
        return (MessageEvent) Instance.Events.load(j);
    }

    private List<MessageEvent> load(Set<Long> set) {
        List<MessageEvent> list = (List) DesugarArrays.stream(Instance.Events.load(Collection.EL.stream(set).filter(MessageRepository$$ExternalSyntheticLambda6.INSTANCE).mapToLong(RecentConversationsActivity$Contract$$ExternalSyntheticLambda0.INSTANCE).toArray())).map(new MessagesFragment$$ExternalSyntheticLambda7(MessageEvent.class)).collect(Collectors.toList());
        if (list.size() == set.size()) {
            return list;
        }
        throw new IllegalArgumentException("Wrong event ids provided.");
    }
}
