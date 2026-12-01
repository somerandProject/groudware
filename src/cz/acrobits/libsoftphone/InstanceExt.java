package cz.acrobits.libsoftphone;

import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.InstanceExt;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.event.CallEvent;
import j$.util.DesugarArrays;
import j$.util.Optional;
import j$.util.function.BiConsumer;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.function.Supplier;
import j$.util.stream.Stream;
import java.util.EnumSet;

public final class InstanceExt {
    private InstanceExt() {
    }

    public static final class Calls {
        private Calls() {
        }

        public static final class Conferences {
            private Conferences() {
            }

            public static Stream<CallEvent> getAllCalls() {
                return DesugarArrays.stream(Instance.Calls.Conferences.list()).flatMap(new Function() {
                    @Override
                    public Function mo1414andThen(Function function) {
                        return Function.CC.$default$andThen(this, function);
                    }

                    @Override
                    public final Object apply(Object obj) {
                        Stream stream;
                        stream = DesugarArrays.stream(Instance.Calls.Conferences.getCalls((String) obj));
                        return stream;
                    }

                    @Override
                    public Function compose(Function function) {
                        return Function.CC.$default$compose(this, function);
                    }
                });
            }

            public static Stream<CallEvent> getAllCalls(String str) {
                return DesugarArrays.stream(Instance.Calls.Conferences.getCalls(str));
            }

            public static Stream<CallEvent> filterCalls(Predicate<? super CallEvent> predicate) {
                return getAllCalls().filter(predicate);
            }

            public static Stream<CallEvent> filterCalls(String str, Predicate<? super CallEvent> predicate) {
                return getAllCalls(str).filter(predicate);
            }

            public static Optional<CallEvent> filterCall(Predicate<? super CallEvent> predicate) {
                return filterCalls(predicate).findFirst();
            }

            public static Optional<CallEvent> filterCall(String str, Predicate<? super CallEvent> predicate) {
                return filterCalls(str, predicate).findFirst();
            }

            public static Optional<CallEvent> filterCallById(final long j) {
                return filterCalls(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        return InstanceExt.Calls.Conferences.lambda$filterCallById$1(j, (CallEvent) obj);
                    }
                }).findFirst();
            }

            static boolean lambda$filterCallById$1(long j, CallEvent callEvent) {
                return callEvent.getEventId() == j;
            }

            public static Optional<CallEvent> filterCallById(String str, final long j) {
                return filterCalls(str, new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        return InstanceExt.Calls.Conferences.lambda$filterCallById$2(j, (CallEvent) obj);
                    }
                }).findFirst();
            }

            static boolean lambda$filterCallById$2(long j, CallEvent callEvent) {
                return callEvent.getEventId() == j;
            }

            public static Stream<CallEvent> filterCallsByState(Call.State state) {
                return filterCallsByState((EnumSet<Call.State>) EnumSet.of(state));
            }

            public static Optional<CallEvent> filterCallByState(Call.State state) {
                return filterCallByState((EnumSet<Call.State>) EnumSet.of(state));
            }

            public static Stream<CallEvent> filterCallsByState(final EnumSet<Call.State> enumSet) {
                return filterCalls(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        boolean contains;
                        contains = enumSet.contains(Instance.Calls.getState((CallEvent) obj));
                        return contains;
                    }
                });
            }

            public static Optional<CallEvent> filterCallByState(final EnumSet<Call.State> enumSet) {
                return filterCall(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        boolean contains;
                        contains = enumSet.contains(Instance.Calls.getState((CallEvent) obj));
                        return contains;
                    }
                });
            }

            public static Stream<CallEvent> filterCallsByState(String str, final EnumSet<Call.State> enumSet) {
                return filterCalls(str, new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        boolean contains;
                        contains = enumSet.contains(Instance.Calls.getState((CallEvent) obj));
                        return contains;
                    }
                });
            }

            public static Optional<CallEvent> filterCallByState(String str, final EnumSet<Call.State> enumSet) {
                return filterCall(str, new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        boolean contains;
                        contains = enumSet.contains(Instance.Calls.getState((CallEvent) obj));
                        return contains;
                    }
                });
            }

            public static void forEachCall(BiConsumer<String, ? super CallEvent> biConsumer) {
                for (String str : Instance.Calls.Conferences.list()) {
                    for (CallEvent callEvent : Instance.Calls.Conferences.getCalls(str)) {
                        biConsumer.accept(str, callEvent);
                    }
                }
            }

            public static void forEachCall(final String str, final BiConsumer<String, ? super CallEvent> biConsumer) {
                getAllCalls(str).forEach(new Consumer() {
                    @Override
                    public final void accept(Object obj) {
                        BiConsumer.this.accept(str, (CallEvent) obj);
                    }

                    @Override
                    public Consumer andThen(Consumer consumer) {
                        return Consumer.CC.$default$andThen(this, consumer);
                    }
                });
            }
        }

        public static Call.HoldStates getHoldStates(CallEvent callEvent) {
            return Instance.Calls.isHeld(callEvent);
        }

        public static <T> T formatHoldStates(CallEvent callEvent, Supplier<T> supplier, Supplier<T> supplier2, Supplier<T> supplier3, Supplier<T> supplier4, T t) {
            return (T) formatHoldStates(getHoldStates(callEvent), supplier, supplier2, supplier3, supplier4, t);
        }

        public static <T> T formatHoldStates(Call.HoldStates holdStates, Supplier<T> supplier, Supplier<T> supplier2, Supplier<T> supplier3, Supplier<T> supplier4, T t) {
            if (holdStates.isLocallyAndRemotelyHeld() && supplier3 != null) {
                return supplier3.get();
            }
            if (holdStates.isLocallyHeld() && supplier != null) {
                return supplier.get();
            }
            if (!holdStates.isRemotelyHeld() || supplier2 == null) {
                return (holdStates.isLocallyOrRemotelyHeld() || supplier4 == null) ? t : supplier4.get();
            }
            return supplier2.get();
        }

        public static boolean isLocallyHeld(CallEvent callEvent) {
            return getHoldStates(callEvent).isLocallyHeld();
        }

        public static boolean isRemotelyHeld(CallEvent callEvent) {
            return getHoldStates(callEvent).isRemotelyHeld();
        }

        public static boolean isLocallyOrRemotelyHeld(CallEvent callEvent) {
            return getHoldStates(callEvent).isLocallyOrRemotelyHeld();
        }
    }
}
