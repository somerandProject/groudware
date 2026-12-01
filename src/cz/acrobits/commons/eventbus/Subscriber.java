package cz.acrobits.commons.eventbus;

import cz.acrobits.commons.eventbus.Event;
import cz.acrobits.commons.eventbus.Subscriber;
import java.util.ArrayList;
import java.util.List;

@FunctionalInterface
public interface Subscriber<T extends Event> {
    void onEvent(T t, EventOrigin eventOrigin);

    public interface EventOrigin {
        List<StackTraceElement> getStackTrace();

        public final class CC {
            public static List lambda$create$0(List list) {
                return list;
            }

            public static EventOrigin create(final List<StackTraceElement> list) {
                if (list == null) {
                    return new EventOrigin() {
                        @Override
                        public final List getStackTrace() {
                            return new ArrayList();
                        }
                    };
                }
                return new EventOrigin() {
                    @Override
                    public final List getStackTrace() {
                        return Subscriber.EventOrigin.CC.lambda$create$0(list);
                    }
                };
            }
        }
    }
}
