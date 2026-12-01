package cz.acrobits.theme.variant;

import android.content.res.AssetFileDescriptor;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.theme.Theme;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.util.Locale;

public class AssetVariant extends Variant {
    private static final Log LOG = Theme.createLog(AssetVariant.class);
    private final String mPath;

    public AssetVariant(File file) {
        this.mPath = file.getPath();
    }

    @Override
    public InputStream open() {
        try {
            InputStream open = AndroidUtil.getResources().getAssets().open(this.mPath);
            LOG.debug("Loaded “%s” from assets", this.mPath);
            return open;
        } catch (IOException e) {
            LOG.error("Failed to load asset “%s”: %s", this.mPath, e);
            return null;
        }
    }

    @Override
    public AssetFileDescriptor openFd() {
        try {
            AssetFileDescriptor openFd = AndroidUtil.getResources().getAssets().openFd(this.mPath);
            LOG.debug("Loaded “%s” from assets", this.mPath);
            return openFd;
        } catch (IOException e) {
            LOG.error("Failed to load asset “%s”: %s", this.mPath, e);
            return null;
        }
    }

    @Override
    public String toString() {
        return String.format(Locale.ROOT, "asset:%s", this.mPath);
    }
}
