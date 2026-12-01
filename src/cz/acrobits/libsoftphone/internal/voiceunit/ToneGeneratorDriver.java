package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.ToneGenerator;

public class ToneGeneratorDriver {
    private ToneGenerator mGenerator;

    public void playCallWaitingTone() {
        if (this.mGenerator != null) {
            return;
        }
        VoiceUnitManager.LOG.info("Playing call waiting tone...");
        ToneGenerator toneGenerator = new ToneGenerator(0, 100);
        this.mGenerator = toneGenerator;
        toneGenerator.startTone(22);
    }

    public void stop() {
        if (this.mGenerator == null) {
            return;
        }
        VoiceUnitManager.LOG.info("Stopping call waiting tone...");
        this.mGenerator.stopTone();
        this.mGenerator.release();
        this.mGenerator = null;
    }
}
