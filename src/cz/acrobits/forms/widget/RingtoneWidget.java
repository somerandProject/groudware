package cz.acrobits.forms.widget;

import android.net.Uri;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.content.GuiContext;
import cz.acrobits.ringtone.RingtoneHandler;

public class RingtoneWidget extends SoundWidget {
    private static final Log LOG = Widget.createLog((Class<?>) RingtoneWidget.class);

    @Override
    protected int getRingtoneType() {
        return 1;
    }

    public RingtoneWidget(Json.Dict dict) {
        super(LOG, dict);
    }

    @Override
    protected Uri getDefaultSoundUri() {
        return RingtoneHandler.getDefaultRingtoneUri(getRingtoneType());
    }

    @Override
    protected String getTone() {
        return GuiContext.instance().ringTone.get();
    }
}
