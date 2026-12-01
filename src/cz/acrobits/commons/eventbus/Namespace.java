package cz.acrobits.commons.eventbus;

public interface Namespace {

    public final class CC {
        public static Namespace $default$parent(Namespace _this) {
            return null;
        }
    }

    Namespace parent();
}
