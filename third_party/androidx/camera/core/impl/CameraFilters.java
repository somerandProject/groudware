package androidx.camera.core.impl;

import androidx.camera.core.CameraFilter;
import java.util.Collections;
import java.util.List;

public class CameraFilters {
    public static final CameraFilter ANY = new CameraFilter() {
        @Override
        public final List filter(List list) {
            return CameraFilters.lambda$static$0(list);
        }
    };
    public static final CameraFilter NONE = new CameraFilter() {
        @Override
        public final List filter(List list) {
            List emptyList;
            emptyList = Collections.emptyList();
            return emptyList;
        }
    };

    static List lambda$static$0(List list) {
        return list;
    }

    private CameraFilters() {
    }
}
