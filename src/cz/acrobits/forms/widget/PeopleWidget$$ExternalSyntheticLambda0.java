package cz.acrobits.forms.widget;

import androidx.lifecycle.Observer;
import cz.acrobits.libsoftphone.event.EventStream;

public final class PeopleWidget$$ExternalSyntheticLambda0 implements Observer {
    public final PeopleWidget f$0;

    public PeopleWidget$$ExternalSyntheticLambda0(PeopleWidget peopleWidget) {
        this.f$0 = peopleWidget;
    }

    @Override
    public final void onChanged(Object obj) {
        this.f$0.displayStreamParties((EventStream) obj);
    }
}
