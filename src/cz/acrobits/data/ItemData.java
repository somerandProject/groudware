package cz.acrobits.data;

import cz.acrobits.forms.condition.Condition;

public class ItemData<T> {
    private Condition mCondition;
    private String mDescription;
    private boolean mIsLocked;
    private boolean mShowDescription;
    private String mTitle;
    private T mValue;

    public ItemData(String str, T t, boolean z) {
        this.mDescription = null;
        this.mTitle = str;
        this.mValue = t;
        this.mIsLocked = z;
    }

    public ItemData(String str, String str2, T t, boolean z, boolean z2) {
        this.mDescription = null;
        this.mTitle = str;
        this.mDescription = str2;
        this.mValue = t;
        this.mIsLocked = z;
        this.mShowDescription = z2;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public String getDescription() {
        return this.mDescription;
    }

    public T getValue() {
        return this.mValue;
    }

    public boolean isLocked() {
        return this.mIsLocked;
    }

    public boolean isShowDescription() {
        return this.mShowDescription;
    }

    public void setTitle(String str) {
        this.mTitle = str;
    }

    public void setDescription(String str) {
        this.mDescription = str;
    }

    public void setValue(T t) {
        this.mValue = t;
    }

    public void setLocked(boolean z) {
        this.mIsLocked = z;
    }

    public void setShowDescription(boolean z) {
        this.mShowDescription = z;
    }

    public Condition getCondition() {
        return this.mCondition;
    }

    public void setCondition(Condition condition) {
        this.mCondition = condition;
    }
}
