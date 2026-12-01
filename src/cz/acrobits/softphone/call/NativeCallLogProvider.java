package cz.acrobits.softphone.call;

import android.content.ContentValues;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.telecom.PhoneAccountHandle;
import androidx.exifinterface.media.ExifInterface;
import androidx.lifecycle.Lifecycle;
import com.google.android.gms.actions.SearchIntents;
import cz.acrobits.ali.Log;
import cz.acrobits.ali.PeerAddress;
import cz.acrobits.app.Application;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.libsoftphone.telecom.TelecomUtil;
import j$.util.Optional;
import j$.util.function.Consumer;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.io.CloseableKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.sync.Mutex;
import kotlinx.coroutines.sync.MutexKt;

@Metadata(d1 = {"\u0000v\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010!\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\t\u0018\u0000 32\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00022\u00020\u0003:\u000223B\u0005¢\u0006\u0002\u0010\u0004J\b\u0010\u000b\u001a\u00020\u0006H\u0002J\u0018\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0002J\u0018\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0002J\u0018\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0016J\b\u0010\u0017\u001a\u00020\u0015H\u0016J\b\u0010\u0018\u001a\u00020\u0015H\u0016J\b\u0010\u0019\u001a\u00020\u0015H\u0016J\u0018\u0010\u001a\u001a\u00020\u00152\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0002J#\u0010\u001a\u001a\u00020\u00152\b\u0010\u001b\u001a\u0004\u0018\u00010\u001c2\u0006\u0010\u001d\u001a\u00020\rH\u0082@ø\u0001\u0000¢\u0006\u0002\u0010\u001eJ]\u0010\u001f\u001a\b\u0012\u0004\u0012\u0002H!0 \"\u0004\b\u0000\u0010!2\u0006\u0010\"\u001a\u00020#2\f\u0010$\u001a\b\u0012\u0004\u0012\u00020&0%2\b\u0010'\u001a\u0004\u0018\u00010&2\u000e\u0010(\u001a\n\u0012\u0004\u0012\u00020&\u0018\u00010%2\u0012\u0010)\u001a\u000e\u0012\u0004\u0012\u00020+\u0012\u0004\u0012\u0002H!0*H\u0003¢\u0006\u0002\u0010,J;\u0010-\u001a\b\u0012\u0004\u0012\u00020\u001c0 2\b\u0010'\u001a\u0004\u0018\u00010&2\u000e\u0010(\u001a\n\u0012\u0004\u0012\u00020&\u0018\u00010%2\b\u0010.\u001a\u0004\u0018\u00010\u0013H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010/J\u000e\u00100\u001a\u00020\u00152\u0006\u00101\u001a\u00020\u0006R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u00064"}, d2 = {"Lcz/acrobits/softphone/call/NativeCallLogProvider;", "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;", "Lcz/acrobits/app/Application$Service;", "Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;", "()V", "isActive", "", "mainDispatcher", "Lkotlinx/coroutines/CoroutineScope;", "mutex", "Lkotlinx/coroutines/sync/Mutex;", "checkPermission", "createEntryValues", "Landroid/content/ContentValues;", "event", "Lcz/acrobits/libsoftphone/event/CallEvent;", "state", "Lcz/acrobits/libsoftphone/data/Call$State;", "getCallType", "", "onCallStateChanged", "", "call", "onServiceCreated", "onServiceStarted", "onServiceStopped", "postEntry", "entry", "Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;", "values", "(Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;Landroid/content/ContentValues;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", SearchIntents.EXTRA_QUERY, "", ExifInterface.GPS_DIRECTION_TRUE, "uri", "Landroid/net/Uri;", "projection", "", "", "selection", "args", "processCursor", "Lkotlin/Function1;", "Landroid/database/Cursor;", "(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;", "queryCallLog", "limit", "(Ljava/lang/String;[Ljava/lang/String;Ljava/lang/Integer;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "setActive", "active", "CallLogEntry", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class NativeCallLogProvider extends ServiceManager.RuntimeService<Application.Service> implements Application.Service, Listeners.OnCallStateChanged {
    private static final String CALL_LOG_ENTRY_SELECTION = "number = ? AND date = ?";
    private boolean isActive;
    private final CoroutineScope mainDispatcher = CoroutineScopeKt.CoroutineScope(Dispatchers.getMain());
    private Mutex mutex = MutexKt.Mutex$default(false, 1, null);

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(NativeCallLogProvider.class);
    private static final String[] CALL_LOG_ENTRY_PROJECTION = {"_id"};

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[Call.State.values().length];
            try {
                iArr[Call.State.IncomingMissed.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Call.State.IncomingRejected.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[Call.State.IncomingAnsweredElsewhere.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @Override
    public void onServiceCreated() {
    }

    @Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0006\u0010\n\u001a\u00020\u000bR\u0016\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u0004X\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u0006R\u000e\u0010\u0007\u001a\u00020\u0005X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;", "", "()V", "CALL_LOG_ENTRY_PROJECTION", "", "", "[Ljava/lang/String;", "CALL_LOG_ENTRY_SELECTION", "LOG", "Lcz/acrobits/ali/Log;", "isAvailable", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final boolean isAvailable() {
            return Permission.CC.getManifestPermissions().containsAll(CollectionsKt.listOf((Object[]) new String[]{"android.permission.READ_CALL_LOG", "android.permission.WRITE_CALL_LOG"}));
        }
    }

    public final void setActive(boolean active) {
        if (!INSTANCE.isAvailable() || active == this.isActive) {
            return;
        }
        this.isActive = active;
        if (getLifecycle().getCurrentState().isAtLeast(Lifecycle.State.STARTED)) {
            if (this.isActive) {
                onServiceStarted();
            } else {
                onServiceStopped();
            }
        }
    }

    @Override
    public void onServiceStarted() {
        if (this.isActive) {
            Application.listeners.register(this);
        }
    }

    @Override
    public void onServiceStopped() {
        Application.listeners.m652xc3ce5a81(this);
    }

    @Override
    public void onCallStateChanged(CallEvent call, Call.State state) {
        Intrinsics.checkNotNullParameter(call, "call");
        Intrinsics.checkNotNullParameter(state, "state");
        postEntry(call, state);
    }

    private final void postEntry(CallEvent event, Call.State state) {
        if (checkPermission()) {
            BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new NativeCallLogProvider$postEntry$1(this, event, state, null), 3, null);
        }
    }

    public final Object postEntry(CallLogEntry callLogEntry, ContentValues contentValues, Continuation<? super Unit> continuation) {
        Object withContext = BuildersKt.withContext(Dispatchers.getDefault(), new NativeCallLogProvider$postEntry$3(callLogEntry, contentValues, this, null), continuation);
        return withContext == IntrinsicsKt.getCOROUTINE_SUSPENDED() ? withContext : Unit.INSTANCE;
    }

    public final ContentValues createEntryValues(CallEvent event, Call.State state) {
        final ContentValues contentValues = new ContentValues();
        RemoteUser remoteUser = event.getRemoteUser();
        contentValues.put(InputWidget.Type.NUMBER, new PeerAddress(remoteUser != null ? remoteUser.getOriginalTransportUri() : null).get());
        contentValues.put("date", Long.valueOf(event.getDate().getTime()));
        contentValues.put("type", Integer.valueOf(getCallType(event, state)));
        contentValues.put("duration", Double.valueOf(event.getDuration()));
        Optional<PhoneAccountHandle> findSelfManagedPhoneAccountHandle = TelecomUtil.findSelfManagedPhoneAccountHandle(this);
        final Function1<PhoneAccountHandle, Unit> function1 = new Function1<PhoneAccountHandle, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public Unit invoke(PhoneAccountHandle phoneAccountHandle) {
                invoke2(phoneAccountHandle);
                return Unit.INSTANCE;
            }

            public final void invoke2(PhoneAccountHandle it) {
                Intrinsics.checkNotNullParameter(it, "it");
                contentValues.put("subscription_id", it.getId());
                contentValues.put("subscription_component_name", it.getComponentName().flattenToString());
            }
        };
        findSelfManagedPhoneAccountHandle.ifPresent(new Consumer() {
            @Override
            public final void accept(Object obj) {
                NativeCallLogProvider.createEntryValues$lambda$1$lambda$0(Function1.this, obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
        return contentValues;
    }

    public static final void createEntryValues$lambda$1$lambda$0(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    private final int getCallType(CallEvent event, Call.State state) {
        int i = WhenMappings.$EnumSwitchMapping$0[state.ordinal()];
        if (i == 1) {
            return 3;
        }
        if (i == 2) {
            if (Build.VERSION.SDK_INT >= 24) {
                return 5;
            }
        } else if (i == 3 && Build.VERSION.SDK_INT >= 25) {
            return 7;
        }
        int direction = event.getDirection();
        if (direction == 1) {
            return 1;
        }
        if (direction == 2) {
            return 2;
        }
        throw new IllegalStateException("Error: can't determine call log call type");
    }

    public final Object queryCallLog(String str, String[] strArr, Integer num, Continuation<? super List<CallLogEntry>> continuation) {
        return BuildersKt.withContext(Dispatchers.getDefault(), new NativeCallLogProvider$queryCallLog$2(num, this, str, strArr, null), continuation);
    }

    public final <T> List<T> query(Uri uri, String[] projection, String selection, String[] args, Function1<? super Cursor, ? extends T> processCursor) {
        ArrayList arrayList = new ArrayList();
        Cursor query = getContentResolver().query(uri, projection, selection, args, null);
        if (query != null) {
            Cursor cursor = query;
            try {
                Cursor cursor2 = cursor;
                while (cursor2.moveToNext()) {
                    arrayList.add(processCursor.invoke(query));
                }
                Unit unit = Unit.INSTANCE;
                CloseableKt.closeFinally(cursor, null);
            } finally {
            }
        }
        return arrayList;
    }

    private final boolean checkPermission() {
        boolean isGranted = Permission.CC.fromStrings("android.permission.READ_CALL_LOG", "android.permission.WRITE_CALL_LOG").isGranted();
        if (!isGranted) {
            LOG.warning("Can't post entry to native call history due to missing permission.", new Object[0]);
        }
        return isGranted;
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\f\u001a\u00020\u0003HÖ\u0001J\t\u0010\r\u001a\u00020\u000eHÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;", "", "id", "", "(I)V", "getId", "()I", "component1", "copy", "equals", "", "other", "hashCode", "toString", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class CallLogEntry {
        private final int id;

        public static CallLogEntry copy$default(CallLogEntry callLogEntry, int i, int i2, Object obj) {
            if ((i2 & 1) != 0) {
                i = callLogEntry.id;
            }
            return callLogEntry.copy(i);
        }

        public final int getId() {
            return this.id;
        }

        public final CallLogEntry copy(int id) {
            return new CallLogEntry(id);
        }

        public boolean equals(Object other) {
            if (this == other) {
                return true;
            }
            return (other instanceof CallLogEntry) && this.id == ((CallLogEntry) other).id;
        }

        public int hashCode() {
            return this.id;
        }

        public String toString() {
            return "CallLogEntry(id=" + this.id + ")";
        }

        public CallLogEntry(int i) {
            this.id = i;
        }

        public final int getId() {
            return this.id;
        }
    }
}
