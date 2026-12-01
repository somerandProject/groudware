package cz.acrobits.libsoftphone.internal.process;

import j$.util.function.Supplier;

final class NotificationDefaultsProvider {
    private final Supplier<String> mChannelId;
    private final Supplier<String> mChannelName;
    private final Supplier<Integer> mNotificationId;

    public NotificationDefaultsProvider(Supplier<String> supplier, Supplier<String> supplier2, Supplier<Integer> supplier3) {
        this.mChannelName = supplier;
        this.mChannelId = supplier2;
        this.mNotificationId = supplier3;
    }

    public String getChannelName() {
        return this.mChannelName.get();
    }

    public String getChannelId() {
        return this.mChannelId.get();
    }

    public Integer getNotificationId() {
        return this.mNotificationId.get();
    }

    public static class Builder {
        private Supplier<String> mChannelId;
        private Supplier<String> mChannelName;
        private Supplier<Integer> mNotificationId;

        public Builder setChannelName(Supplier<String> supplier) {
            this.mChannelName = supplier;
            return this;
        }

        public Builder setChannelId(Supplier<String> supplier) {
            this.mChannelId = supplier;
            return this;
        }

        public Builder setNotificationId(Supplier<Integer> supplier) {
            this.mNotificationId = supplier;
            return this;
        }

        public NotificationDefaultsProvider build() {
            Supplier<String> supplier = this.mChannelName;
            if (supplier == null) {
                throw new RuntimeException("Channel name not set");
            }
            Supplier<String> supplier2 = this.mChannelId;
            if (supplier2 == null) {
                throw new RuntimeException("Channel id not set");
            }
            Supplier<Integer> supplier3 = this.mNotificationId;
            if (supplier3 == null) {
                throw new RuntimeException("Notification id not set");
            }
            return new NotificationDefaultsProvider(supplier, supplier2, supplier3);
        }
    }
}
