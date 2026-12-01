package cz.acrobits.libsoftphone.filestorage;

import android.os.Build;
import android.os.FileObserver;
import cz.acrobits.ali.AndroidUtil;
import java.io.File;

public class FileEventObserver extends FileObserver {
    private FileEvent mCurrentFileState;
    private final Listener mListener;

    interface Listener {
        void onFileAccessStateChanged(FileEvent fileEvent);
    }

    public static FileEventObserver create(File file, int i, Listener listener) {
        if (Build.VERSION.SDK_INT >= 29) {
            return new FileEventObserver(file, i, listener);
        }
        return new FileEventObserver(file.getPath(), i, listener);
    }

    private FileEventObserver(String str, int i, Listener listener) {
        super(str, i);
        this.mCurrentFileState = FileEvent.IDLE;
        this.mListener = listener;
    }

    private FileEventObserver(File file, int i, Listener listener) {
        super(file, i);
        this.mCurrentFileState = FileEvent.IDLE;
        this.mListener = listener;
    }

    @Override
    public void onEvent(int i, String str) {
        final FileEvent convert = convert(i);
        if (convert == this.mCurrentFileState) {
            return;
        }
        this.mCurrentFileState = convert;
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                FileEventObserver.this.m542xbea7cda4(convert);
            }
        });
    }

    public void m542xbea7cda4(FileEvent fileEvent) {
        this.mListener.onFileAccessStateChanged(fileEvent);
    }

    private FileEvent convert(int i) {
        if (i == 1) {
            return FileEvent.READ;
        }
        if (i == 2) {
            return FileEvent.WRITE;
        }
        if (i == 8) {
            return FileEvent.CLOSE_WRITE;
        }
        if (i == 16) {
            return FileEvent.CLOSE_READ;
        }
        if (i == 32) {
            return FileEvent.OPEN;
        }
        return FileEvent.IDLE;
    }
}
