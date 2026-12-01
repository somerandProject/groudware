package cz.acrobits.forms.storage;

public interface Storage {
    boolean canSave(String str, Integer num);

    Object load(String str);

    void reset(String str);

    void save(String str, Object obj, Integer num);
}
