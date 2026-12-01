package cz.acrobits.theme.variant;

import android.content.res.AssetFileDescriptor;
import android.os.ParcelFileDescriptor;
import cz.acrobits.ali.Log;
import cz.acrobits.theme.Theme;
import cz.acrobits.theme.ThemeUtil;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.Locale;

public class ThemeVariant extends Variant {
    private static final Log LOG = Theme.createLog(ThemeVariant.class);
    private final File mPath;

    public ThemeVariant(File file) {
        this.mPath = file;
    }

    @Override
    public InputStream open() {
        try {
            FileInputStream fileInputStream = new FileInputStream(new File(ThemeUtil.getThemePath(), this.mPath.getPath()));
            LOG.debug("Loaded “%s” from theme", this.mPath);
            return fileInputStream;
        } catch (IOException e) {
            LOG.error("Failed to load “%s” from theme: %s", this.mPath, e);
            return null;
        }
    }

    @Override
    public AssetFileDescriptor openFd() {
        try {
            FileInputStream fileInputStream = new FileInputStream(new File(ThemeUtil.getThemePath(), this.mPath.getPath()));
            try {
                ParcelFileDescriptor dup = ParcelFileDescriptor.dup(fileInputStream.getFD());
                LOG.debug("Loaded “%s” from theme", this.mPath);
                AssetFileDescriptor assetFileDescriptor = new AssetFileDescriptor(dup, 0L, dup.getStatSize());
                fileInputStream.close();
                return assetFileDescriptor;
            } finally {
            }
        } catch (IOException e) {
            LOG.error("Failed to load “%s” from theme: %s", this.mPath, e);
            return null;
        }
    }

    @Override
    public String toString() {
        return String.format(Locale.ROOT, "theme:%s", this.mPath);
    }
}
