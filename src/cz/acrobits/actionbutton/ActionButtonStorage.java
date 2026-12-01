package cz.acrobits.actionbutton;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Pointer;
import cz.acrobits.libsoftphone.mergeable.MergeableNodeAttributes;
import java.util.ArrayList;
import java.util.Iterator;

public final class ActionButtonStorage extends Pointer {
    private ArrayList<ChangeCallback> mChangeCallbacks = new ArrayList<>();

    public interface ChangeCallback {
        void onStorageChanged();
    }

    @JNI
    private native void construct();

    @JNI
    public native ActionButtonItem deleteItem(String str);

    @JNI
    public native ActionButtonItem getItem(int i);

    @JNI
    public native int getItemCount();

    @JNI
    public native String getItemId(int i);

    @JNI
    public native int getItemIndex(String str);

    @JNI
    public native boolean mergeItem(ActionButtonItem actionButtonItem, MergeableNodeAttributes mergeableNodeAttributes);

    @JNI
    public native void moveItem(int i, int i2);

    @JNI
    public native void save();

    public ActionButtonStorage() {
        construct();
    }

    public ActionButtonItem getItem(String str) {
        int itemIndex = getItemIndex(str);
        if (itemIndex == -1) {
            return null;
        }
        return getItem(itemIndex);
    }

    @JNI
    public void onStorageChanged() {
        Iterator<ChangeCallback> it = this.mChangeCallbacks.iterator();
        while (it.hasNext()) {
            it.next().onStorageChanged();
        }
    }

    public void registerCallback(ChangeCallback changeCallback) {
        this.mChangeCallbacks.add(changeCallback);
    }

    public void unRegisterCallback(ChangeCallback changeCallback) {
        this.mChangeCallbacks.remove(changeCallback);
    }
}
