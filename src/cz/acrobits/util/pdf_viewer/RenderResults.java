package cz.acrobits.util.pdf_viewer;

import android.net.Uri;
import android.os.Looper;
import androidx.lifecycle.LiveData;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.util.InternalLiveData;
import cz.acrobits.util.pdf_viewer.RenderResults;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

class RenderResults {
    private static Map<Uri, Content> contentMap = new HashMap();
    private static InternalLiveData<Map<Uri, Content>> renderContent = new InternalLiveData<>(contentMap);

    RenderResults() {
    }

    static LiveData<Map<Uri, Content>> get() {
        return renderContent;
    }

    static synchronized void postRenderContent(final Uri uri, final List<?> list) {
        synchronized (RenderResults.class) {
            if (Thread.currentThread() == Looper.getMainLooper().getThread()) {
                renderContent.updateValue(new InternalLiveData.OnUpdateCallback() {
                    @Override
                    public final void onUpdate(Object obj) {
                        ((Map) obj).put(r0, new RenderResults.Content(uri, list));
                    }
                });
            } else {
                renderContent.updateValueInWorker(new InternalLiveData.OnUpdateCallback() {
                    @Override
                    public final void onUpdate(Object obj) {
                        ((Map) obj).put(r0, new RenderResults.Content(uri, list));
                    }
                });
            }
            AndroidUtil.handler.post(new Runnable() {
                @Override
                public final void run() {
                    RenderResults.contentMap.clear();
                }
            });
        }
    }

    static class Content {
        private List<?> mContent;
        private Uri mUri;

        public Content(Uri uri, List<?> list) {
            this.mUri = uri;
            this.mContent = list;
        }

        public Uri getUri() {
            return this.mUri;
        }

        public List<?> getContent() {
            return this.mContent;
        }
    }
}
