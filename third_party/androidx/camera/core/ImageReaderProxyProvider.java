package androidx.camera.core;

import androidx.camera.core.impl.ImageReaderProxy;

public interface ImageReaderProxyProvider {
    ImageReaderProxy newInstance(int width, int height, int format, int queueDepth, long usage);
}
