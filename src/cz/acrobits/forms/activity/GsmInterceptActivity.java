package cz.acrobits.forms.activity;

import android.os.Bundle;
import android.view.MenuItem;
import android.view.View;
import androidx.core.internal.view.SupportMenu;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.util.DateTimeFormatter;
import cz.acrobits.widget.SettingsItem;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.InputStream;

public class GsmInterceptActivity extends Activity {
    private SettingsItem mDefaultMessageView;
    private int mDuration;
    private SettingsItem mPlayMessageView;
    private SettingsItem mRecordMessageView;
    Runnable mPlayerRunnable = new Runnable() {
        @Override
        public final void run() {
            GsmInterceptActivity.this.updatePlaybackTimer();
        }
    };
    Runnable mRecorderRunnable = new Runnable() {
        @Override
        public final void run() {
            GsmInterceptActivity.this.updateRecordingTimer();
        }
    };

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.gsm_intercept);
        this.mPlayMessageView = (SettingsItem) findViewById(R.id.play_message);
        this.mRecordMessageView = (SettingsItem) findViewById(R.id.record_message);
        this.mDefaultMessageView = (SettingsItem) findViewById(R.id.default_message);
        this.mPlayMessageView.setValue("");
        this.mRecordMessageView.setValue("");
        this.mDefaultMessageView.setValue("");
        this.mRecordMessageView.setValueViewTextColor(SupportMenu.CATEGORY_MASK);
        this.mPlayMessageView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                GsmInterceptActivity.this.m403xb5e026fe(view);
            }
        });
        this.mRecordMessageView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                GsmInterceptActivity.this.m404xb569c0ff(view);
            }
        });
        this.mDefaultMessageView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                GsmInterceptActivity.this.m405xb4f35b00(view);
            }
        });
    }

    public void m403xb5e026fe(View view) {
        handlePlayback();
    }

    public void m404xb569c0ff(View view) {
        handleRecording();
    }

    public void m405xb4f35b00(View view) {
        setDefaultPlaybackMessage();
    }

    @Override
    protected void onStop() {
        super.onStop();
        if (Instance.Playback.isPlaying()) {
            Instance.Playback.stop();
        }
        if (Instance.Recording.isRecording()) {
            Instance.Recording.stop();
        }
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() == 16908332) {
            finish();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    public void updatePlaybackTimer() {
        if (Instance.Playback.isPlaying()) {
            int position = Instance.Playback.getPosition();
            this.mPlayMessageView.setValue(DateTimeFormatter.formatDuration(this, position / 1000));
            if (position >= this.mDuration) {
                stopPlayback();
            }
            AndroidUtil.handler.postDelayed(this.mPlayerRunnable, 200L);
        }
    }

    public void updateRecordingTimer() {
        if (Instance.Recording.isRecording()) {
            int duration = Instance.Recording.getDuration() / 1000;
            this.mRecordMessageView.setValue(DateTimeFormatter.formatDuration(this, duration));
            if (duration >= 60) {
                stopRecording();
            }
            AndroidUtil.handler.postDelayed(this.mRecorderRunnable, 200L);
        }
    }

    private void handlePlayback() {
        if (Instance.Playback.isPlaying()) {
            stopPlayback();
            return;
        }
        if (Instance.Recording.isRecording()) {
            stopRecording();
        }
        this.mPlayMessageView.setTitle(AndroidUtil.getResources().getString(R.string.stop_playback));
        if (Instance.Playback.start(getPlaybackStream())) {
            Integer duration = Instance.Playback.getDuration(getPlaybackStream());
            if (duration == null) {
                stopPlayback();
                updatePlaybackTimer();
            } else {
                this.mDuration = duration.intValue();
                updatePlaybackTimer();
            }
        }
    }

    private void handleRecording() {
        if (Instance.Recording.isRecording()) {
            stopRecording();
            return;
        }
        stopPlayback();
        File file = new File(getDir("message", 0), "GSMMessage.wav");
        if (Instance.Recording.start(file)) {
            this.mRecordMessageView.setTitle(AndroidUtil.getResources().getString(R.string.stop_recording));
            GuiContext.instance().gsmInterruptionMessage.set(file);
            updateRecordingTimer();
        }
    }

    private void stopPlayback() {
        Instance.Playback.stop();
        this.mPlayMessageView.setTitle(AndroidUtil.getResources().getString(R.string.play_current_message));
        this.mPlayMessageView.setValue("");
    }

    private void stopRecording() {
        Instance.Recording.stop();
        this.mRecordMessageView.setTitle(AndroidUtil.getResources().getString(R.string.record_new));
        this.mRecordMessageView.setValue("");
    }

    private void setDefaultPlaybackMessage() {
        GuiContext.instance().gsmInterruptionMessage.set(null);
    }

    private InputStream getPlaybackStream() {
        File file = GuiContext.instance().gsmInterruptionMessage.get();
        if (file != null) {
            try {
                return new FileInputStream(file);
            } catch (FileNotFoundException e) {
                e.printStackTrace();
            }
        }
        return AndroidUtil.getResources().openRawResource(R.raw.gsminterruption);
    }
}
