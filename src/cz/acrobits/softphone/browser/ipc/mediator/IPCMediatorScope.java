package cz.acrobits.softphone.browser.ipc.mediator;

import android.content.Context;
import cz.acrobits.libsoftphone.badge.BadgeAddress;
import cz.acrobits.softphone.browser.ipc.data.ManagerUsecase;
import cz.acrobits.softphone.browser.ipc.jni.NativeIPCMediator$$ExternalSyntheticLambda6;
import cz.acrobits.softphone.browser.ipc.mediator.IPCCapability;
import j$.util.Collection;
import j$.util.Optional;
import java.util.ArrayList;
import java.util.List;
import java.util.Objects;

public final class IPCMediatorScope {
    private final BadgeAddress mBadgeAddress;
    private final List<IPCCapability> mIPCCapabilities;
    private final ManagerUsecase mManagerUsecase;

    public IPCMediatorScope(ManagerUsecase managerUsecase, BadgeAddress badgeAddress, List<IPCCapability> list) {
        Objects.requireNonNull(managerUsecase, "ManagerUsecase must not be null");
        Objects.requireNonNull(list, "IPC capabilities must not be null");
        this.mBadgeAddress = badgeAddress;
        this.mManagerUsecase = managerUsecase;
        this.mIPCCapabilities = list;
    }

    public ManagerUsecase getManagerUsecase() {
        return this.mManagerUsecase;
    }

    public Optional<BadgeAddress> getBadgeAddress() {
        return Optional.ofNullable(this.mBadgeAddress);
    }

    public List<IPCCapability> getIPCCapabilities() {
        return this.mIPCCapabilities;
    }

    public static final class Builder {
        private BadgeAddress mBadgeAddress;
        private final Context mContext;
        private final List<IPCCapability> mIPCCapabilities = new ArrayList();
        private ManagerUsecase mManagerUsecase;

        public Builder(Context context) {
            this.mContext = context;
        }

        public Builder withManagerUsecase(ManagerUsecase managerUsecase) {
            this.mManagerUsecase = managerUsecase;
            return this;
        }

        public Builder withBadgeAddress(BadgeAddress badgeAddress) {
            this.mBadgeAddress = badgeAddress;
            return this;
        }

        public Builder withIPCCapability(IPCCapability iPCCapability) {
            this.mIPCCapabilities.add(iPCCapability);
            return this;
        }

        public IPCMediatorScope build() {
            sanitizeSetup();
            return new IPCMediatorScope(this.mManagerUsecase, this.mBadgeAddress, this.mIPCCapabilities);
        }

        private void sanitizeSetup() {
            if (Collection.EL.stream(this.mIPCCapabilities).noneMatch(new NativeIPCMediator$$ExternalSyntheticLambda6(IPCCapability.DeviceInfo.class))) {
                this.mIPCCapabilities.add(new DefaultDeviceInfo(this.mContext));
            }
        }
    }
}
