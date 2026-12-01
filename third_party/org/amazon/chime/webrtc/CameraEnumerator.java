package org.amazon.chime.webrtc;

import java.util.List;
import org.amazon.chime.webrtc.CameraEnumerationAndroid;
import org.amazon.chime.webrtc.CameraVideoCapturer;

public interface CameraEnumerator {
    CameraVideoCapturer createCapturer(String str, CameraVideoCapturer.CameraEventsHandler cameraEventsHandler);

    String[] getDeviceNames();

    List<CameraEnumerationAndroid.CaptureFormat> getSupportedFormats(String str);

    boolean isBackFacing(String str);

    boolean isFrontFacing(String str);
}
