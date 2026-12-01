package org.amazon.chime.webrtc;

import java.io.IOException;

interface MediaCodecWrapperFactory {
    MediaCodecWrapper createByCodecName(String str) throws IOException;
}
