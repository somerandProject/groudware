package cz.acrobits.libsoftphone.video.providers;

import android.os.Handler;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.data.CameraInfo;
import cz.acrobits.libsoftphone.video.MediaCodecEncoder;
import cz.acrobits.libsoftphone.video.VideoCallConfig;
import cz.acrobits.libsoftphone.video.VideoSize;
import cz.acrobits.libsoftphone.video.providers.OutgoingVideoDataProvider;
import org.webrtc.EglBase;

public class BlackCameraDataProvider extends OutgoingVideoDataProvider {
    private static final Log LOG = new Log(BlackCameraDataProvider.class);
    private static final String sBlackCameraId = "__black_camera__";
    private VideoCallConfig mConfig;
    private MediaCodecEncoder mEncoder;
    private Handler mHandler;
    private int mInterval;
    private Runnable mOnFrame;
    private EglBase.Context mRootContext;
    private boolean mRunning;

    protected BlackCameraDataProvider(OutgoingVideoDataProvider.OnDataReadyCallback onDataReadyCallback, EglBase.Context context) {
        super(onDataReadyCallback);
        this.mRunning = false;
        this.mOnFrame = new Runnable() {
            @Override
            public void run() {
                if (BlackCameraDataProvider.this.mEncoder == null) {
                    BlackCameraDataProvider.this.mEncoder = new MediaCodecEncoder(BlackCameraDataProvider.this.mConfig, BlackCameraDataProvider.this.mOnDataReadyCallback, BlackCameraDataProvider.this.mRootContext);
                }
                if (!BlackCameraDataProvider.this.mEncoder.isStarted()) {
                    BlackCameraDataProvider.this.mEncoder.start();
                }
                try {
                    BlackCameraDataProvider.this.mRunning = true;
                    BlackCameraDataProvider.this.createFrame();
                } finally {
                    BlackCameraDataProvider.this.mHandler.postDelayed(BlackCameraDataProvider.this.mOnFrame, BlackCameraDataProvider.this.mInterval);
                }
            }
        };
        this.mHandler = new Handler();
        this.mRootContext = context;
    }

    @Override
    public void start(VideoCallConfig videoCallConfig) {
        VideoCallConfig videoCallConfig2 = new VideoCallConfig(videoCallConfig);
        this.mConfig = videoCallConfig2;
        videoCallConfig2.size = new VideoSize(videoCallConfig.size);
        this.mConfig.size.fixToActual();
        this.mInterval = 1000 / this.mConfig.preferredFps;
        this.mOnFrame.run();
    }

    public void createFrame() {
        this.mEncoder.onBlankFrame();
    }

    @Override
    public void stop() {
        this.mHandler.removeCallbacks(this.mOnFrame);
        MediaCodecEncoder mediaCodecEncoder = this.mEncoder;
        if (mediaCodecEncoder != null) {
            mediaCodecEncoder.stop();
            this.mEncoder = null;
        }
        this.mRunning = false;
    }

    @Override
    public void pause() {
        this.mHandler.removeCallbacks(this.mOnFrame);
        this.mRunning = false;
    }

    @Override
    public boolean isRunning() {
        return this.mRunning;
    }

    @Override
    public CameraInfo getCurrentCameraInfo() {
        return createCameraInfo();
    }

    @Override
    public void requestKeyframe() {
        this.mEncoder.requestKeyframe();
    }

    private CameraInfo createCameraInfo() {
        CameraInfo cameraInfo = new CameraInfo();
        cameraInfo.hasFlash = false;
        cameraInfo.hasTorch = false;
        cameraInfo.id = sBlackCameraId;
        cameraInfo.name = "BlackCamera";
        cameraInfo.orientation = CameraInfo.Rotation.Rotate_0;
        cameraInfo.position = CameraInfo.Position.Unknown;
        return cameraInfo;
    }

    static boolean canHandleCameraId(String str) {
        return str.equals(sBlackCameraId);
    }
}
