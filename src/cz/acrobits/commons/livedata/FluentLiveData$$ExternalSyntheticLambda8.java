package cz.acrobits.commons.livedata;

import androidx.lifecycle.MediatorLiveData;
import androidx.lifecycle.Observer;

public final class FluentLiveData$$ExternalSyntheticLambda8 implements Observer {
    public final MediatorLiveData f$0;

    public FluentLiveData$$ExternalSyntheticLambda8(MediatorLiveData mediatorLiveData) {
        this.f$0 = mediatorLiveData;
    }

    @Override
    public final void onChanged(Object obj) {
        this.f$0.setValue(obj);
    }
}
