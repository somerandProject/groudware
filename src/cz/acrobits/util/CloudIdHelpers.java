package cz.acrobits.util;

public class CloudIdHelpers {

    public interface CloudIdConsumer {
        void setProvider(CloudIdProvider cloudIdProvider);
    }

    public interface CloudIdProvider {
        String getCloudId();
    }
}
