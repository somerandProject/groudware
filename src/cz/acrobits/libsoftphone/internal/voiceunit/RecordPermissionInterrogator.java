package cz.acrobits.libsoftphone.internal.voiceunit;

import cz.acrobits.libsoftphone.permission.PermissionCallback;

public interface RecordPermissionInterrogator extends DefaultVoiceUnitLifecycle {

    public interface PermissionRequestCallback {
        void invokePermissionRequestCallback(String str, PermissionCallback permissionCallback);
    }

    boolean canRecordAudio(PermissionCallback permissionCallback);

    void recordingStopped();
}
