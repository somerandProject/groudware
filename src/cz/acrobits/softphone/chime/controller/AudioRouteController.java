package cz.acrobits.softphone.chime.controller;

import androidx.lifecycle.LiveData;
import com.amazonaws.services.chime.sdk.meetings.device.DeviceChangeObserver;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDeviceType;
import java.util.List;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\b\u0010\u0006\u001a\u00020\u0007H&J\u000e\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tH&J\u0010\u0010\u000b\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\n0\fH&J\u0010\u0010\r\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u000e"}, d2 = {"Lcz/acrobits/softphone/chime/controller/AudioRouteController;", "", "addDeviceChangeObserver", "", "observer", "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;", "getActiveAudioRouteIndex", "", "getAudioRoutes", "", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;", "getMediaDeviceType", "Landroidx/lifecycle/LiveData;", "removeDeviceChangeObserver", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface AudioRouteController {
    void addDeviceChangeObserver(DeviceChangeObserver observer);

    int getActiveAudioRouteIndex();

    List<MediaDeviceType> getAudioRoutes();

    LiveData<MediaDeviceType> getMediaDeviceType();

    void removeDeviceChangeObserver(DeviceChangeObserver observer);
}
