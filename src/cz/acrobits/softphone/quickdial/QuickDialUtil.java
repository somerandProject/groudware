package cz.acrobits.softphone.quickdial;

import android.content.Context;
import android.graphics.Bitmap;
import android.text.TextUtils;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.mergeable.MergeableNodeAttributes;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;

public class QuickDialUtil {
    private static final Log LOG = new Log(QuickDialUtil.class);

    public static FileInputStream getPhotoFileInputStream(Context context, QuickDialItem quickDialItem) {
        try {
            File pathFromId = SoftphoneGuiContext.instance().pathFromId(quickDialItem.getFileId(), quickDialItem.getFileExt());
            if (pathFromId == null) {
                return null;
            }
            return new FileInputStream(pathFromId);
        } catch (FileNotFoundException unused) {
            return null;
        }
    }

    public static File getPhotoFile(QuickDialItem quickDialItem) {
        if (TextUtils.isEmpty(quickDialItem.getFileId())) {
            return null;
        }
        return SoftphoneGuiContext.instance().pathFromId(quickDialItem.getFileId(), quickDialItem.getFileExt());
    }

    public static QuickDialItem getQuickDialItem(String str) {
        return getStorage().getItem(str);
    }

    public static void savePhoto(Context context, Bitmap bitmap, QuickDialItem quickDialItem) {
        String generateFileId = SoftphoneGuiContext.instance().generateFileId();
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(SoftphoneGuiContext.instance().pathFromId(generateFileId, "png"));
            bitmap.compress(Bitmap.CompressFormat.PNG, 100, fileOutputStream);
            fileOutputStream.close();
            quickDialItem.mergeValue(QuickDial.PORTRAIT_EXT, "png", MergeableNodeAttributes.gui());
            quickDialItem.mergeValue(QuickDial.PORTRAIT, generateFileId, MergeableNodeAttributes.gui());
        } catch (IOException e) {
            LOG.error("Failed to save photo for contact %s: %s", generateFileId, e);
        }
    }

    public static void deleteQuickDial(QuickDialItem quickDialItem) {
        removePhoto(quickDialItem);
        getStorage().deleteItem(quickDialItem.getId());
    }

    public static void removePhoto(QuickDialItem quickDialItem) {
        File pathFromId = SoftphoneGuiContext.instance().pathFromId(quickDialItem.getFileId(), quickDialItem.getFileExt());
        File pathFromId2 = SoftphoneGuiContext.instance().pathFromId(quickDialItem.getDownloadedPortrait(), quickDialItem.getDownloadedPortraitExt());
        if ((pathFromId == null || pathFromId2 == null || !pathFromId.getAbsolutePath().equals(pathFromId2.getAbsolutePath())) && pathFromId.exists()) {
            FileStorageManager.getInstance().delete(pathFromId);
        }
    }

    public static File getDir() {
        return AndroidUtil.getContext().getDir(Constants.ScionAnalytics.MessageType.DATA_MESSAGE, 0);
    }

    public static void migrate() {
        QuickDialMigration.migrate(AndroidUtil.getContext());
    }

    public static void reset() {
        File fileStreamPath = AndroidUtil.getContext().getFileStreamPath("QuickDial.xml");
        if (fileStreamPath == null || !fileStreamPath.exists()) {
            return;
        }
        fileStreamPath.delete();
    }

    public static int getIconSize() {
        return (int) AndroidUtil.getResources().getDimension(R.dimen.dimen_qd_icon);
    }

    public static QuickDialStorage getStorage() {
        return SoftphoneGuiContext.instance().getQuickDialStorage();
    }

    public static boolean showQuickDialEdit() {
        return getQDEditMode().equals(QuickDial.EDITABLE);
    }

    public static String getQDEditMode() {
        String str = SoftphoneGuiContext.instance().quickdialEditMode.get();
        str.hashCode();
        return (str.equals(QuickDial.READ_ONLY) || str.equals(QuickDial.EDITABLE)) ? str : QuickDial.EDITABLE;
    }

    public static int getLastUsedQDMode() {
        return SoftphoneGuiContext.instance().lastUsedQDMode.get().intValue();
    }

    public static void setLastUsedQDMode(int i) {
        SoftphoneGuiContext.instance().lastUsedQDMode.set(Integer.valueOf(i));
    }
}
