package cz.acrobits.forms.widget;

import android.net.Uri;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.ringtone.RingtoneHandler;

public class NotificationWidget extends SoundWidget {
    private static final Log LOG = Widget.createLog((Class<?>) NotificationWidget.class);
    private boolean mIsTextTonesCopiedOnStorage;

    @Override
    protected int getRingtoneType() {
        return 2;
    }

    public NotificationWidget(Json.Dict dict) {
        super(LOG, dict);
        this.mIsTextTonesCopiedOnStorage = RingtoneHandler.getInstance().isHandlerCopiedTextTonesOnStorage();
    }

    @Override
    protected Uri getDefaultSoundUri() {
        return RingtoneHandler.getDefaultRingtoneUri(getRingtoneType());
    }

    @Override
    protected String getTone() {
        return GuiContext.instance().notificationTone.get();
    }

    @Override
    protected String getImportToneActivityTitle() {
        return AndroidUtil.getResources().getString(R.string.noti_tone_select);
    }

    @Override
    protected int getAddToneText() {
        return R.string.noti_tone_add;
    }

    @Override
    protected void onPermissionResult(final AggregatePermissionResult aggregatePermissionResult) {
        if (this.mIsTextTonesCopiedOnStorage) {
            super.onPermissionResult(aggregatePermissionResult);
        } else {
            RingtoneHandler.getInstance().copyApplicationTexttonesOnStorage();
            AndroidUtil.handler.postDelayed(new Runnable() {
                @Override
                public final void run() {
                    NotificationWidget.this.m477x2261a018(aggregatePermissionResult);
                }
            }, 150L);
        }
    }

    public void m477x2261a018(AggregatePermissionResult aggregatePermissionResult) {
        super.onPermissionResult(aggregatePermissionResult);
    }

    @Override
    protected void onImportRingtone(String str, Uri uri) {
        FileStorageManager.getInstance().save(uri, str, 3, 1);
    }
}
