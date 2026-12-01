package cz.acrobits.softphone.notification.impl;

import android.app.Notification;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.media.RingtoneManager;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.text.TextUtils;
import androidx.core.app.NotificationCompat;
import cz.acrobits.ali.APIUtil;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.ali.Xml;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.browser.UrlCommandService;
import cz.acrobits.commons.Disposable;
import cz.acrobits.commons.DisposableHolder;
import cz.acrobits.data.RingtoneItem;
import cz.acrobits.filestorage.RecordingsMigrationWorker;
import cz.acrobits.forms.storage.EventStreamStorage;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.badge.BadgeChannel;
import cz.acrobits.libsoftphone.badge.BadgeService;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.data.Account;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.data.Voicemail;
import cz.acrobits.libsoftphone.data.push.AcrobitsMessagingMessage;
import cz.acrobits.libsoftphone.data.push.ActionRequest;
import cz.acrobits.libsoftphone.data.push.CustomTextMessage;
import cz.acrobits.libsoftphone.data.push.MessageVariant;
import cz.acrobits.libsoftphone.data.push.NotificationRequest;
import cz.acrobits.libsoftphone.data.push.NotificationRequestPriority;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.libsoftphone.internal.ContactsUtil;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.libsoftphone.support.SDKServices;
import cz.acrobits.ringtone.RingtoneHandler;
import cz.acrobits.softphone.app.HomeActivity;
import cz.acrobits.softphone.app.NotificationActionsDispatcherActivity;
import cz.acrobits.softphone.app.PushAlert;
import cz.acrobits.softphone.browser.linkupmessaging.LinkupMessagingChannelIntent;
import cz.acrobits.softphone.call.CallActivity;
import cz.acrobits.softphone.call.GuiCallHandler;
import cz.acrobits.softphone.chime.MeetingActivity;
import cz.acrobits.softphone.chime.data.ChimeChatMessage;
import cz.acrobits.softphone.chime.notification.ChimeNotificationHandler;
import cz.acrobits.softphone.chime.notification.channel.ChimeChannelFactory;
import cz.acrobits.softphone.chime.notification.channel.ChimeChannelIntent;
import cz.acrobits.softphone.chime.notification.channel.LinkupMessagingChannelFactory;
import cz.acrobits.softphone.graphics.drawable.AvatarDrawable;
import cz.acrobits.softphone.message.MessageUtil;
import cz.acrobits.softphone.message.data.NotificationGroup;
import cz.acrobits.softphone.message.data.UnreadMessagesInfo;
import cz.acrobits.softphone.notification.NotificationType;
import cz.acrobits.softphone.notification.SoftphoneNotificationHandler;
import cz.acrobits.softphone.notification.channel.ChannelEditor;
import cz.acrobits.softphone.notification.channel.ChannelInfo;
import cz.acrobits.softphone.notification.channel.ChannelIntent;
import cz.acrobits.softphone.notification.channel.ChannelManager;
import cz.acrobits.softphone.notification.channel.impl.SoftphoneChannelFactory;
import cz.acrobits.softphone.notification.channel.impl.SoftphoneChannelIntent;
import cz.acrobits.softphone.notification.impl.NotificationEmitter;
import cz.acrobits.softphone.notification.impl.NotificationFactory;
import cz.acrobits.softphone.notification.impl.NotificationIntentFactory;
import cz.acrobits.util.AccountUtil;
import cz.acrobits.util.Types;
import j$.util.Collection;
import j$.util.Optional;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.Supplier;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Objects;
import java.util.Set;

public class CommonNotificationHandler extends ServiceManager.RuntimeService<Application.Service> implements ChimeNotificationHandler, SoftphoneNotificationHandler {
    private static final Log LOG = new Log(CommonNotificationHandler.class);
    private ChannelManager mChannelManager;
    private Supplier<ChannelManager> mChannelManagerFactory;
    private Uri mDummySound;
    private NotificationEmitter mEmitter;
    private Supplier<NotificationEmitter> mEmitterFactory;
    private ImageLoader mImageLoader;
    private Supplier<ImageLoader> mImageLoaderFactory;
    private int mNotificationIconSize;
    private UrlCommandService mUrlCommandService;
    private final HashMap<String, NotificationEmitter.Type> mChimeMessageNotificationGroupsTypes = new HashMap<>();
    private final HashMap<String, NotificationEmitter.Type> mMessageNotificationGroupsTypes = new HashMap<>();
    private final Set<SoftphoneNotificationHandler.NotificationListener> mListeners = new HashSet();
    private final DisposableHolder mDisposableHolder = new DisposableHolder();
    private final Listeners.OnPushMessageArrived mOnPushMessageArrived = new Listeners.OnPushMessageArrived() {
        @Override
        public final void onPushMessageArrived(MessageVariant messageVariant) {
            CommonNotificationHandler.this.m1214xe5e72619(messageVariant);
        }
    };

    @Retention(RetentionPolicy.SOURCE)
    public @interface ActionType {
    }

    public void m1214xe5e72619(MessageVariant messageVariant) {
        if (messageVariant instanceof CustomTextMessage) {
            processNotificationRequest(((CustomTextMessage) messageVariant).getNotification());
        } else if (messageVariant instanceof AcrobitsMessagingMessage) {
            processNotificationRequest(((AcrobitsMessagingMessage) messageVariant).getNotification().orElse(null));
        }
    }

    private NotificationEmitter createNotificationEmitter() {
        Supplier<NotificationEmitter> supplier = this.mEmitterFactory;
        if (supplier != null) {
            return supplier.get();
        }
        return NotificationEmitter.CC.create(this, new AnonymousClass1());
    }

    class AnonymousClass1 implements NotificationEmitter.Callback {
        AnonymousClass1() {
        }

        @Override
        public NotificationEmitter.Type resolveType(int i) {
            return NotificationType.createFromId(i);
        }

        @Override
        public void onEmitted(final NotificationEmitter.Type type, final Notification notification) {
            Collection.EL.stream(CommonNotificationHandler.this.mListeners).forEach(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    ((SoftphoneNotificationHandler.NotificationListener) obj).onShown(NotificationEmitter.Type.this, notification);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }
    }

    private ChannelManager createChannelManager() {
        Supplier<ChannelManager> supplier = this.mChannelManagerFactory;
        if (supplier != null) {
            return supplier.get();
        }
        return ChannelManager.CC.create(this);
    }

    private ImageLoader createImageLoader() {
        Supplier<ImageLoader> supplier = this.mImageLoaderFactory;
        if (supplier != null) {
            return supplier.get();
        }
        return ImageLoader.CC.create(this);
    }

    public void setNotificationEmitterFactory(Supplier<NotificationEmitter> supplier) {
        this.mEmitterFactory = supplier;
    }

    public void setChannelManagerFactory(Supplier<ChannelManager> supplier) {
        this.mChannelManagerFactory = supplier;
    }

    public void setImageLoaderFactory(Supplier<ImageLoader> supplier) {
        this.mImageLoaderFactory = supplier;
    }

    @Override
    public void onServiceCreated() {
        this.mUrlCommandService = (UrlCommandService) getService(UrlCommandService.class);
        this.mEmitter = createNotificationEmitter();
        this.mChannelManager = createChannelManager();
        this.mDummySound = Uri.parse(String.format(Locale.ROOT, "android.resource://%s/empty.wav", getPackageName()));
    }

    @Override
    public void onServiceStarted() {
        this.mEmitter.hideAll();
        if (Build.VERSION.SDK_INT >= 26) {
            this.mChannelManager.addPersistentChannel("SDKForegroundServiceRepository");
            this.mChannelManager.addPersistentChannel(RecordingsMigrationWorker.NOTIFICATION_CHANNEL_ID);
            registerNotificationChannels();
        }
        this.mDisposableHolder.add(Application.instance().registerOnContextCreatedListener(new Runnable() {
            @Override
            public final void run() {
                CommonNotificationHandler.this.m1216x1cf0aae0();
            }
        }));
        this.mImageLoader = createImageLoader();
        this.mNotificationIconSize = AndroidUtil.getDimension(R.dimen.dimen_stream_icon);
    }

    public void m1216x1cf0aae0() {
        Application.listeners.register(this.mOnPushMessageArrived);
        this.mDisposableHolder.add(Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                CommonNotificationHandler.this.m1215x412f2f1f();
            }
        }));
    }

    public void m1215x412f2f1f() {
        Application.listeners.m652xc3ce5a81(this.mOnPushMessageArrived);
    }

    @Override
    public void addListener(SoftphoneNotificationHandler.NotificationListener notificationListener) {
        this.mListeners.add(notificationListener);
    }

    @Override
    public void removeListener(SoftphoneNotificationHandler.NotificationListener notificationListener) {
        this.mListeners.remove(notificationListener);
    }

    private void processNotificationRequest(final NotificationRequest notificationRequest) {
        if (notificationRequest == null) {
            return;
        }
        Optional map = notificationRequest.getAction().map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return ((ActionRequest) obj).getAppPath();
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return Uri.parse((String) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return UrlCommandService.URLCommand.fromUri((Uri) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        });
        final UrlCommandService urlCommandService = this.mUrlCommandService;
        Objects.requireNonNull(urlCommandService);
        NotificationIntentFactory.Intents intents = new NotificationIntentFactory.Intents((Intent) map.map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return UrlCommandService.this.createIntentForCommand((UrlCommandService.URLCommand) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(null), null, null);
        int i = notificationRequest.getPriority() == NotificationRequestPriority.High ? 1 : 0;
        Uri messageNotificationTone = Build.VERSION.SDK_INT < 26 ? getMessageNotificationTone() : null;
        final LinkupMessagingChannelIntent linkupMessagingChannelIntent = LinkupMessagingChannelIntent.Message;
        APIUtil.ifAPI(26, new Runnable() {
            @Override
            public final void run() {
                CommonNotificationHandler.this.m1217xa718e5cb(linkupMessagingChannelIntent, notificationRequest);
            }
        });
        showNotificationType(NotificationType.MessageGeneral, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, notificationRequest.getTitle().orElse(null), notificationRequest.getMessage().orElse(null), null, null, null, 0, messageNotificationTone, null, R.drawable.ic_notification_message, false, true, i, null, linkupMessagingChannelIntent, -1, null, null));
    }

    public void m1217xa718e5cb(final ChannelIntent channelIntent, final NotificationRequest notificationRequest) {
        this.mChannelManager.edit(new Consumer() {
            @Override
            public final void accept(Object obj) {
                CommonNotificationHandler.this.m1224xc58d66b7(channelIntent, notificationRequest, (ChannelEditor) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m1224xc58d66b7(ChannelIntent channelIntent, NotificationRequest notificationRequest, ChannelEditor channelEditor) {
        ChannelInfo requireChannelFor = this.mChannelManager.requireChannelFor(channelIntent);
        if (!SoftphoneChannelFactory.INSTANCE.isSilent(requireChannelFor)) {
            requireChannelFor = SoftphoneChannelFactory.INSTANCE.headsUp(requireChannelFor, notificationRequest.getPriority() == NotificationRequestPriority.High);
        }
        channelEditor.updateChannel(channelIntent, requireChannelFor);
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0091  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public void showRingingCallNotification(final CallEvent callEvent) {
        int i;
        final String str;
        String string;
        if (Instance.Calls.getState(callEvent) != Call.State.IncomingRinging) {
            return;
        }
        Context context = AndroidUtil.getContext();
        String attribute = callEvent.getAttribute(GuiCallHandler.DIVERSION_URI);
        Resources resources = AndroidUtil.getResources();
        if (Instance.Calls.offersIncomingVideo(callEvent)) {
            i = R.string.notification_call_incoming_video;
        } else {
            i = R.string.notification_call_incoming;
        }
        String string2 = resources.getString(i);
        if (!TextUtils.isEmpty(attribute)) {
            string = AndroidUtil.getResources().getString(R.string.notification_bullet, string2, attribute);
        } else if (!callEvent.getAccountHint().isEmpty()) {
            string = AndroidUtil.getResources().getString(R.string.notification_bullet, string2, callEvent.getAccountHint());
        } else {
            str = string2;
            long eventId = callEvent.getEventId();
            RemoteUser remoteUser = callEvent.getRemoteUser();
            Objects.requireNonNull(remoteUser);
            final StreamParty streamParty = remoteUser.toStreamParty();
            final String currentTransportUri = streamParty.getCurrentTransportUri();
            final ArrayList arrayList = new ArrayList();
            if (!Instance.Calls.offersIncomingVideo(callEvent)) {
                arrayList.add(NotificationActionFactory.createAnswerVideoAction(context, eventId));
                arrayList.add(NotificationActionFactory.createAnswerNoVideoAction(context, eventId));
            } else {
                arrayList.add(NotificationActionFactory.createAnswerAction(context, eventId));
            }
            arrayList.add(NotificationActionFactory.createDismissAction(context, eventId));
            Bundle bundle = new Bundle();
            bundle.putLong(CallActivity.EXTRA_EVENT_ID, eventId);
            final NotificationIntentFactory.Intents intents = new NotificationIntentFactory.Intents(NotificationIntentFactory.getIntentForActivity(context, CallActivity.class, Activity.ACTION_MAIN).putExtras(bundle), PendingIntent.getActivity(context, 0, CallActivity.getCallActivityIntent(context), 335544320), null);
            this.mImageLoader.loadNotificationAvatar(streamParty, false, new ImageLoader.BitmapLoadListener() {
                @Override
                public final void onBitmapLoadFinished(Bitmap bitmap) {
                    CommonNotificationHandler.this.m1223x125fe9bc(currentTransportUri, streamParty, intents, callEvent, str, arrayList, bitmap);
                }
            });
        }
        str = string;
        long eventId2 = callEvent.getEventId();
        RemoteUser remoteUser2 = callEvent.getRemoteUser();
        Objects.requireNonNull(remoteUser2);
        final StreamParty streamParty2 = remoteUser2.toStreamParty();
        final String currentTransportUri2 = streamParty2.getCurrentTransportUri();
        final ArrayList arrayList2 = new ArrayList();
        if (!Instance.Calls.offersIncomingVideo(callEvent)) {
        }
        arrayList2.add(NotificationActionFactory.createDismissAction(context, eventId2));
        Bundle bundle2 = new Bundle();
        bundle2.putLong(CallActivity.EXTRA_EVENT_ID, eventId2);
        final NotificationIntentFactory.Intents intents2 = new NotificationIntentFactory.Intents(NotificationIntentFactory.getIntentForActivity(context, CallActivity.class, Activity.ACTION_MAIN).putExtras(bundle2), PendingIntent.getActivity(context, 0, CallActivity.getCallActivityIntent(context), 335544320), null);
        this.mImageLoader.loadNotificationAvatar(streamParty2, false, new ImageLoader.BitmapLoadListener() {
            @Override
            public final void onBitmapLoadFinished(Bitmap bitmap) {
                CommonNotificationHandler.this.m1223x125fe9bc(currentTransportUri2, streamParty2, intents2, callEvent, str, arrayList2, bitmap);
            }
        });
    }

    public void m1223x125fe9bc(String str, StreamParty streamParty, NotificationIntentFactory.Intents intents, CallEvent callEvent, String str2, ArrayList arrayList, Bitmap bitmap) {
        showNotificationType(NotificationType.CallIncoming, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, NotificationIntentFactory.getCallNotificationTitle(callEvent), str2, str2, null, arrayList, 0, null, bitmap == null ? AvatarDrawable.getDefaultNotificationBitmap(str, streamParty.getCurrentTransportUri(), this.mNotificationIconSize) : bitmap, R.drawable.ic_notification_call, true, true, 1, "call", SoftphoneChannelIntent.CallIncoming, -1, null, (streamParty.contactId == null || streamParty.contactId.source != ContactSource.ADDRESS_BOOK) ? null : ContactsUtil.getLookupUri(streamParty.contactId.id)));
    }

    @Override
    public void showCallInProgressNotification(CallEvent callEvent, Call.State state) {
        String string;
        NotificationType notificationType;
        final String str;
        final ArrayList arrayList;
        final boolean z;
        final int i;
        String str2;
        final String str3;
        int i2;
        Context context = AndroidUtil.getContext();
        final int i3 = R.drawable.ic_notification_call;
        NotificationType notificationType2 = NotificationType.CallInProgress;
        final StreamParty streamParty = callEvent.getRemoteUser().toStreamParty();
        final String currentTransportUri = streamParty.getCurrentTransportUri();
        Bundle bundle = new Bundle();
        final SoftphoneChannelIntent softphoneChannelIntent = SoftphoneChannelIntent.CallInProgress;
        String attribute = callEvent.getAttribute(GuiCallHandler.DIVERSION_URI);
        int i4 = AnonymousClass2.$SwitchMap$cz$acrobits$libsoftphone$data$Call$State[state.ordinal()];
        if (i4 == 1) {
            string = context.getString(R.string.outgoing_call);
            if (!TextUtils.isEmpty(attribute) && AccountUtil.isAccountLevelDiversionHeaderEnabled(callEvent.getAccountId())) {
                string = AndroidUtil.getResources().getString(R.string.notification_bullet, string, attribute);
            } else if (!callEvent.getAccountHint().isEmpty()) {
                string = AndroidUtil.getResources().getString(R.string.notification_bullet, string, callEvent.getAccountHint());
            }
            String callNotificationTitle = NotificationIntentFactory.getCallNotificationTitle(callEvent);
            ArrayList arrayList2 = new ArrayList();
            arrayList2.add(NotificationActionFactory.createHangupAction(context, callEvent.getEventId()));
            notificationType = notificationType2;
            str = callNotificationTitle;
            arrayList = arrayList2;
            z = false;
            i = 0;
        } else {
            if (i4 != 2) {
                if (i4 != 3) {
                    return;
                }
                Resources resources = AndroidUtil.getResources();
                if (Instance.Calls.offersIncomingVideo(callEvent)) {
                    i2 = R.string.notification_call_incoming_video;
                } else {
                    i2 = R.string.notification_call_incoming;
                }
                String string2 = resources.getString(i2);
                if (!TextUtils.isEmpty(attribute)) {
                    string2 = AndroidUtil.getResources().getString(R.string.notification_bullet, string2, attribute);
                } else if (!callEvent.getAccountHint().isEmpty()) {
                    string2 = AndroidUtil.getResources().getString(R.string.notification_bullet, string2, callEvent.getAccountHint());
                }
                String callNotificationTitle2 = NotificationIntentFactory.getCallNotificationTitle(callEvent);
                NotificationType notificationType3 = NotificationType.CallIncoming;
                arrayList = new ArrayList();
                long eventId = callEvent.getEventId();
                bundle.putLong(CallActivity.EXTRA_EVENT_ID, eventId);
                if (Instance.Calls.offersIncomingVideo(callEvent)) {
                    arrayList.add(NotificationActionFactory.createAnswerVideoAction(context, eventId));
                    arrayList.add(NotificationActionFactory.createAnswerNoVideoAction(context, eventId));
                } else {
                    arrayList.add(NotificationActionFactory.createAnswerAction(context, eventId));
                }
                arrayList.add(NotificationActionFactory.createDismissAction(context, eventId));
                str3 = string2;
                str2 = "call";
                notificationType = notificationType3;
                z = true;
                i = 1;
                str = callNotificationTitle2;
                final NotificationIntentFactory.Intents intents = new NotificationIntentFactory.Intents(NotificationIntentFactory.getIntentForActivity(context, CallActivity.class, Activity.ACTION_MAIN).putExtras(bundle), null, null);
                final boolean z2 = true;
                final String str4 = str3;
                final String str5 = str2;
                final NotificationType notificationType4 = notificationType;
                this.mImageLoader.loadNotificationAvatar(streamParty, false, new ImageLoader.BitmapLoadListener() {
                    @Override
                    public final void onBitmapLoadFinished(Bitmap bitmap) {
                        CommonNotificationHandler.this.m1218x766b5231(currentTransportUri, streamParty, intents, str, str4, str3, arrayList, i3, z2, z, i, str5, softphoneChannelIntent, notificationType4, bitmap);
                    }
                });
            }
            string = context.getString(R.string.notification_call_progress);
            if (!TextUtils.isEmpty(attribute)) {
                string = AndroidUtil.getResources().getString(R.string.notification_bullet, string, attribute);
            } else if (!callEvent.getAccountHint().isEmpty()) {
                string = AndroidUtil.getResources().getString(R.string.notification_bullet, string, callEvent.getAccountHint());
            }
            String callNotificationTitle3 = NotificationIntentFactory.getCallNotificationTitle(callEvent);
            ArrayList arrayList3 = new ArrayList();
            arrayList3.add(NotificationActionFactory.createHangupAction(context, callEvent.getEventId()));
            notificationType = notificationType2;
            str = callNotificationTitle3;
            arrayList = arrayList3;
            z = true;
            i = 0;
        }
        str2 = null;
        str3 = string;
        final NotificationIntentFactory.Intents intents2 = new NotificationIntentFactory.Intents(NotificationIntentFactory.getIntentForActivity(context, CallActivity.class, Activity.ACTION_MAIN).putExtras(bundle), null, null);
        final boolean z22 = true;
        final String str42 = str3;
        final String str52 = str2;
        final NotificationType notificationType42 = notificationType;
        this.mImageLoader.loadNotificationAvatar(streamParty, false, new ImageLoader.BitmapLoadListener() {
            @Override
            public final void onBitmapLoadFinished(Bitmap bitmap) {
                CommonNotificationHandler.this.m1218x766b5231(currentTransportUri, streamParty, intents2, str, str42, str3, arrayList, i3, z22, z, i, str52, softphoneChannelIntent, notificationType42, bitmap);
            }
        });
    }

    public void m1218x766b5231(String str, StreamParty streamParty, NotificationIntentFactory.Intents intents, String str2, String str3, String str4, ArrayList arrayList, int i, boolean z, boolean z2, int i2, String str5, ChannelIntent channelIntent, NotificationType notificationType, Bitmap bitmap) {
        showNotificationType(notificationType, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, str2, str3, str4, null, arrayList, 0, null, bitmap == null ? AvatarDrawable.getDefaultNotificationBitmap(str, streamParty.getCurrentTransportUri(), this.mNotificationIconSize) : bitmap, i, z, z2, i2, str5, channelIntent, -1, null, (streamParty.contactId == null || streamParty.contactId.source != ContactSource.ADDRESS_BOOK) ? null : ContactsUtil.getLookupUri(streamParty.contactId.id)));
    }

    @Override
    public void showMissedCallsNotification(final Context context, List<CallEvent> list) {
        String str;
        if (list.isEmpty()) {
            return;
        }
        NotificationIntentFactory.Intents intents = new NotificationIntentFactory.Intents(NotificationIntentFactory.getIntentForActivity(context, HomeActivity.class, HomeActivity.ACTION_MISSED_CALL), null, NotificationActionFactory.createReadMissedCallIntent(context, null, NotificationType.MissedCall));
        final SoftphoneChannelIntent softphoneChannelIntent = SoftphoneChannelIntent.CallMissed;
        NotificationFactory.GroupParams groupParams = new NotificationFactory.GroupParams(MISSED_CALLS_GROUP_NAME, null, true);
        NotificationCompat.InboxStyle inboxStyle = new NotificationCompat.InboxStyle();
        boolean z = Build.VERSION.SDK_INT >= 24;
        if (z) {
            str = null;
        } else {
            int badgeCount = ((BadgeService) SDKServices.get(BadgeService.class)).getBadgeCount(new BadgeChannel.Calls().getAddress());
            str = context.getResources().getQuantityString(R.plurals.lbl_missed_calls, badgeCount, Integer.valueOf(badgeCount));
        }
        showNotificationType(NotificationType.MissedCall, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, AndroidUtil.getApplicationName(), str, AndroidUtil.getApplicationName(), inboxStyle, null, -1, null, null, R.drawable.ic_notification_call_missed, false, true, 0, null, softphoneChannelIntent, -1, groupParams, null));
        if (z) {
            Collection.EL.stream(list).forEach(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    CommonNotificationHandler.this.m1222x66241bc9(context, softphoneChannelIntent, (CallEvent) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }
    }

    public void m1222x66241bc9(final Context context, final ChannelIntent channelIntent, CallEvent callEvent) {
        final String eventAddress = MessageUtil.getEventAddress(callEvent);
        RemoteUser remoteUser = callEvent.getRemoteUser();
        Objects.requireNonNull(remoteUser);
        final String transportUri = remoteUser.getTransportUri();
        Objects.requireNonNull(transportUri);
        StreamParty streamParty = callEvent.getRemoteUser().toStreamParty();
        final NotificationEmitter.Type createDynamic = NotificationType.createDynamic(String.valueOf(callEvent.getEventId()));
        String accountId = callEvent.getAccountId();
        Objects.requireNonNull(accountId);
        final NotificationIntentFactory.Intents intents = new NotificationIntentFactory.Intents(NotificationIntentFactory.getIntentForActivity(context, HomeActivity.class, HomeActivity.ACTION_MISSED_CALL), null, NotificationActionFactory.createReadMissedCallIntent(context, accountId, createDynamic));
        final NotificationFactory.GroupParams groupParams = new NotificationFactory.GroupParams(MISSED_CALLS_GROUP_NAME, String.valueOf(callEvent.getTimestamp().value), false);
        final ArrayList arrayList = new ArrayList();
        arrayList.add(NotificationActionFactory.createReadMissedCallAction(context, context.getString(R.string.call_back), accountId, createDynamic, new NotificationActionsDispatcherActivity.ActionIntent.ActivityIntent(NotificationIntentFactory.getCallBackIntent(context, transportUri))));
        arrayList.add(NotificationActionFactory.createReadMissedCallAction(context, context.getString(R.string.send_message), accountId, createDynamic, new NotificationActionsDispatcherActivity.ActionIntent.ActivityIntent(NotificationIntentFactory.getConversationIntent(context, EventStream.getSingle(streamParty, true).key))));
        this.mImageLoader.loadNotificationAvatar(streamParty, false, new ImageLoader.BitmapLoadListener() {
            @Override
            public final void onBitmapLoadFinished(Bitmap bitmap) {
                CommonNotificationHandler.this.m1221x8a62a008(transportUri, intents, eventAddress, context, arrayList, channelIntent, groupParams, createDynamic, bitmap);
            }
        });
    }

    public void m1221x8a62a008(String str, NotificationIntentFactory.Intents intents, String str2, Context context, List list, ChannelIntent channelIntent, NotificationFactory.GroupParams groupParams, NotificationEmitter.Type type, Bitmap bitmap) {
        showNotificationType(type, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, str2, context.getString(R.string.missed_call), AndroidUtil.getApplicationName(), null, list, -1, null, bitmap != null ? bitmap : AvatarDrawable.getDefaultNotificationBitmap(str, str, this.mNotificationIconSize), R.drawable.ic_notification_call_missed, false, true, 0, null, channelIntent, -1, groupParams, null));
    }

    /* JADX WARN: Type inference failed for: r10v1 */
    /* JADX WARN: Type inference failed for: r10v3, types: [android.app.PendingIntent, java.lang.String] */
    /* JADX WARN: Type inference failed for: r10v5 */
    @Override
    public void showMessageEventNotification(MessageEvent messageEvent, UnreadMessagesInfo unreadMessagesInfo, final NotificationEmitter.Type type) {
        String chatName;
        String quantityString;
        int i;
        ?? r10;
        Iterator<MessageEvent> it;
        ArrayList arrayList;
        Intent intent;
        String str;
        NotificationCompat.InboxStyle style;
        CommonNotificationHandler commonNotificationHandler = this;
        if (Types.toBool(messageEvent.getStream().getAttribute(EventStreamStorage.STREAM_ATTRIBUTE_NOTIFY), true)) {
            Context context = AndroidUtil.getContext();
            final String accountId = messageEvent.getAccountId();
            NotificationCompat.InboxStyle inboxStyle = new NotificationCompat.InboxStyle();
            StreamParty streamParty = messageEvent.getRemoteUser(0).toStreamParty();
            final String currentTransportUri = streamParty.getCurrentTransportUri();
            final String str2 = "msg";
            boolean z = unreadMessagesInfo.getConversationCount() > 1;
            int size = unreadMessagesInfo.getUnreadMessageList().size();
            if (z) {
                chatName = AndroidUtil.getApplicationName();
                quantityString = AndroidUtil.getResources().getString(R.string.lbl_msg_conversation, Integer.valueOf(size), Integer.valueOf(unreadMessagesInfo.getConversationCount()));
            } else {
                chatName = MessageUtil.getChatName(messageEvent.getStream());
                if (Build.VERSION.SDK_INT <= 23) {
                    chatName = AndroidUtil.getApplicationName();
                    z = true;
                }
                quantityString = AndroidUtil.getResources().getQuantityString(R.plurals.unread_messages_count, size, Integer.valueOf(size));
            }
            String str3 = quantityString;
            final String str4 = chatName;
            Intent conversationIntent = NotificationIntentFactory.getConversationIntent(context, unreadMessagesInfo.isOnlyOneConversationUnread());
            ArrayList arrayList2 = new ArrayList();
            if (type != NotificationType.MessageAutoHide) {
                ArrayList arrayList3 = new ArrayList();
                Iterator<MessageEvent> it2 = unreadMessagesInfo.getUnreadMessageList().iterator();
                while (it2.hasNext()) {
                    arrayList3.add(it2.next().getStreamKey());
                }
                arrayList2.add(NotificationActionFactory.createMarkReadAction(context, arrayList3, type));
                if (unreadMessagesInfo.isOnlyOneConversationUnread()) {
                    conversationIntent.putExtra("streamKey", messageEvent.getStreamKey());
                    arrayList2.add(NotificationActionFactory.createReplyAction(context, conversationIntent, messageEvent.getStreamKey(), type));
                } else {
                    arrayList2.add(NotificationActionFactory.createMessageViewAction(conversationIntent));
                }
                i = 1;
            } else {
                i = 0;
            }
            final boolean bool = Types.toBool(messageEvent.getStream().getAttribute(EventStreamStorage.STREAM_ATTRIBUTE_VIBRATE), true);
            LinkedHashMap linkedHashMap = new LinkedHashMap();
            List<MessageEvent> unreadMessageList = unreadMessagesInfo.getUnreadMessageList();
            Iterator<MessageEvent> it3 = unreadMessageList.iterator();
            while (true) {
                r10 = 0;
                ArrayList arrayList4 = null;
                if (!it3.hasNext()) {
                    break;
                }
                MessageEvent next = it3.next();
                if (next.getAttachmentCount() > 0) {
                    arrayList4 = new ArrayList();
                    it = it3;
                    for (int i2 = 0; i2 < next.getAttachmentCount(); i2++) {
                        arrayList4.add(next.getAttachmentAt(i2));
                    }
                } else {
                    it = it3;
                }
                if (Build.VERSION.SDK_INT >= 24) {
                    String abbreviatedMessage = MessageUtil.getAbbreviatedMessage(next, false);
                    String streamKey = next.getStreamKey();
                    String chatName2 = MessageUtil.getChatName(next.getStream());
                    if (!linkedHashMap.containsKey(streamKey)) {
                        arrayList = arrayList2;
                        StreamParty streamParty2 = next.getRemoteUser(0).toStreamParty();
                        style = new NotificationCompat.InboxStyle();
                        intent = conversationIntent;
                        str = str3;
                        linkedHashMap.put(streamKey, new NotificationGroup(style, chatName2, NotificationFactory.buildContentStringForMessage(abbreviatedMessage, arrayList4, true).get(0), streamKey, streamParty2));
                    } else {
                        arrayList = arrayList2;
                        intent = conversationIntent;
                        str = str3;
                        NotificationGroup notificationGroup = (NotificationGroup) linkedHashMap.get(streamKey);
                        notificationGroup.incrementCount();
                        style = notificationGroup.getStyle();
                    }
                    NotificationCompat.InboxStyle inboxStyle2 = style;
                    Iterator<String> it4 = NotificationFactory.buildContentStringForMessage(abbreviatedMessage, arrayList4, unreadMessageList.size() > 1).iterator();
                    while (it4.hasNext()) {
                        inboxStyle2.addLine(it4.next());
                    }
                } else {
                    arrayList = arrayList2;
                    intent = conversationIntent;
                    str = str3;
                }
                Iterator<String> it5 = NotificationFactory.buildContentStringForMessage(MessageUtil.getAbbreviatedMessage(next, z), arrayList4, unreadMessageList.size() > 1).iterator();
                while (it5.hasNext()) {
                    inboxStyle.addLine(it5.next());
                }
                it3 = it;
                arrayList2 = arrayList;
                conversationIntent = intent;
                str3 = str;
            }
            final ArrayList arrayList5 = arrayList2;
            Intent intent2 = conversationIntent;
            final String str5 = str3;
            if (Build.VERSION.SDK_INT >= 24) {
                commonNotificationHandler.mMessageNotificationGroupsTypes.clear();
                Iterator it6 = linkedHashMap.entrySet().iterator();
                while (it6.hasNext()) {
                    final NotificationGroup notificationGroup2 = (NotificationGroup) ((Map.Entry) it6.next()).getValue();
                    final NotificationEmitter.Type createDynamic = NotificationType.createDynamic(notificationGroup2.getStreamKey());
                    commonNotificationHandler.mMessageNotificationGroupsTypes.put(notificationGroup2.getStreamKey(), createDynamic);
                    final ArrayList arrayList6 = new ArrayList();
                    final NotificationIntentFactory.Intents intents = new NotificationIntentFactory.Intents(NotificationIntentFactory.getConversationIntent(context, notificationGroup2.getStreamKey()), r10, r10);
                    ArrayList arrayList7 = new ArrayList();
                    arrayList7.add(notificationGroup2.getStreamKey());
                    arrayList6.add(NotificationActionFactory.createMarkReadAction(context, arrayList7, createDynamic));
                    arrayList6.add(NotificationActionFactory.createReplyAction(context, intents.contentIntent, notificationGroup2.getStreamKey(), createDynamic));
                    final NotificationFactory.GroupParams groupParams = new NotificationFactory.GroupParams(MESSAGE_GROUP_NAME, r10, false);
                    String lookupUri = (streamParty.contactId == null || streamParty.contactId.source != ContactSource.ADDRESS_BOOK) ? r10 : ContactsUtil.getLookupUri(streamParty.contactId.id);
                    StreamParty streamParty3 = streamParty;
                    final int i3 = i;
                    NotificationCompat.InboxStyle inboxStyle3 = inboxStyle;
                    final String str6 = lookupUri;
                    commonNotificationHandler.mImageLoader.loadNotificationAvatar(notificationGroup2.getStreamParty(), false, new ImageLoader.BitmapLoadListener() {
                        @Override
                        public final void onBitmapLoadFinished(Bitmap bitmap) {
                            CommonNotificationHandler.this.m1220x660e0d57(notificationGroup2, accountId, intents, arrayList6, bool, createDynamic, i3, str2, groupParams, str6, bitmap);
                        }
                    });
                    commonNotificationHandler = this;
                    it6 = it6;
                    context = context;
                    streamParty = streamParty3;
                    inboxStyle = inboxStyle3;
                    r10 = 0;
                }
            }
            final StreamParty streamParty4 = streamParty;
            final NotificationCompat.InboxStyle inboxStyle4 = inboxStyle;
            if (Build.VERSION.SDK_INT < 24 || !unreadMessagesInfo.isOnlyOneConversationUnread()) {
                inboxStyle4.setSummaryText(str5);
                String types = Types.toString(messageEvent.getStream().getAttribute("notification"));
                final Uri parse = (Build.VERSION.SDK_INT >= 26 || types == null) ? null : Uri.parse(types);
                final int i4 = -1;
                final int i5 = R.drawable.ic_notification_message;
                final int size2 = unreadMessagesInfo.getUnreadMessageList().size();
                final NotificationFactory.GroupParams groupParams2 = new NotificationFactory.GroupParams(MESSAGE_GROUP_NAME, null, true);
                String lookupUri2 = (streamParty4.contactId == null || streamParty4.contactId.source != ContactSource.ADDRESS_BOOK) ? null : ContactsUtil.getLookupUri(streamParty4.contactId.id);
                final NotificationIntentFactory.Intents intents2 = new NotificationIntentFactory.Intents(intent2, null, null);
                final int i6 = i;
                final String str7 = lookupUri2;
                this.mImageLoader.loadNotificationAvatar(streamParty4, false, new ImageLoader.BitmapLoadListener() {
                    @Override
                    public final void onBitmapLoadFinished(Bitmap bitmap) {
                        CommonNotificationHandler.this.m1219x1acca315(currentTransportUri, streamParty4, accountId, intents2, str4, str5, inboxStyle4, arrayList5, i4, parse, type, i5, i6, str2, size2, groupParams2, str7, bitmap);
                    }
                });
            }
        }
    }

    public void m1220x660e0d57(NotificationGroup notificationGroup, String str, NotificationIntentFactory.Intents intents, ArrayList arrayList, boolean z, NotificationEmitter.Type type, int i, String str2, NotificationFactory.GroupParams groupParams, String str3, Bitmap bitmap) {
        showMessageNotification(str, intents, notificationGroup.getTitle(), notificationGroup.getText(), notificationGroup.getText(), notificationGroup.getStyle(), arrayList, -1, null, type, bitmap == null ? AvatarDrawable.getDefaultNotificationBitmap(notificationGroup.getStreamParty().displayName, notificationGroup.getStreamParty().getCurrentTransportUri(), this.mNotificationIconSize) : bitmap, R.drawable.ic_notification_message, false, true, i, null, str2, SoftphoneChannelIntent.Message, -1, groupParams, str3);
    }

    public void m1219x1acca315(String str, StreamParty streamParty, String str2, NotificationIntentFactory.Intents intents, String str3, String str4, NotificationCompat.InboxStyle inboxStyle, ArrayList arrayList, int i, Uri uri, NotificationEmitter.Type type, int i2, int i3, String str5, int i4, NotificationFactory.GroupParams groupParams, String str6, Bitmap bitmap) {
        showMessageNotification(str2, intents, str3, str4, str4, inboxStyle, arrayList, i, uri, type, bitmap == null ? AvatarDrawable.getDefaultNotificationBitmap(str, streamParty.getCurrentTransportUri(), this.mNotificationIconSize) : bitmap, i2, false, true, i3, null, str5, SoftphoneChannelIntent.Message, i4, groupParams, str6);
    }

    @Override
    public void showPushCallNotification(String str) {
        showPushCallNotificationWithStyle(str, null);
    }

    @Override
    public void showPushCallNotificationWithStyle(String str, NotificationCompat.Style style) {
        showNotificationPointingToHomeActivity(str, NotificationType.Push, SoftphoneChannelIntent.CallPush, null, style);
    }

    @Override
    public void tryShowNotificationForPushAlert(PushAlert pushAlert) {
        String str;
        String selector = pushAlert.getSelector();
        if (selector != null) {
            str = Instance.Registration.getAccountIdForSelector(selector);
            if (str == null) {
                LOG.debug("Ignoring push notification, account with provided selector doesn't exist.");
                return;
            }
        } else {
            str = null;
        }
        int i = AnonymousClass2.$SwitchMap$cz$acrobits$softphone$app$PushAlert$AlertType[pushAlert.getType().ordinal()];
        if (i == 1) {
            Instance.Notifications.Push.handle(Xml.toXml("pushMessage", pushAlert.getData()), pushAlert.getPriority() == 1);
            return;
        }
        if (i == 2) {
            if (str == null || !AccountUtil.isNotifyCallAnsweredElsewhereEnabled(str)) {
                return;
            }
            showNotificationPointingToHomeActivity(pushAlert.getMessage(), NotificationType.CallIncomingAnsweredElsewhere, SoftphoneChannelIntent.CallIncoming, HomeActivity.ACTION_MISSED_CALL, new NotificationCompat.BigTextStyle().bigText(pushAlert.getMessage()));
            return;
        }
        showPushCallNotificationWithStyle(pushAlert.getMessage(), new NotificationCompat.BigTextStyle().bigText(pushAlert.getMessage()));
    }

    static class AnonymousClass2 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$data$Call$State;
        static final int[] $SwitchMap$cz$acrobits$softphone$app$PushAlert$AlertType;

        static {
            int[] iArr = new int[PushAlert.AlertType.values().length];
            $SwitchMap$cz$acrobits$softphone$app$PushAlert$AlertType = iArr;
            try {
                iArr[PushAlert.AlertType.CALL_MISSED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$PushAlert$AlertType[PushAlert.AlertType.CALL_ANSWERED_ELSEWHERE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            int[] iArr2 = new int[Call.State.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$data$Call$State = iArr2;
            try {
                iArr2[Call.State.Trying.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Established.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.IncomingRinging.ordinal()] = 3;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    @Override
    public void showSimpleNotificationWithText(Context context, NotificationEmitter.Type type, String str, int i) {
        this.mEmitter.show(type, NotificationFactory.buildNotificationPointingToHomeActivity(context, this.mChannelManager, str, i));
    }

    @Override
    public void showCallAnsweredElseWhereNotification(CallEvent callEvent) {
        String currentTransportUri;
        if (AccountUtil.isNotifyCallAnsweredElsewhereEnabled(null)) {
            StreamParty streamParty = callEvent.getRemoteUser().toStreamParty();
            if (streamParty.contactId != null) {
                currentTransportUri = streamParty.displayName;
            } else {
                currentTransportUri = streamParty.getCurrentTransportUri();
            }
            String string = AndroidUtil.getResources().getString(R.string.incoming_call_answered_elsewhere, currentTransportUri);
            showNotificationPointingToHomeActivity(string, NotificationType.CallIncomingAnsweredElsewhere, SoftphoneChannelIntent.CallIncoming, HomeActivity.ACTION_MISSED_CALL, new NotificationCompat.BigTextStyle().bigText(string));
        }
    }

    private void showNotificationPointingToHomeActivity(String str, NotificationEmitter.Type type, ChannelIntent channelIntent, String str2, NotificationCompat.Style style) {
        NotificationIntentFactory.Intents intents = new NotificationIntentFactory.Intents(NotificationIntentFactory.getIntentForActivity(AndroidUtil.getContext(), HomeActivity.class, str2), null, null);
        int i = R.drawable.icon_notification;
        showNotificationType(type, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, AndroidUtil.getApplicationName(), str, str, style, null, -1, null, AndroidUtil.getBitmap(R.drawable.icon_notification), i, false, false, 0, null, channelIntent, -1, null, null));
    }

    @Override
    public void updateVoicemailNotification(AccountXml accountXml, Voicemail.Record record) {
        if (record == null || record.newMessages == 0) {
            cancelNotificationType(NotificationType.Voicemail);
            return;
        }
        NotificationIntentFactory.Intents intents = new NotificationIntentFactory.Intents(NotificationIntentFactory.getIntentForActivity(AndroidUtil.getContext(), HomeActivity.class, null), null, null);
        String string = AndroidUtil.getResources().getString(R.string.voice_mail_notification, accountXml.getString("title"), Integer.valueOf(record.newMessages), Integer.valueOf(record.oldMessages));
        showNotificationType(NotificationType.Voicemail, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, AndroidUtil.getApplicationName(), string, string, new NotificationCompat.BigTextStyle().bigText(string), null, 0, null, null, R.drawable.ic_voicemail_black_36dp, false, true, 0, null, SoftphoneChannelIntent.VoiceMail, record.newMessages, null, null));
    }

    @Override
    public void showCallOnHoldNotification() {
        NotificationIntentFactory.Intents intents = new NotificationIntentFactory.Intents(NotificationIntentFactory.getIntentForActivity(AndroidUtil.getContext(), CallActivity.class, Activity.ACTION_MAIN), null, null);
        Bitmap bitmap = AndroidUtil.getBitmap(R.drawable.icon_notification);
        String string = AndroidUtil.getResources().getString(R.string.on_hold_automatically);
        showNotificationType(NotificationType.CallPutOnHold, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, AndroidUtil.getApplicationName(), string, string, null, null, 0, this.mDummySound, bitmap, R.drawable.ic_notification_call, false, false, 1, null, SoftphoneChannelIntent.CallInProgress, -1, null, null));
    }

    private void showMessageNotification(String str, NotificationIntentFactory.Intents intents, String str2, String str3, String str4, NotificationCompat.Style style, ArrayList<NotificationCompat.Action> arrayList, int i, Uri uri, NotificationEmitter.Type type, Bitmap bitmap, int i2, boolean z, boolean z2, int i3, PendingIntent pendingIntent, String str5, ChannelIntent channelIntent, int i4, NotificationFactory.GroupParams groupParams, String str6) {
        char c;
        NotificationEmitter.Type type2;
        String str7;
        Bitmap bitmap2;
        String str8;
        NotificationEmitter.Type type3;
        Bitmap bitmap3;
        String str9;
        NotificationCompat.Style style2;
        String messagePreviewMode = AccountUtil.getMessagePreviewMode(str);
        int hashCode = messagePreviewMode.hashCode();
        if (hashCode == -905962955) {
            if (messagePreviewMode.equals(Account.MessagePreview.SENDER)) {
                c = 1;
            }
            c = 65535;
        } else if (hashCode != 3154575) {
            if (hashCode == 3387192 && messagePreviewMode.equals("none")) {
                c = 0;
            }
            c = 65535;
        } else {
            if (messagePreviewMode.equals("full")) {
                c = 2;
            }
            c = 65535;
        }
        NotificationCompat.Action action = null;
        if (c == 0) {
            type2 = NotificationType.MessageGeneral;
            str7 = null;
            bitmap2 = null;
        } else {
            if (c != 1) {
                str8 = str2;
                str9 = str3;
                style2 = style;
                type3 = type;
                bitmap3 = bitmap;
                showNotificationType(type3, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, str8, str9, str4, style2, arrayList, i, uri, bitmap3, i2, z, z2, i3, str5, channelIntent, i4, groupParams, str6));
            }
            str7 = str2;
            type2 = type;
            bitmap2 = bitmap;
        }
        String string = AndroidUtil.getResources().getString(R.string.messages_received);
        NotificationCompat.InboxStyle addLine = new NotificationCompat.InboxStyle().addLine(AndroidUtil.getResources().getString(R.string.messages_received));
        if (arrayList != null) {
            Iterator<NotificationCompat.Action> it = arrayList.iterator();
            NotificationCompat.Action action2 = null;
            while (it.hasNext()) {
                NotificationCompat.Action next = it.next();
                String string2 = next.getExtras().getString("action_type");
                if (string2 != null) {
                    string2.hashCode();
                    if (string2.equals("mark_read")) {
                        action = next;
                    } else if (string2.equals("view")) {
                        action2 = next;
                    }
                }
            }
            arrayList.clear();
            if (action != null) {
                arrayList.add(action);
            }
            if (action2 == null) {
                Objects.requireNonNull(intents);
                action2 = NotificationActionFactory.createMessageViewAction(intents.contentIntent);
            }
            arrayList.add(action2);
        }
        str8 = str7;
        type3 = type2;
        bitmap3 = bitmap2;
        str9 = string;
        style2 = addLine;
        showNotificationType(type3, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, str8, str9, str4, style2, arrayList, i, uri, bitmap3, i2, z, z2, i3, str5, channelIntent, i4, groupParams, str6));
    }

    @Override
    public void cancelMessageNotification(String str) {
        NotificationEmitter.Type type = this.mMessageNotificationGroupsTypes.get(str);
        if (type != null) {
            this.mMessageNotificationGroupsTypes.remove(str);
            cancelNotificationType(type);
            if (this.mMessageNotificationGroupsTypes.isEmpty()) {
                cancelNotificationType(NotificationType.MessageGeneral);
                cancelNotificationType(NotificationType.MessageAutoHide);
            }
        }
    }

    @Override
    public void cancelAllMessageNotifications() {
        Iterator<NotificationEmitter.Type> it = this.mMessageNotificationGroupsTypes.values().iterator();
        while (it.hasNext()) {
            cancelNotificationType(it.next());
        }
        cancelNotificationType(NotificationType.MessageGeneral);
        cancelNotificationType(NotificationType.MessageAutoHide);
    }

    @Override
    public void onServiceStopped() {
        this.mDisposableHolder.dispose();
        this.mListeners.clear();
        cancelRunningNotifications();
    }

    private void cancelRunningNotifications() {
        this.mEmitter.hide(NotificationType.CallInProgress);
    }

    @Override
    public Notification createStatusNotification(Context context, String str, int i, int i2, boolean z) {
        return NotificationFactory.createStatusNotification(context, str, i, i2, z);
    }

    @Override
    public void showChimeChatMessageNotification(List<ChimeChatMessage> list, String str, NotificationEmitter.Type type) {
        String quantityString;
        String str2;
        boolean z;
        NotificationCompat.InboxStyle style;
        Context context = AndroidUtil.getContext();
        NotificationCompat.InboxStyle inboxStyle = new NotificationCompat.InboxStyle();
        String str3 = null;
        NotificationIntentFactory.Intents intents = new NotificationIntentFactory.Intents(NotificationIntentFactory.getIntentForActivity(context, MeetingActivity.class, MeetingActivity.ACTION_CHIME_MESSAGE), null, null);
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (ChimeChatMessage chimeChatMessage : list) {
            String senderAccountId = chimeChatMessage.getSenderAccountId();
            String displayName = chimeChatMessage.getDisplayName();
            String abbreviatedMessage = MessageUtil.getAbbreviatedMessage(displayName, chimeChatMessage.getContent());
            if (!linkedHashMap.containsKey(senderAccountId)) {
                style = new NotificationCompat.InboxStyle();
                linkedHashMap.put(senderAccountId, new NotificationGroup(style, displayName, abbreviatedMessage, senderAccountId, null));
            } else {
                NotificationGroup notificationGroup = (NotificationGroup) linkedHashMap.get(senderAccountId);
                notificationGroup.incrementCount();
                style = notificationGroup.getStyle();
            }
            style.addLine(abbreviatedMessage);
            inboxStyle.addLine(abbreviatedMessage);
        }
        int size = list.size();
        boolean z2 = false;
        if (linkedHashMap.size() > 1) {
            quantityString = AndroidUtil.getResources().getString(R.string.chime_meeting_msg_conversation, Integer.valueOf(size), Integer.valueOf(linkedHashMap.size()));
            str2 = str;
        } else {
            String displayName2 = list.get(0).getDisplayName();
            if (Build.VERSION.SDK_INT <= 23) {
                displayName2 = AndroidUtil.getApplicationName();
            }
            quantityString = AndroidUtil.getResources().getQuantityString(R.plurals.unread_messages_count, size, Integer.valueOf(size));
            str2 = displayName2;
        }
        int i = 24;
        if (Build.VERSION.SDK_INT >= 24) {
            this.mChimeMessageNotificationGroupsTypes.clear();
            Iterator it = linkedHashMap.entrySet().iterator();
            while (it.hasNext()) {
                NotificationGroup notificationGroup2 = (NotificationGroup) ((Map.Entry) it.next()).getValue();
                NotificationEmitter.Type createDynamic = NotificationType.createDynamic(notificationGroup2.getStreamKey());
                this.mChimeMessageNotificationGroupsTypes.put(notificationGroup2.getStreamKey(), createDynamic);
                showNotificationType(createDynamic, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, notificationGroup2.getTitle(), notificationGroup2.getText(), notificationGroup2.getText(), notificationGroup2.getStyle(), new ArrayList(), -1, null, AvatarDrawable.getDefaultNotificationBitmap(notificationGroup2.getTitle(), notificationGroup2.getStreamKey(), this.mNotificationIconSize), R.drawable.ic_notification_message, false, true, 0, "msg", ChimeChannelIntent.Message, -1, new NotificationFactory.GroupParams(ChimeNotificationHandler.INSTANCE.getCHIME_MESSAGE_GROUP_NAME(), str3, z2), null));
                i = i;
                quantityString = quantityString;
                str3 = null;
                z2 = false;
            }
        }
        String str4 = quantityString;
        if (Build.VERSION.SDK_INT >= i) {
            z = true;
            if (linkedHashMap.size() == 1) {
                return;
            }
        } else {
            z = true;
        }
        inboxStyle.setSummaryText(str4);
        showNotificationType(type, NotificationFactory.buildNotificationFromArgumentList(this.mChannelManager, intents, str2, str4, str4, inboxStyle, null, -1, null, null, R.drawable.ic_notification_message, false, true, 0, "msg", ChimeChannelIntent.Message, list.size(), new NotificationFactory.GroupParams(ChimeNotificationHandler.INSTANCE.getCHIME_MESSAGE_GROUP_NAME(), null, z), null));
    }

    @Override
    public void cancelAllChimeMessageNotifications() {
        Iterator<NotificationEmitter.Type> it = this.mChimeMessageNotificationGroupsTypes.values().iterator();
        while (it.hasNext()) {
            cancelNotificationType(it.next());
        }
        cancelNotificationType(NotificationType.Chime);
    }

    private void showNotificationType(NotificationEmitter.Type type, Notification notification) {
        this.mEmitter.show(type, notification);
    }

    @Override
    public void cancelNotificationType(NotificationEmitter.Type type) {
        this.mEmitter.hide(type);
    }

    @Override
    public void cancelAllNotifications() {
        this.mEmitter.hideAll();
    }

    @Override
    public void updateNotificationAttributes() {
        if (Build.VERSION.SDK_INT < 26) {
            return;
        }
        updateMessageNotificationAttributes();
    }

    private void updateMessageNotificationAttributes() {
        this.mChannelManager.edit(new Consumer() {
            @Override
            public final void accept(Object obj) {
                CommonNotificationHandler.this.m1225x2dd3e0b((ChannelEditor) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m1225x2dd3e0b(ChannelEditor channelEditor) {
        Uri messageNotificationTone = getMessageNotificationTone();
        ChannelInfo message = SoftphoneChannelFactory.message(messageNotificationTone);
        ChannelInfo linkupMessage = LinkupMessagingChannelFactory.linkupMessage(messageNotificationTone);
        if (messageNotificationTone == null) {
            message = SoftphoneChannelFactory.INSTANCE.silent(message);
            linkupMessage = SoftphoneChannelFactory.INSTANCE.silent(linkupMessage);
        }
        channelEditor.updateChannel(SoftphoneChannelIntent.Message, message);
        channelEditor.updateChannel(LinkupMessagingChannelIntent.Message, linkupMessage);
    }

    private Uri getMessageNotificationTone() {
        RingtoneItem currentTextTone = RingtoneHandler.getInstance().getCurrentTextTone(Instance.Registration.getDefaultAccountId());
        if (currentTextTone == null || currentTextTone.getResource().equals(RingtoneItem.DEFAULT)) {
            return RingtoneManager.getDefaultUri(2);
        }
        if (currentTextTone.getResource().equals("silent")) {
            return null;
        }
        return Uri.parse(currentTextTone.getResource().toString());
    }

    private void registerNotificationChannels() {
        this.mChannelManager.edit(new Consumer() {
            @Override
            public final void accept(Object obj) {
                CommonNotificationHandler.lambda$registerNotificationChannels$12((ChannelEditor) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    static void lambda$registerNotificationChannels$12(ChannelEditor channelEditor) {
        channelEditor.updateChannel(SoftphoneChannelIntent.Message, SoftphoneChannelFactory.message(null));
        channelEditor.updateChannel(SoftphoneChannelIntent.Info, SoftphoneChannelFactory.info());
        channelEditor.updateChannel(SoftphoneChannelIntent.CallIncoming, SoftphoneChannelFactory.callIncoming());
        channelEditor.updateChannel(SoftphoneChannelIntent.CallInProgress, SoftphoneChannelFactory.callInProgress());
        channelEditor.updateChannel(SoftphoneChannelIntent.CallMissed, SoftphoneChannelFactory.callMissed());
        channelEditor.updateChannel(SoftphoneChannelIntent.CallPush, SoftphoneChannelFactory.callPush());
        channelEditor.updateChannel(SoftphoneChannelIntent.VoiceMail, SoftphoneChannelFactory.voiceMail());
        channelEditor.updateChannel(ChimeChannelIntent.Message, ChimeChannelFactory.chimeMessage());
        channelEditor.updateChannel(LinkupMessagingChannelIntent.Message, LinkupMessagingChannelFactory.linkupMessage(null));
    }
}
