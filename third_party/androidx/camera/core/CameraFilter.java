package androidx.camera.core;

import java.util.List;

public interface CameraFilter {
    List<CameraInfo> filter(List<CameraInfo> cameraInfos);
}
