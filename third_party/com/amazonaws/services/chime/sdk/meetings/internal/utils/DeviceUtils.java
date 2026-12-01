package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import android.os.Build;
import com.amazonaws.services.chime.sdk.meetings.utils.Versioning;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import kotlin.Lazy;
import kotlin.LazyKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.PropertyReference1Impl;
import kotlin.jvm.internal.Reflection;
import kotlin.reflect.KProperty;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;", "", "()V", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DeviceUtils {

    public static final Companion INSTANCE = new Companion(null);
    private static final Lazy sdkName$delegate = LazyKt.lazy(new Function0<String>() {
        @Override
        public final String invoke() {
            return "amazon-chime-sdk-android";
        }
    });
    private static final Lazy sdkVersion$delegate = LazyKt.lazy(new Function0<String>() {
        @Override
        public final String invoke() {
            return Versioning.INSTANCE.sdkVersion();
        }
    });
    private static final Lazy deviceModel$delegate = LazyKt.lazy(new Function0<String>() {
        @Override
        public final String invoke() {
            return Build.MODEL;
        }
    });
    private static final Lazy deviceManufacturer$delegate = LazyKt.lazy(new Function0<String>() {
        @Override
        public final String invoke() {
            return Build.MANUFACTURER;
        }
    });
    private static final Lazy deviceName$delegate = LazyKt.lazy(new Function0<String>() {
        @Override
        public final String invoke() {
            return Build.MANUFACTURER + ChimeUtilsKt.SPACE_CHAR + Build.MODEL;
        }
    });
    private static final Lazy osName$delegate = LazyKt.lazy(new Function0<String>() {
        @Override
        public final String invoke() {
            return "Android";
        }
    });
    private static final Lazy osVersion$delegate = LazyKt.lazy(new Function0<String>() {
        @Override
        public final String invoke() {
            return Build.VERSION.RELEASE;
        }
    });
    private static final Lazy mediaSDKVersion$delegate = LazyKt.lazy(new Function0<String>() {
        @Override
        public final String invoke() {
            return "0.15.0";
        }
    });

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u001a\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u001b\u0010\u0003\u001a\u00020\u00048FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u0007\u0010\b\u001a\u0004\b\u0005\u0010\u0006R\u001b\u0010\t\u001a\u00020\u00048FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u000b\u0010\b\u001a\u0004\b\n\u0010\u0006R\u001b\u0010\f\u001a\u00020\u00048FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u000e\u0010\b\u001a\u0004\b\r\u0010\u0006R\u001b\u0010\u000f\u001a\u00020\u00048FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u0011\u0010\b\u001a\u0004\b\u0010\u0010\u0006R\u001b\u0010\u0012\u001a\u00020\u00048FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u0014\u0010\b\u001a\u0004\b\u0013\u0010\u0006R\u001b\u0010\u0015\u001a\u00020\u00048FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u0017\u0010\b\u001a\u0004\b\u0016\u0010\u0006R\u001b\u0010\u0018\u001a\u00020\u00048FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u001a\u0010\b\u001a\u0004\b\u0019\u0010\u0006R\u001b\u0010\u001b\u001a\u00020\u00048FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u001d\u0010\b\u001a\u0004\b\u001c\u0010\u0006¨\u0006\u001e"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;", "", "()V", "deviceManufacturer", "", "getDeviceManufacturer", "()Ljava/lang/String;", "deviceManufacturer$delegate", "Lkotlin/Lazy;", "deviceModel", "getDeviceModel", "deviceModel$delegate", "deviceName", "getDeviceName", "deviceName$delegate", "mediaSDKVersion", "getMediaSDKVersion", "mediaSDKVersion$delegate", "osName", "getOsName", "osName$delegate", "osVersion", "getOsVersion", "osVersion$delegate", "sdkName", "getSdkName", "sdkName$delegate", "sdkVersion", "getSdkVersion", "sdkVersion$delegate", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        static final KProperty[] $$delegatedProperties = {Reflection.property1(new PropertyReference1Impl(Reflection.getOrCreateKotlinClass(Companion.class), "sdkName", "getSdkName()Ljava/lang/String;")), Reflection.property1(new PropertyReference1Impl(Reflection.getOrCreateKotlinClass(Companion.class), "sdkVersion", "getSdkVersion()Ljava/lang/String;")), Reflection.property1(new PropertyReference1Impl(Reflection.getOrCreateKotlinClass(Companion.class), "deviceModel", "getDeviceModel()Ljava/lang/String;")), Reflection.property1(new PropertyReference1Impl(Reflection.getOrCreateKotlinClass(Companion.class), "deviceManufacturer", "getDeviceManufacturer()Ljava/lang/String;")), Reflection.property1(new PropertyReference1Impl(Reflection.getOrCreateKotlinClass(Companion.class), "deviceName", "getDeviceName()Ljava/lang/String;")), Reflection.property1(new PropertyReference1Impl(Reflection.getOrCreateKotlinClass(Companion.class), "osName", "getOsName()Ljava/lang/String;")), Reflection.property1(new PropertyReference1Impl(Reflection.getOrCreateKotlinClass(Companion.class), "osVersion", "getOsVersion()Ljava/lang/String;")), Reflection.property1(new PropertyReference1Impl(Reflection.getOrCreateKotlinClass(Companion.class), "mediaSDKVersion", "getMediaSDKVersion()Ljava/lang/String;"))};

        public final String getDeviceManufacturer() {
            Lazy lazy = DeviceUtils.deviceManufacturer$delegate;
            Companion companion = DeviceUtils.INSTANCE;
            KProperty kProperty = $$delegatedProperties[3];
            return (String) lazy.getValue();
        }

        public final String getDeviceModel() {
            Lazy lazy = DeviceUtils.deviceModel$delegate;
            Companion companion = DeviceUtils.INSTANCE;
            KProperty kProperty = $$delegatedProperties[2];
            return (String) lazy.getValue();
        }

        public final String getDeviceName() {
            Lazy lazy = DeviceUtils.deviceName$delegate;
            Companion companion = DeviceUtils.INSTANCE;
            KProperty kProperty = $$delegatedProperties[4];
            return (String) lazy.getValue();
        }

        public final String getMediaSDKVersion() {
            Lazy lazy = DeviceUtils.mediaSDKVersion$delegate;
            Companion companion = DeviceUtils.INSTANCE;
            KProperty kProperty = $$delegatedProperties[7];
            return (String) lazy.getValue();
        }

        public final String getOsName() {
            Lazy lazy = DeviceUtils.osName$delegate;
            Companion companion = DeviceUtils.INSTANCE;
            KProperty kProperty = $$delegatedProperties[5];
            return (String) lazy.getValue();
        }

        public final String getOsVersion() {
            Lazy lazy = DeviceUtils.osVersion$delegate;
            Companion companion = DeviceUtils.INSTANCE;
            KProperty kProperty = $$delegatedProperties[6];
            return (String) lazy.getValue();
        }

        public final String getSdkName() {
            Lazy lazy = DeviceUtils.sdkName$delegate;
            Companion companion = DeviceUtils.INSTANCE;
            KProperty kProperty = $$delegatedProperties[0];
            return (String) lazy.getValue();
        }

        public final String getSdkVersion() {
            Lazy lazy = DeviceUtils.sdkVersion$delegate;
            Companion companion = DeviceUtils.INSTANCE;
            KProperty kProperty = $$delegatedProperties[1];
            return (String) lazy.getValue();
        }

        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }
    }
}
