package com.google.firebase.crashlytics.ndk;

import com.google.firebase.crashlytics.internal.NativeSessionFileProvider;
import java.io.File;

class SessionFilesProvider implements NativeSessionFileProvider {
    private final SessionFiles sessionFiles;

    SessionFilesProvider(SessionFiles sessionFiles) {
        this.sessionFiles = sessionFiles;
    }

    @Override
    public File getMinidumpFile() {
        return this.sessionFiles.minidump;
    }

    @Override
    public File getBinaryImagesFile() {
        return this.sessionFiles.binaryImages;
    }

    @Override
    public File getMetadataFile() {
        return this.sessionFiles.metadata;
    }

    @Override
    public File getSessionFile() {
        return this.sessionFiles.session;
    }

    @Override
    public File getAppFile() {
        return this.sessionFiles.app;
    }

    @Override
    public File getDeviceFile() {
        return this.sessionFiles.device;
    }

    @Override
    public File getOsFile() {
        return this.sessionFiles.os;
    }
}
