package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.xodee.client.audio.audioclient.AppInfo;
import com.xodee.client.video.VideoClient;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eH\u0002J\u000e\u0010\u000f\u001a\u00020\u00102\u0006\u0010\r\u001a\u00020\u000eJ\u000e\u0010\u0011\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;", "", "()V", "appCode", "", "appName", "clientSource", "manufacturer", "model", "osVersion", "sdkVersion", "initializeAppInfo", "", "context", "Landroid/content/Context;", "initializeAudioClientAppInfo", "Lcom/xodee/client/audio/audioclient/AppInfo;", "initializeVideoClientAppDetailedInfo", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class AppInfoUtil {
    public static final AppInfoUtil INSTANCE = new AppInfoUtil();
    private static String appCode = null;
    private static String appName = null;
    private static final String clientSource = "amazon-chime-sdk";
    private static String manufacturer;
    private static String model;
    private static String osVersion;
    private static String sdkVersion;

    private AppInfoUtil() {
    }

    private final void initializeAppInfo(Context context) {
        manufacturer = DeviceUtils.INSTANCE.getDeviceManufacturer();
        model = DeviceUtils.INSTANCE.getDeviceModel();
        osVersion = DeviceUtils.INSTANCE.getOsVersion();
        PackageInfo packageInfo = context.getPackageManager().getPackageInfo(context.getPackageName(), 0);
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        String format = String.format("Android %s", Arrays.copyOf(new Object[]{packageInfo.versionName}, 1));
        Intrinsics.checkExpressionValueIsNotNull(format, "java.lang.String.format(format, *args)");
        appName = format;
        appCode = String.valueOf(packageInfo.versionCode);
        sdkVersion = DeviceUtils.INSTANCE.getSdkVersion();
    }

    public final void initializeVideoClientAppDetailedInfo(Context context) {
        Intrinsics.checkParameterIsNotNull(context, "context");
        initializeAppInfo(context);
        String str = appName;
        if (str == null) {
            Intrinsics.throwUninitializedPropertyAccessException("appName");
        }
        String str2 = appCode;
        if (str2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("appCode");
        }
        String str3 = model;
        if (str3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("model");
        }
        String str4 = manufacturer;
        if (str4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("manufacturer");
        }
        String str5 = osVersion;
        if (str5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("osVersion");
        }
        String str6 = sdkVersion;
        if (str6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("sdkVersion");
        }
        VideoClient.AppDetailedInfo.initialize(str, str2, str3, str4, str5, clientSource, str6);
    }

    public final AppInfo initializeAudioClientAppInfo(Context context) {
        Intrinsics.checkParameterIsNotNull(context, "context");
        initializeAppInfo(context);
        String str = appName;
        if (str == null) {
            Intrinsics.throwUninitializedPropertyAccessException("appName");
        }
        String str2 = appCode;
        if (str2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("appCode");
        }
        String str3 = manufacturer;
        if (str3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("manufacturer");
        }
        String str4 = model;
        if (str4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("model");
        }
        String str5 = osVersion;
        if (str5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("osVersion");
        }
        String str6 = sdkVersion;
        if (str6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("sdkVersion");
        }
        return new AppInfo(str, str2, str3, str4, str5, clientSource, str6);
    }
}
