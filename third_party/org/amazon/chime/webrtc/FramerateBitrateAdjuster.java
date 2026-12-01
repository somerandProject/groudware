package org.amazon.chime.webrtc;

class FramerateBitrateAdjuster extends BaseBitrateAdjuster {
    private static final int INITIAL_FPS = 15;

    @Override
    public int getCodecConfigFramerate() {
        return 15;
    }

    FramerateBitrateAdjuster() {
    }

    @Override
    public void setTargets(int i, int i2) {
        if (this.targetFps == 0) {
            i2 = 15;
        }
        super.setTargets(i, i2);
        this.targetBitrateBps = (this.targetBitrateBps * 15) / this.targetFps;
    }
}
