package cz.acrobits.softphone.notification.channel.impl;

import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.content.Context;
import android.media.AudioAttributes;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import androidx.core.app.NotificationChannelCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.translations.StringsLoader;
import cz.acrobits.softphone.notification.channel.ChannelEditor;
import cz.acrobits.softphone.notification.channel.ChannelEditorImpl;
import cz.acrobits.softphone.notification.channel.ChannelInfo;
import cz.acrobits.softphone.notification.channel.ChannelIntent;
import cz.acrobits.softphone.notification.channel.ChannelManager;
import cz.acrobits.util.DigestKt;
import j$.util.function.Consumer;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.TuplesKt;
import kotlin.collections.CollectionsKt;
import kotlin.collections.MapsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.RangesKt;

@Metadata(d1 = {"\u0000b\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0002\u0010\u000e\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\"\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 (2\u00020\u0001:\u0001(B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0010\u001a\u00020\u000fH\u0016J\u0010\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\bH\u0003J\u0016\u0010\u001a\u001a\u00020\u00162\f\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\u001d0\u001cH\u0016J\u0012\u0010\u001e\u001a\u0004\u0018\u00010\b2\u0006\u0010\u001f\u001a\u00020\u0007H\u0016J\u0010\u0010 \u001a\u00020\u000f2\u0006\u0010\u001f\u001a\u00020\u0007H\u0016J\u0010\u0010!\u001a\u00020\u00162\u0006\u0010\u0010\u001a\u00020\u000fH\u0016J\u0016\u0010\"\u001a\u00020\u00162\f\u0010#\u001a\b\u0012\u0004\u0012\u00020\b0$H\u0003J\u0010\u0010%\u001a\u00020\u00162\u0006\u0010&\u001a\u00020'H\u0002R\u001c\u0010\u0005\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0007\u0012\u0004\u0012\u00020\b0\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u0018\u0010\u0010\u001a\u00020\u000f*\u00020\b8CX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u0011\u0010\u0012R\u0018\u0010\u0013\u001a\u00020\u000f*\u00020\b8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0012¨\u0006)"}, d2 = {"Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;", "Lcz/acrobits/softphone/notification/channel/ChannelManager;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "channelStates", "", "Lcz/acrobits/softphone/notification/channel/ChannelIntent;", "Lcz/acrobits/softphone/notification/channel/ChannelInfo;", "handler", "Landroid/os/Handler;", "notificationManager", "Landroid/app/NotificationManager;", "persistentChannels", "", "", "channelId", "getChannelId", "(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;", "channelName", "getChannelName", "addPersistentChannel", "", "buildNotificationChannel", "Landroid/app/NotificationChannel;", "info", "edit", "action", "Ljava/util/function/Consumer;", "Lcz/acrobits/softphone/notification/channel/ChannelEditor;", "getChannelFor", "intent", "getChannelIdFor", "removePersistentChannel", "renameChannels", "channels", "", "sync", "editorImpl", "Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChannelManagerImpl implements ChannelManager {

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(ChannelManagerImpl.class);
    public static final int SDK_MIN = 26;
    private final Map<ChannelIntent, ChannelInfo> channelStates;
    private final Context context;
    private final Handler handler;
    private final NotificationManager notificationManager;
    private final Set<String> persistentChannels;

    public ChannelManagerImpl(Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
        Object systemService = context.getSystemService((Class<Object>) NotificationManager.class);
        Intrinsics.checkNotNullExpressionValue(systemService, "context.getSystemService…ationManager::class.java)");
        this.notificationManager = (NotificationManager) systemService;
        this.channelStates = new LinkedHashMap();
        this.persistentChannels = new LinkedHashSet();
        this.handler = new Handler(Looper.getMainLooper());
        AndroidUtil.stringsLoader.addOnResetListener(new StringsLoader.StringsLoaderResetListener() {
            @Override
            public final void onStringsLoaderReset() {
                ChannelManagerImpl._init_$lambda$1(ChannelManagerImpl.this);
            }
        });
    }

    @Override
    public ChannelInfo requireChannelFor(ChannelIntent channelIntent) {
        return ChannelManager.DefaultImpls.requireChannelFor(this, channelIntent);
    }

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u000e\u0010\u0007\u001a\u00020\bX\u0086T¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$Companion;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "getLOG", "()Lcz/acrobits/ali/Log;", "SDK_MIN", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final Log getLOG() {
            return ChannelManagerImpl.LOG;
        }
    }

    public static final void _init_$lambda$1(final ChannelManagerImpl this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        if (Build.VERSION.SDK_INT < 26) {
            return;
        }
        this$0.handler.post(new Runnable() {
            @Override
            public final void run() {
                ChannelManagerImpl.lambda$1$lambda$0(ChannelManagerImpl.this);
            }
        });
    }

    static final void lambda$1$lambda$0(ChannelManagerImpl this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.renameChannels(CollectionsKt.toSet(this$0.channelStates.values()));
    }

    @Override
    public ChannelInfo getChannelFor(ChannelIntent intent) {
        Intrinsics.checkNotNullParameter(intent, "intent");
        return this.channelStates.get(intent);
    }

    @Override
    public String getChannelIdFor(ChannelIntent intent) {
        ChannelInfo channelInfo;
        Intrinsics.checkNotNullParameter(intent, "intent");
        return (Build.VERSION.SDK_INT >= 26 && (channelInfo = this.channelStates.get(intent)) != null) ? getChannelId(channelInfo) : "";
    }

    @Override
    public void edit(Consumer<ChannelEditor> action) {
        Intrinsics.checkNotNullParameter(action, "action");
        ChannelEditorImpl channelEditorImpl = new ChannelEditorImpl();
        action.accept(channelEditorImpl);
        sync(channelEditorImpl);
    }

    @Override
    public void addPersistentChannel(String channelId) {
        Intrinsics.checkNotNullParameter(channelId, "channelId");
        this.persistentChannels.add(channelId);
    }

    @Override
    public void removePersistentChannel(String channelId) {
        Intrinsics.checkNotNullParameter(channelId, "channelId");
        this.persistentChannels.remove(channelId);
    }

    private final void sync(ChannelEditorImpl editorImpl) {
        if (Build.VERSION.SDK_INT < 26) {
            return;
        }
        List<NotificationChannel> notificationChannels = this.notificationManager.getNotificationChannels();
        Intrinsics.checkNotNullExpressionValue(notificationChannels, "notificationManager.notificationChannels");
        List<NotificationChannel> list = notificationChannels;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
        Iterator<T> it = list.iterator();
        while (it.hasNext()) {
            arrayList.add(((NotificationChannel) it.next()).getId());
        }
        Set mutableSet = CollectionsKt.toMutableSet(arrayList);
        Set set = mutableSet;
        LOG.debug("Current channels: " + CollectionsKt.joinToString$default(set, ", ", null, null, 0, null, null, 62, null), new Object[0]);
        LinkedHashMap linkedHashMap = new LinkedHashMap(this.channelStates);
        linkedHashMap.putAll(editorImpl.getUpdatedChannels());
        Iterator<T> it2 = editorImpl.getRemovedChannels().iterator();
        while (it2.hasNext()) {
            linkedHashMap.remove((ChannelIntent) it2.next());
        }
        Log log = LOG;
        Collection values = linkedHashMap.values();
        Intrinsics.checkNotNullExpressionValue(values, "updatedChannelState.values");
        log.debug("Managed channels: " + CollectionsKt.joinToString$default(values, ", ", null, null, 0, null, new Function1<ChannelInfo, CharSequence>() {
            {
                super(1);
            }

            @Override
            public final CharSequence invoke(ChannelInfo it3) {
                String channelId;
                ChannelManagerImpl channelManagerImpl = ChannelManagerImpl.this;
                Intrinsics.checkNotNullExpressionValue(it3, "it");
                channelId = channelManagerImpl.getChannelId(it3);
                return channelId;
            }
        }, 30, null), new Object[0]);
        log.debug("Managed persistent channels: " + CollectionsKt.joinToString$default(this.persistentChannels, ", ", null, null, 0, null, null, 62, null), new Object[0]);
        Collection values2 = linkedHashMap.values();
        Intrinsics.checkNotNullExpressionValue(values2, "updatedChannelState.values");
        ArrayList arrayList2 = new ArrayList();
        for (Object obj : values2) {
            ChannelInfo it3 = (ChannelInfo) obj;
            Intrinsics.checkNotNullExpressionValue(it3, "it");
            if (!mutableSet.remove(getChannelId(it3))) {
                arrayList2.add(obj);
            }
        }
        ArrayList arrayList3 = arrayList2;
        ArrayList arrayList4 = new ArrayList();
        for (Object obj2 : set) {
            if (!this.persistentChannels.contains((String) obj2)) {
                arrayList4.add(obj2);
            }
        }
        ArrayList arrayList5 = new ArrayList();
        for (Object obj3 : arrayList4) {
            if (!Intrinsics.areEqual(NotificationChannelCompat.DEFAULT_CHANNEL_ID, (String) obj3)) {
                arrayList5.add(obj3);
            }
        }
        ArrayList arrayList6 = arrayList5;
        if (!arrayList6.isEmpty()) {
            LOG.info("Deleting channels " + CollectionsKt.joinToString$default(arrayList6, ", ", null, null, 0, null, null, 62, null), new Object[0]);
        }
        Iterator it4 = arrayList6.iterator();
        while (it4.hasNext()) {
            this.notificationManager.deleteNotificationChannel((String) it4.next());
        }
        ArrayList<ChannelInfo> arrayList7 = arrayList3;
        ArrayList arrayList8 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList7, 10));
        for (ChannelInfo it5 : arrayList7) {
            Intrinsics.checkNotNullExpressionValue(it5, "it");
            arrayList8.add(buildNotificationChannel(it5));
        }
        ArrayList arrayList9 = arrayList8;
        if (!arrayList9.isEmpty()) {
            LOG.info("Creating channels " + CollectionsKt.joinToString$default(arrayList9, ", ", null, null, 0, null, new Function1<NotificationChannel, CharSequence>() {
                @Override
                public final CharSequence invoke(NotificationChannel it6) {
                    Intrinsics.checkNotNullParameter(it6, "it");
                    String id = it6.getId();
                    Intrinsics.checkNotNullExpressionValue(id, "it.id");
                    return id;
                }
            }, 30, null), new Object[0]);
        }
        this.notificationManager.createNotificationChannels(arrayList9);
        Collection values3 = linkedHashMap.values();
        Intrinsics.checkNotNullExpressionValue(values3, "updatedChannelState.values");
        renameChannels(CollectionsKt.toSet(values3));
        this.channelStates.clear();
        this.channelStates.putAll(linkedHashMap);
    }

    private final void renameChannels(Set<ChannelInfo> channels) {
        List<NotificationChannel> notificationChannels = this.notificationManager.getNotificationChannels();
        Intrinsics.checkNotNullExpressionValue(notificationChannels, "notificationManager\n    …    .notificationChannels");
        List<NotificationChannel> list = notificationChannels;
        LinkedHashMap linkedHashMap = new LinkedHashMap(RangesKt.coerceAtLeast(MapsKt.mapCapacity(CollectionsKt.collectionSizeOrDefault(list, 10)), 16));
        for (NotificationChannel notificationChannel : list) {
            Pair pair = TuplesKt.to(notificationChannel.getId(), notificationChannel.getName());
            linkedHashMap.put(pair.getFirst(), pair.getSecond());
        }
        Set<ChannelInfo> set = channels;
        LinkedHashMap linkedHashMap2 = new LinkedHashMap(RangesKt.coerceAtLeast(MapsKt.mapCapacity(CollectionsKt.collectionSizeOrDefault(set, 10)), 16));
        for (Object obj : set) {
            linkedHashMap2.put(obj, getChannelName((ChannelInfo) obj));
        }
        LinkedHashMap linkedHashMap3 = new LinkedHashMap();
        for (Map.Entry entry : linkedHashMap2.entrySet()) {
            if (!Intrinsics.areEqual(linkedHashMap.get(getChannelId((ChannelInfo) entry.getKey())), entry.getValue())) {
                linkedHashMap3.put(entry.getKey(), entry.getValue());
            }
        }
        ArrayList arrayList = new ArrayList(linkedHashMap3.size());
        Iterator it = linkedHashMap3.entrySet().iterator();
        while (it.hasNext()) {
            arrayList.add(buildNotificationChannel((ChannelInfo) ((Map.Entry) it.next()).getKey()));
        }
        ArrayList arrayList2 = arrayList;
        if (!arrayList2.isEmpty()) {
            LOG.info("Renaming channels " + CollectionsKt.joinToString$default(arrayList2, ", ", null, null, 0, null, new Function1<NotificationChannel, CharSequence>() {
                @Override
                public final CharSequence invoke(NotificationChannel it2) {
                    Intrinsics.checkNotNullParameter(it2, "it");
                    return it2.getId() + " -> " + ((Object) it2.getName());
                }
            }, 30, null), new Object[0]);
        }
        this.notificationManager.createNotificationChannels(arrayList2);
    }

    private final NotificationChannel buildNotificationChannel(ChannelInfo info) {
        NotificationChannel notificationChannel = new NotificationChannel(getChannelId(info), getChannelName(info), info.getImportance());
        notificationChannel.enableLights(info.getUseLights());
        notificationChannel.enableVibration(info.getUseVibration());
        notificationChannel.setShowBadge(info.getShowBadge());
        notificationChannel.setLockscreenVisibility(info.getLockScreenVisibility());
        if (info.getSound() == null) {
            notificationChannel.setSound(null, null);
        } else {
            notificationChannel.setSound(info.getSound(), new AudioAttributes.Builder().setContentType(4).setUsage(5).build());
        }
        return notificationChannel;
    }

    public final String getChannelId(ChannelInfo channelInfo) {
        return DigestKt.digestSHA1ToHex(channelInfo.describeContents());
    }

    private final String getChannelName(ChannelInfo channelInfo) {
        String string = this.context.getResources().getString(channelInfo.getNameResId());
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getString(nameResId)");
        return string;
    }
}
