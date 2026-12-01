package cz.acrobits.softphone.chime.controller;

import android.media.AudioAttributes;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ringtone.RingtoneHandler;
import java.io.File;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u0000 \t2\u00020\u0001:\u0001\tB\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcz/acrobits/softphone/chime/controller/MeetingSFX;", "", "()V", "tonesDirectory", "Ljava/io/File;", "play", "", "sound", "", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingSFX {
    public static final String ATTENDEE_JOINS = "attendee_joins";
    public static final String RECORDING_IN_PROGRESS = "recording_in_progress";
    public static final String RECORDING_STARTED = "recording_started";
    private final File tonesDirectory = new File("chimetones");

    public final void play(String sound) {
        Intrinsics.checkNotNullParameter(sound, "sound");
        RingtoneHandler.getInstance().getMediaPlayer(AndroidUtil.getContext(), this.tonesDirectory, sound, new AudioAttributes.Builder().setContentType(1).setUsage(2).build()).start();
    }
}
