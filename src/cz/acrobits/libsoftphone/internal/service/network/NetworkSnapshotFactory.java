package cz.acrobits.libsoftphone.internal.service.network;

import android.net.ConnectivityManager;
import android.net.LinkAddress;
import android.net.LinkProperties;
import android.net.Network;
import android.net.NetworkInfo;
import android.os.Build;
import cz.acrobits.ali.Log;
import cz.acrobits.ali.net.InterfaceInfo;
import cz.acrobits.ali.net.NativeTransport;
import cz.acrobits.libsoftphone.internal.service.network.NetworkSnapshot;
import java.net.InetAddress;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.EnumSet;
import java.util.List;

public final class NetworkSnapshotFactory {
    private static final Log LOG = NetworkLog.createLog(NetworkSnapshotFactory.class);

    private NetworkSnapshotFactory() {
    }

    public static NetworkSnapshot buildNetworkSnapshot(ConnectivityManager connectivityManager) {
        NetworkSnapshot.Builder builder = new NetworkSnapshot.Builder();
        for (Network network : getCurrentNetworks(connectivityManager)) {
            NetworkInfo networkInfo = connectivityManager.getNetworkInfo(network);
            if (networkInfo == null || !networkInfo.isConnected()) {
                LOG.debug("Ignoring disconnected network " + networkInfo);
            } else {
                LinkProperties linkProperties = connectivityManager.getLinkProperties(network);
                if (linkProperties == null) {
                    LOG.warning("Ignoring network " + networkInfo + " with null link properties");
                } else {
                    EnumSet<NetworkCapability> fromNetworkCapabilities = NetworkCapability.fromNetworkCapabilities(connectivityManager.getNetworkCapabilities(network));
                    EnumSet<NetworkTransportType> fromNetworkCapabilities2 = NetworkTransportType.fromNetworkCapabilities(connectivityManager.getNetworkCapabilities(network));
                    String interfaceName = linkProperties.getInterfaceName();
                    if (interfaceName == null) {
                        LOG.warning("Ignoring unknown network + " + networkInfo);
                    } else {
                        NativeTransport collapseNetworkTransport = collapseNetworkTransport(fromNetworkCapabilities2);
                        if (collapseNetworkTransport == null) {
                            LOG.debug("Ignoring network " + networkInfo + " with unsupported transport " + fromNetworkCapabilities2);
                        } else if (collapseNetworkTransport == NativeTransport.Cellular && !fromNetworkCapabilities.contains(NetworkCapability.Internet)) {
                            LOG.debug("Ignoring mobile network without internet capability: " + networkInfo);
                        } else {
                            NativeTransport transportsIgnoringVPN = collapseNetworkTransport == NativeTransport.VPN ? getTransportsIgnoringVPN(fromNetworkCapabilities2) : null;
                            long networkHandle = Build.VERSION.SDK_INT >= 23 ? network.getNetworkHandle() : 0L;
                            for (LinkAddress linkAddress : linkProperties.getLinkAddresses()) {
                                InetAddress address = linkAddress.getAddress();
                                if (!address.isLinkLocalAddress()) {
                                    builder.addNetworkInterface(new InterfaceInfo.Builder().setName(interfaceName).setTransport(collapseNetworkTransport).setUnderlyingTransport(transportsIgnoringVPN).setNetworkHandle(networkHandle).setAddress(address).setMask((short) linkAddress.getPrefixLength()).build());
                                }
                            }
                            builder.addNameServers(linkProperties.getDnsServers());
                        }
                    }
                }
            }
        }
        NetworkSnapshot build = builder.build();
        LOG.info("Built network snapshot: " + build);
        return build;
    }

    private static List<Network> getCurrentNetworks(ConnectivityManager connectivityManager) {
        Network activeNetwork;
        List<Network> asList = Arrays.asList(connectivityManager.getAllNetworks());
        if (Build.VERSION.SDK_INT <= 23 || (activeNetwork = connectivityManager.getActiveNetwork()) == null || !asList.contains(activeNetwork)) {
            return asList;
        }
        ArrayList arrayList = new ArrayList(asList);
        arrayList.remove(activeNetwork);
        arrayList.add(0, activeNetwork);
        return arrayList;
    }

    private static NativeTransport collapseNetworkTransport(EnumSet<NetworkTransportType> enumSet) {
        if (enumSet.contains(NetworkTransportType.VPN)) {
            return NativeTransport.VPN;
        }
        return getTransportsIgnoringVPN(enumSet);
    }

    private static NativeTransport getTransportsIgnoringVPN(EnumSet<NetworkTransportType> enumSet) {
        if (enumSet.contains(NetworkTransportType.WiFi) || enumSet.contains(NetworkTransportType.WifiAware) || enumSet.contains(NetworkTransportType.LoWPAN) || enumSet.contains(NetworkTransportType.Bluetooth)) {
            return NativeTransport.WiFi;
        }
        if (enumSet.contains(NetworkTransportType.Ethernet) || enumSet.contains(NetworkTransportType.USB) || enumSet.contains(NetworkTransportType.Thread)) {
            return NativeTransport.Cable;
        }
        if (enumSet.contains(NetworkTransportType.Cellular)) {
            return NativeTransport.Cellular;
        }
        return null;
    }
}
