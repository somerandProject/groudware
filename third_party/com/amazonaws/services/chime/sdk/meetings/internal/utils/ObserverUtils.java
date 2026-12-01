package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import androidx.exifinterface.media.ExifInterface;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;", "", "()V", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class ObserverUtils {

    public static final Companion INSTANCE = new Companion(null);
    private static final CoroutineScope uiScope = CoroutineScopeKt.CoroutineScope(Dispatchers.getMain());

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\"\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J=\u0010\u0005\u001a\u00020\u0006\"\u0004\b\u0000\u0010\u00072\f\u0010\b\u001a\b\u0012\u0004\u0012\u0002H\u00070\t2!\u0010\n\u001a\u001d\u0012\u0013\u0012\u0011H\u0007¢\u0006\f\b\f\u0012\b\b\r\u0012\u0004\b\b(\u000e\u0012\u0004\u0012\u00020\u00060\u000bR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;", "", "()V", "uiScope", "Lkotlinx/coroutines/CoroutineScope;", "notifyObserverOnMainThread", "", ExifInterface.GPS_DIRECTION_TRUE, "observers", "", "observerFunction", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "observer", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        public final <T> void notifyObserverOnMainThread(Set<? extends T> observers, Function1<? super T, Unit> observerFunction) {
            Intrinsics.checkParameterIsNotNull(observers, "observers");
            Intrinsics.checkParameterIsNotNull(observerFunction, "observerFunction");
            BuildersKt__Builders_commonKt.launch$default(ObserverUtils.uiScope, null, null, new ObserverUtils$Companion$notifyObserverOnMainThread$1(observers, observerFunction, null), 3, null);
        }
    }
}
