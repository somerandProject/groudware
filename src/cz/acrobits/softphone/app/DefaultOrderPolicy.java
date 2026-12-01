package cz.acrobits.softphone.app;

public enum DefaultOrderPolicy {
    ANY(0),
    LAST(1);

    public final Integer order;

    DefaultOrderPolicy(Integer num) {
        this.order = num;
    }
}
