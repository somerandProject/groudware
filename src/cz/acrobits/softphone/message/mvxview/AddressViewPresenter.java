package cz.acrobits.softphone.message.mvxview;

import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.libsoftphone.event.history.StreamFetchResult;
import cz.acrobits.libsoftphone.event.history.StreamQuery;
import cz.acrobits.softphone.util.Utils;
import j$.util.Collection;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

public class AddressViewPresenter {
    public EventStream loadUserStream(List<String> list) {
        ArrayList arrayList = new ArrayList();
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            arrayList.add(Utils.getStreamParty(it.next(), null).genericUri);
        }
        if (!arrayList.isEmpty()) {
            StreamQuery streamQuery = new StreamQuery();
            streamQuery.withParties = (String[]) arrayList.toArray(new String[0]);
            StreamFetchResult fetch = Instance.Events.fetch(streamQuery);
            for (int i = 0; i < fetch.streams.length; i++) {
                EventStream eventStream = fetch.streams[i];
                if (!eventStream.isGroupStream() && matchUserStream(arrayList, eventStream)) {
                    return eventStream;
                }
            }
        }
        return null;
    }

    private boolean matchUserStream(Collection<String> collection, EventStream eventStream) {
        Set set = (Set) Collection.EL.stream(eventStream.getStreamParties()).filter(new Predicate() {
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
                return AddressViewPresenter.lambda$matchUserStream$0((StreamParty) obj);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                String str;
                str = ((StreamParty) obj).genericUri;
                return str;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toSet());
        return set.size() == collection.size() && set.containsAll(collection);
    }

    static boolean lambda$matchUserStream$0(StreamParty streamParty) {
        return !streamParty.hasAttribute(StreamParty.Attributes.IS_ME);
    }
}
