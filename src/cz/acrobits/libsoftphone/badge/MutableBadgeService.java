package cz.acrobits.libsoftphone.badge;

import cz.acrobits.libsoftphone.support.SDKServices;

public interface MutableBadgeService extends SDKServices.Service {
    void notifyDatasetChanged();
}
