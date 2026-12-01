package cz.acrobits.softphone.widget;

import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.content.pm.ResolveInfo;
import android.content.res.TypedArray;
import android.net.Uri;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import android.widget.SeekBar;
import android.widget.TextView;
import androidx.appcompat.app.AlertDialog;
import androidx.appcompat.widget.PopupMenu;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.commons.util.CollectionUtil;
import cz.acrobits.content.GuiContext;
import cz.acrobits.filestorage.MigrationAwareFileStorageManager;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.softphone.util.MediaUtils;
import cz.acrobits.softphone.util.RecordingPlayer;
import cz.acrobits.theme.MenuInflaterWrapper;
import cz.acrobits.util.DateTimeFormatter;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.ViewUtil;
import java.io.File;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

public class PlaybackControlsView extends RelativeLayout implements RecordingPlayer.OnStop {
    public static final int DELAY_IN_MILLIS = 200;
    private static final Log LOG = new Log(PlaybackControlsView.class);
    public static final Map<File, Integer> mMap = new HashMap();
    private final Context mContext;
    private int mCurrentProgress;
    private boolean mDownloaded;
    private int mDuration;
    private final ImageView mMoreIcon;
    private OnMenuListener mOnMenuListener;
    private final TextView mPlayBackTime;
    private final TextView mPlayBackgDuration;
    private final ImageView mPlayButton;
    Runnable mPlayerRunnable;
    private final SeekBar mPlayerSeekBar;
    private File mRecording;
    private final RecordingPlayer mRecordingPlayer;
    private int mSeekbarColor;
    private boolean mStartPlaying;

    public interface OnMenuListener {
        boolean isRecordingProtected();

        void onDeleteRecording();

        void onProtectionChange();
    }

    public PlaybackControlsView(final Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mPlayerRunnable = new Runnable() {
            @Override
            public final void run() {
                PlaybackControlsView.this.updatePlayerSlider();
            }
        };
        this.mContext = context;
        LayoutInflater.from(context).inflate(R.layout.playback_controls, this);
        SeekBar seekBar = (SeekBar) findViewById(R.id.seek_playback);
        this.mPlayerSeekBar = seekBar;
        ImageView imageView = (ImageView) findViewById(R.id.button_play_recording);
        this.mPlayButton = imageView;
        TextView textView = (TextView) findViewById(R.id.playback_time);
        this.mPlayBackTime = textView;
        TextView textView2 = (TextView) findViewById(R.id.playback_duration);
        this.mPlayBackgDuration = textView2;
        ImageView imageView2 = (ImageView) findViewById(R.id.ic_more);
        this.mMoreIcon = imageView2;
        this.mRecordingPlayer = (RecordingPlayer) Application.getService(RecordingPlayer.class);
        textView2.setText(DateTimeFormatter.formatDuration(context, 0L));
        textView.setText(DateTimeFormatter.formatDuration(context, 0L));
        imageView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                PlaybackControlsView.this.m1301lambda$new$0$czacrobitssoftphonewidgetPlaybackControlsView(context, view);
            }
        });
        seekBar.setOnTouchListener(new View.OnTouchListener() {
            @Override
            public final boolean onTouch(View view, MotionEvent motionEvent) {
                return PlaybackControlsView.this.m1302lambda$new$1$czacrobitssoftphonewidgetPlaybackControlsView(view, motionEvent);
            }
        });
        seekBar.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() {
            @Override
            public void onStartTrackingTouch(SeekBar seekBar2) {
            }

            @Override
            public void onStopTrackingTouch(SeekBar seekBar2) {
            }

            @Override
            public void onProgressChanged(SeekBar seekBar2, int i, boolean z) {
                PlaybackControlsView.this.mCurrentProgress = i;
                if (PlaybackControlsView.this.mRecordingPlayer.isPlaying() && z) {
                    PlaybackControlsView.this.mRecordingPlayer.seek(PlaybackControlsView.this.mCurrentProgress);
                }
                if (z) {
                    PlaybackControlsView.this.mPlayBackTime.setText(DateTimeFormatter.formatDuration(context, PlaybackControlsView.this.mCurrentProgress / 1000));
                }
            }
        });
        imageView2.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                PlaybackControlsView.this.showMoreOptions(view);
            }
        });
        init(attributeSet);
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x009e, code lost:
    
        if (cz.acrobits.filestorage.MigrationAwareFileStorageManager.getInstance().isMigrationInProgress() != false) goto L24;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public void m1301lambda$new$0$czacrobitssoftphonewidgetPlaybackControlsView(Context context, View view) {
        if (!this.mDownloaded) {
            return;
        }
        if (isPlaying()) {
            this.mRecordingPlayer.stop(true);
            return;
        }
        File file = this.mRecording;
        if (file == null || !file.exists()) {
            ToastUtil.longToast(R.string.history_recording_play_failed);
            return;
        }
        if (Instance.Recording.isRecording()) {
            ToastUtil.longToast(R.string.history_recording_cannot_play);
            return;
        }
        try {
            try {
                if (this.mRecordingPlayer.start(this.mRecording, this)) {
                    this.mStartPlaying = true;
                    this.mRecordingPlayer.seek(this.mCurrentProgress);
                    this.mPlayButton.setImageResource(R.drawable.ic_pause_circle_fill_48px);
                    setPlayButtonColor();
                    int recordingDuration = getRecordingDuration(this.mRecording, true);
                    this.mDuration = recordingDuration;
                    this.mPlayerSeekBar.setMax(recordingDuration);
                    this.mPlayBackgDuration.setVisibility(0);
                    this.mPlayBackTime.setVisibility(0);
                    this.mPlayBackgDuration.setText(DateTimeFormatter.formatDuration(context, this.mDuration / 1000));
                    updatePlayerSlider();
                }
            } catch (Exception e) {
                LOG.error("Playback failed: %s", e);
                if (this.mStartPlaying) {
                }
            }
        } finally {
            if (!this.mStartPlaying) {
                ToastUtil.longToast(MigrationAwareFileStorageManager.getInstance().isMigrationInProgress() ? R.string.history_recording_cannot_play_migration : R.string.history_recording_play_failed);
                onStopPlayer(false);
            }
        }
    }

    public boolean m1302lambda$new$1$czacrobitssoftphonewidgetPlaybackControlsView(View view, MotionEvent motionEvent) {
        return !this.mStartPlaying;
    }

    private void init(AttributeSet attributeSet) {
        TypedArray obtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.PlaybackControlsView);
        this.mMoreIcon.setVisibility(obtainStyledAttributes.getBoolean(R.styleable.PlaybackControlsView_hideMoreIcon, false) ? 8 : 0);
        obtainStyledAttributes.recycle();
        enableControls(isEnabled());
    }

    @Override
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        if (!z && isPlaying()) {
            this.mRecordingPlayer.stop(false);
        }
        enableControls(z);
    }

    private void enableControls(boolean z) {
        this.mPlayButton.setClickable(z);
        this.mPlayButton.setEnabled(z);
        this.mMoreIcon.setClickable(z);
        this.mMoreIcon.setEnabled(z);
        this.mPlayerSeekBar.setEnabled(z);
    }

    private boolean isPlaying() {
        RecordingPlayer recordingPlayer;
        File file = this.mRecording;
        return (file == null || (recordingPlayer = this.mRecordingPlayer) == null || !recordingPlayer.isPlaying(file)) ? false : true;
    }

    public void setPlayerProgress() {
        Map<File, Integer> map = mMap;
        int intValue = map.containsKey(this.mRecording) ? map.get(this.mRecording).intValue() : 0;
        this.mCurrentProgress = intValue;
        this.mPlayerSeekBar.setProgress(intValue);
        this.mPlayBackTime.setText(DateTimeFormatter.formatDuration(this.mContext, this.mCurrentProgress / 1000));
    }

    public void showMoreOptions(View view) {
        int i;
        PopupMenu popupMenu = new PopupMenu(getContext(), view);
        new MenuInflaterWrapper(getContext(), popupMenu.getMenuInflater()).inflate(R.menu.recording_menu, popupMenu.getMenu());
        MenuItem findItem = popupMenu.getMenu().findItem(R.id.protect_recording);
        if (findItem != null) {
            if (this.mOnMenuListener.isRecordingProtected()) {
                i = R.string.enable_auto_delete;
            } else {
                i = R.string.prevent_auto_delete;
            }
            findItem.setTitle(i);
        }
        if (this.mOnMenuListener.isRecordingProtected()) {
            popupMenu.getMenu().removeItem(R.id.delete_recording);
        }
        ViewUtil.API.applyFontToMenu(popupMenu.getMenu(), true);
        popupMenu.show();
        popupMenu.setOnMenuItemClickListener(new PopupMenu.OnMenuItemClickListener() {
            @Override
            public final boolean onMenuItemClick(MenuItem menuItem) {
                return PlaybackControlsView.this.m1304x696a363e(menuItem);
            }
        });
    }

    public boolean m1304x696a363e(MenuItem menuItem) {
        if (menuItem.getItemId() == R.id.delete_recording) {
            AlertDialog create = new AlertDialog.Builder(getContext()).setTitle(R.string.delete_recording).setMessage(R.string.history_recording_delete_message).setNegativeButton(android.R.string.cancel, (DialogInterface.OnClickListener) null).setPositiveButton(R.string.delete, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    PlaybackControlsView.this.m1303x25df187d(dialogInterface, i);
                }
            }).create();
            ViewUtil.setDialogShowListener(create);
            create.show();
        } else if (menuItem.getItemId() == R.id.share_recording) {
            Intent intent = new Intent("android.intent.action.SEND");
            Uri uri = MigrationAwareFileStorageManager.getInstance().getUri(this.mRecording);
            intent.setType(MediaUtils.getMimeType(this.mRecording));
            intent.putExtra("android.intent.extra.STREAM", uri);
            intent.setFlags(1);
            intent.putExtra("android.intent.extra.EMAIL", new String[]{GuiContext.instance().lastEmailAddress.get()});
            Iterator<ResolveInfo> it = AndroidUtil.getContext().getPackageManager().queryIntentActivities(intent, 65536).iterator();
            while (it.hasNext()) {
                AndroidUtil.getContext().grantUriPermission(it.next().activityInfo.packageName, uri, 1);
            }
            getContext().startActivity(Intent.createChooser(intent, getContext().getString(R.string.share_via)));
        } else if (menuItem.getItemId() == R.id.protect_recording) {
            this.mOnMenuListener.onProtectionChange();
        }
        return true;
    }

    public void m1303x25df187d(DialogInterface dialogInterface, int i) {
        if (this.mRecordingPlayer.isPlaying()) {
            this.mRecordingPlayer.stop(false);
        }
        this.mOnMenuListener.onDeleteRecording();
    }

    public void setControlsColor(int i) {
        this.mSeekbarColor = i;
        this.mMoreIcon.setImageResource(R.drawable.ic_more_black_24dp);
        this.mPlayButton.setImageResource(isPlaying() ? R.drawable.ic_pause_circle_fill_48px : R.drawable.ic_play_circle_fill_48px);
        DrawableUtil.setDrawableColor(this.mMoreIcon.getDrawable(), i);
        DrawableUtil.setDrawableColor(this.mPlayButton.getDrawable(), i);
        DrawableUtil.setDrawableColor(this.mPlayerSeekBar.getProgressDrawable(), i);
        DrawableUtil.setDrawableColor(this.mPlayerSeekBar.getThumb(), i);
    }

    private void setPlayButtonColor() {
        DrawableUtil.setDrawableColor(this.mPlayButton.getDrawable(), this.mSeekbarColor);
    }

    public void onStopPlayer(boolean z) {
        AndroidUtil.handler.removeCallbacks(this.mPlayerRunnable);
        this.mPlayButton.setImageResource(R.drawable.ic_play_circle_fill_48px);
        this.mStartPlaying = false;
        if (!z) {
            mMap.remove(this.mRecording);
            this.mCurrentProgress = 0;
            this.mPlayerSeekBar.setProgress(0);
            this.mPlayBackTime.setText(DateTimeFormatter.formatDuration(this.mContext, 0L));
            this.mPlayBackgDuration.setText(DateTimeFormatter.formatDuration(this.mContext, this.mDuration / 1000));
        }
        this.mDuration = 0;
        setPlayButtonColor();
    }

    public void updatePlayerSlider() {
        int i = this.mCurrentProgress + 200;
        this.mCurrentProgress = i;
        mMap.put(this.mRecording, Integer.valueOf(i));
        this.mPlayerSeekBar.setProgress(this.mCurrentProgress);
        this.mPlayBackTime.setText(DateTimeFormatter.formatDuration(this.mContext, this.mCurrentProgress / 1000));
        this.mPlayBackgDuration.setText(DateTimeFormatter.formatDuration(this.mContext, (this.mDuration - this.mCurrentProgress) / 1000));
        if (this.mRecordingPlayer.isPlaying()) {
            AndroidUtil.handler.postDelayed(this.mPlayerRunnable, 200L);
        }
        if (this.mCurrentProgress >= this.mDuration) {
            this.mRecordingPlayer.stop(false);
        }
    }

    @Override
    public void onStop(boolean z) {
        onStopPlayer(z);
    }

    public void setOnMenuListener(OnMenuListener onMenuListener) {
        this.mOnMenuListener = onMenuListener;
    }

    public void setRecording(File file) {
        setRecording(file, true);
    }

    public void setRecording(File file, boolean z) {
        this.mRecording = file;
        this.mDownloaded = z;
        getRecordingDuration(file, z);
        MediaUtils.deleteTempFiles();
        this.mPlayerSeekBar.setMax(this.mDuration);
        this.mCurrentProgress = 0;
        this.mPlayBackgDuration.setText(DateTimeFormatter.formatDuration(this.mContext, this.mDuration / 1000));
        removeOrphanRecordings();
    }

    private int getRecordingDuration(File file, boolean z) {
        Uri uri = MigrationAwareFileStorageManager.getInstance().getUri(file);
        if (uri == null || !z) {
            return 0;
        }
        int intValue = ((Integer) CollectionUtil.coalesce(Instance.Playback.getDuration(uri), 0)).intValue();
        this.mDuration = intValue;
        return intValue;
    }

    public void setTextColor(int i) {
        this.mPlayBackTime.setTextColor(i);
        this.mPlayBackgDuration.setTextColor(i);
    }

    public void setViewColor(int i) {
        setTextColor(i);
        setControlsColor(i);
    }

    private void removeOrphanRecordings() {
        ArrayList arrayList = new ArrayList();
        for (File file : mMap.keySet()) {
            if (!file.exists()) {
                arrayList.add(file);
            }
        }
        if (arrayList.isEmpty()) {
            return;
        }
        mMap.keySet().removeAll(arrayList);
    }
}
