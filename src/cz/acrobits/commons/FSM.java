package cz.acrobits.commons;

import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.Observer;
import com.android.tools.r8.annotations.SynthesizedClass;
import java.util.Objects;
import java.util.Set;

public interface FSM {

    public interface LiveState<T extends FSM> {
        LiveData<T> getLiveData();

        T getState();

        @SynthesizedClass(kind = "$-CC")
        public final class CC<T extends FSM> {
            public static <T extends FSM> LiveState<T> of(final T t, final LiveData<T> liveData) {
                Objects.requireNonNull(t, "state is null");
                Objects.requireNonNull(liveData, "liveData are null");
                return (LiveState<T>) new LiveState<T>() {
                    @Override
                    public T getState() {
                        return (T) FSM.this;
                    }

                    @Override
                    public LiveData<T> getLiveData() {
                        return liveData;
                    }
                };
            }
        }
    }

    public interface MutableLiveState<T extends FSM> extends LiveState<T> {
        @Override
        MutableLiveData<T> getLiveData();

        void postValue(T t);

        void setValue(T t);

        @SynthesizedClass(kind = "$-CC")
        public final class CC<T extends FSM> {
            public static <T extends FSM> MutableLiveState<T> of(final T t) {
                Objects.requireNonNull(t, "state is null");
                final MutableLiveData mutableLiveData = new MutableLiveData(t);
                return (MutableLiveState<T>) new MutableLiveState<T>() {
                    @Override
                    public void postValue(T t2) {
                        MutableLiveData.this.postValue(t2);
                    }

                    @Override
                    public void setValue(T t2) {
                        MutableLiveData.this.setValue(t2);
                    }

                    @Override
                    public T getState() {
                        return (T) t;
                    }

                    @Override
                    public MutableLiveData<T> getLiveData() {
                        return MutableLiveData.this;
                    }
                };
            }
        }
    }

    public final class CC {
        public static <T extends FSM> LiveData<T> of(LifecycleOwner lifecycleOwner, Set<LiveState<T>> set, T t, Set<T> set2) {
            Objects.requireNonNull(lifecycleOwner, "owner is null");
            Objects.requireNonNull(set, "transitions are null");
            Objects.requireNonNull(t, "initial state is null");
            Objects.requireNonNull(set2, "terminal states are null");
            MutableLiveData mutableLiveData = new MutableLiveData(t);
            attach(mutableLiveData, lifecycleOwner, set, t, set2);
            return mutableLiveData;
        }

        public static <T extends FSM> void attach(final MutableLiveData<T> mutableLiveData, final LifecycleOwner lifecycleOwner, final Set<LiveState<T>> set, final T t, final Set<T> set2) {
            for (LiveState<T> liveState : set) {
                if (Objects.equals(liveState.getState(), t)) {
                    final LiveData<T> liveData = liveState.getLiveData();
                    liveData.observe(lifecycleOwner, new Observer<T>() {
                        /* JADX WARN: Incorrect types in method signature: (TT;)V */
                        @Override
                        public void onChanged(FSM fsm) {
                            if (Objects.equals(FSM.this, fsm)) {
                                return;
                            }
                            liveData.removeObserver(this);
                            mutableLiveData.postValue(fsm);
                            if (set2.contains(fsm)) {
                                return;
                            }
                            CC.attach(mutableLiveData, lifecycleOwner, set, fsm, set2);
                        }
                    });
                    return;
                }
            }
        }
    }
}
