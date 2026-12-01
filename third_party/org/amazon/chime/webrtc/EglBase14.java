package org.amazon.chime.webrtc;

import android.opengl.EGLContext;
import org.amazon.chime.webrtc.EglBase;

public interface EglBase14 extends EglBase {

    public interface Context extends EglBase.Context {
        EGLContext getRawContext();
    }
}
