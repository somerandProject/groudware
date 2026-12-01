package cz.acrobits.libsoftphone.video;

import android.os.Handler;
import cz.acrobits.ali.Log;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import org.webrtc.EglBase;
import org.webrtc.SurfaceViewRenderer;
import org.webrtc.VideoFrame;

public class ViewsRepository {
    private static final Log LOG = new Log(MediaCodecEncoder.class);
    private volatile EglBase.Context mContext = null;
    private final List<SurfaceViewRenderer> mViews = Collections.synchronizedList(new ArrayList());
    private final List<SurfaceViewRenderer> mPendingViews = Collections.synchronizedList(new ArrayList());
    private final Handler handler = new Handler();

    public synchronized void initialize(EglBase.Context context) {
        this.mContext = context;
        addPendingViews();
    }

    private boolean hasInitialized() {
        return this.mContext != null;
    }

    private void addPendingViews() {
        synchronized (this.mPendingViews) {
            Iterator<SurfaceViewRenderer> it = this.mPendingViews.iterator();
            while (it.hasNext()) {
                addViewToRepository(it.next());
            }
            this.mPendingViews.clear();
        }
    }

    private void addViewToRepository(SurfaceViewRenderer surfaceViewRenderer) {
        synchronized (this.mViews) {
            if (!this.mViews.contains(surfaceViewRenderer)) {
                this.mViews.add(surfaceViewRenderer);
                initRenderer(surfaceViewRenderer, this.mContext);
            }
        }
    }

    public void addView(SurfaceViewRenderer surfaceViewRenderer) {
        if (!hasInitialized()) {
            synchronized (this.mPendingViews) {
                if (!this.mPendingViews.contains(surfaceViewRenderer)) {
                    this.mPendingViews.add(surfaceViewRenderer);
                }
            }
            return;
        }
        addViewToRepository(surfaceViewRenderer);
    }

    public void removeView(SurfaceViewRenderer surfaceViewRenderer) {
        if (!hasInitialized()) {
            synchronized (this.mPendingViews) {
                this.mPendingViews.remove(surfaceViewRenderer);
            }
        } else {
            synchronized (this.mViews) {
                this.mViews.remove(surfaceViewRenderer);
                surfaceViewRenderer.release();
            }
        }
    }

    public void onFrame(VideoFrame videoFrame) {
        synchronized (this.mViews) {
            Iterator<SurfaceViewRenderer> it = this.mViews.iterator();
            while (it.hasNext()) {
                it.next().onFrame(videoFrame);
            }
        }
    }

    public void clearImage() {
        LOG.debug("Clear image");
        synchronized (this.mViews) {
            Iterator<SurfaceViewRenderer> it = this.mViews.iterator();
            while (it.hasNext()) {
                it.next().clearImage();
            }
        }
    }

    public void release() {
        final ArrayList arrayList;
        LOG.debug("Releasing viewsRepository");
        synchronized (this.mViews) {
            arrayList = new ArrayList(this.mViews);
            this.mViews.clear();
        }
        if (arrayList.isEmpty()) {
            return;
        }
        new Thread(new Runnable() {
            @Override
            public final void run() {
                ViewsRepository.lambda$release$0(arrayList);
            }
        }).start();
    }

    static void lambda$release$0(List list) {
        LOG.debug("Releasing %d renderers", Integer.valueOf(list.size()));
        Iterator it = list.iterator();
        while (it.hasNext()) {
            ((SurfaceViewRenderer) it.next()).release();
        }
    }

    public void setMirroring(boolean z) {
        Iterator<SurfaceViewRenderer> it = this.mViews.iterator();
        while (it.hasNext()) {
            it.next().setMirror(z);
        }
    }

    private void initRenderer(final SurfaceViewRenderer surfaceViewRenderer, final EglBase.Context context) {
        this.handler.post(new Runnable() {
            @Override
            public final void run() {
                ViewsRepository.this.m688x8ca81091(surfaceViewRenderer, context);
            }
        });
    }

    public void m688x8ca81091(SurfaceViewRenderer surfaceViewRenderer, EglBase.Context context) {
        synchronized (this.mViews) {
            if (this.mViews.contains(surfaceViewRenderer)) {
                surfaceViewRenderer.initialize(context);
            }
        }
    }
}
