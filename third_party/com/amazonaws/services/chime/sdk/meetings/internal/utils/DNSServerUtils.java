package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.LinkProperties;
import android.os.Build;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import java.lang.reflect.Method;
import java.net.InetAddress;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.TypeCastException;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0011\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J!\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00040\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n¢\u0006\u0002\u0010\u000bR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000¨\u0006\f"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DNSServerUtils;", "", "()V", "TAG", "", "getAvailableDnsServers", "", "context", "Landroid/content/Context;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)[Ljava/lang/String;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DNSServerUtils {
    public static final DNSServerUtils INSTANCE = new DNSServerUtils();
    private static final String TAG = TAG;
    private static final String TAG = TAG;

    private DNSServerUtils() {
    }

    public final String[] getAvailableDnsServers(Context context, Logger logger) {
        Intrinsics.checkParameterIsNotNull(context, "context");
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        ArrayList arrayList = new ArrayList();
        if (Build.VERSION.SDK_INT >= 23) {
            try {
                Object systemService = context.getSystemService("connectivity");
                if (systemService == null) {
                    throw new TypeCastException("null cannot be cast to non-null type android.net.ConnectivityManager");
                }
                ConnectivityManager connectivityManager = (ConnectivityManager) systemService;
                LinkProperties linkProperties = connectivityManager.getLinkProperties(connectivityManager.getActiveNetwork());
                if (linkProperties != null) {
                    List<InetAddress> dnsServers = linkProperties.getDnsServers();
                    Intrinsics.checkExpressionValueIsNotNull(dnsServers, "linkProperties.dnsServers");
                    int size = dnsServers.size();
                    for (int i = 0; i < size; i++) {
                        String hostAddress = dnsServers.get(i).getHostAddress();
                        Intrinsics.checkExpressionValueIsNotNull(hostAddress, "addresses[i].hostAddress");
                        if (hostAddress.length() > 0) {
                            String hostAddress2 = dnsServers.get(i).getHostAddress();
                            Intrinsics.checkExpressionValueIsNotNull(hostAddress2, "addresses[i].hostAddress");
                            arrayList.add(hostAddress2);
                        }
                    }
                    logger.info(TAG, "Get " + arrayList.size() + " DNS addresses.");
                }
            } catch (Exception unused) {
                logger.error(TAG, "Failed to get active DNS address.");
            }
        } else {
            try {
                Method method = Class.forName("android.os.SystemProperties").getMethod("get", String.class);
                Intrinsics.checkExpressionValueIsNotNull(method, "SystemProperties.getMeth…get\", String::class.java)");
                String[] strArr = {"net.dns1", "net.dns2"};
                for (int i2 = 0; i2 < 2; i2++) {
                    Object invoke = method.invoke(null, strArr[i2]);
                    if (invoke == null) {
                        throw new TypeCastException("null cannot be cast to non-null type kotlin.String");
                    }
                    String str = (String) invoke;
                    if (str.length() > 0) {
                        arrayList.add(str);
                    }
                }
                logger.info(TAG, "Get " + arrayList.size() + " DNS addresses,");
            } catch (Exception unused2) {
                logger.error(TAG, "Failed to get active DNS address.");
            }
        }
        Object[] array = arrayList.toArray(new String[0]);
        if (array != null) {
            return (String[]) array;
        }
        throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
    }
}
