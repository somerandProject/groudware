package cz.acrobits.softphone.browser.ipc.mediator;

import cz.acrobits.ali.Json;
import cz.acrobits.contact.Contact;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.contacts.CloudUsername;
import cz.acrobits.libsoftphone.contacts.ContactId;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.softphone.browser.ipc.mediator.IPCCapability;
import cz.acrobits.softphone.contact.ContactLoader;
import cz.acrobits.softphone.contact.ContactPicker;
import cz.acrobits.softphone.contact.NativeContactsCallback;
import cz.acrobits.softphone.contact.NativeContactsContract;
import cz.acrobits.softphone.message.data.Participant;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.io.CloseableKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0018\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016J\f\u0010\u000b\u001a\u00020\f*\u00020\bH\u0002J\u001d\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000e*\b\u0012\u0004\u0012\u00020\u00110\u0010H\u0002¢\u0006\u0002\u0010\u0012J\u001d\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00110\u0010*\b\u0012\u0004\u0012\u00020\u000f0\u000eH\u0002¢\u0006\u0002\u0010\u0014R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;", "Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$ContactSelect;", "contactPicker", "Lcz/acrobits/softphone/contact/ContactPicker;", "(Lcz/acrobits/softphone/contact/ContactPicker;)V", "onContactSelect", "", "contract", "Lcz/acrobits/softphone/contact/NativeContactsContract;", "callback", "Lcz/acrobits/softphone/contact/NativeContactsCallback;", "getConfig", "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;", "toParticipants", "", "Lcz/acrobits/softphone/message/data/Participant;", "", "Lcz/acrobits/libsoftphone/event/StreamParty;", "([Lcz/acrobits/libsoftphone/event/StreamParty;)Ljava/util/List;", "toStreamParties", "(Ljava/util/List;)[Lcz/acrobits/libsoftphone/event/StreamParty;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class DefaultContactSelect implements IPCCapability.ContactSelect {
    private final ContactPicker contactPicker;

    public DefaultContactSelect(ContactPicker contactPicker) {
        Intrinsics.checkNotNullParameter(contactPicker, "contactPicker");
        this.contactPicker = contactPicker;
    }

    @Override
    public void onContactSelect(final NativeContactsContract contract, final NativeContactsCallback callback) {
        Intrinsics.checkNotNullParameter(contract, "contract");
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.contactPicker.pickContacts(getConfig(contract), new Function1<List<? extends Participant>, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public Unit invoke(List<? extends Participant> list) {
                invoke2(list);
                return Unit.INSTANCE;
            }

            /* JADX WARN: Code restructure failed: missing block: B:5:0x000d, code lost:
            
                r5 = r1.toStreamParties(r5);
             */
            /*
                Code decompiled incorrectly, please refer to instructions dump.
            */
            public final void invoke2(List<? extends Participant> list) {
                StreamParty[] defaultSelection;
                NativeContactsCallback nativeContactsCallback = NativeContactsCallback.this;
                DefaultContactSelect defaultContactSelect = this;
                NativeContactsContract nativeContactsContract = contract;
                try {
                    NativeContactsCallback nativeContactsCallback2 = nativeContactsCallback;
                    if (list == null || defaultSelection == null) {
                        defaultSelection = nativeContactsContract.getDefaultSelection();
                    }
                    nativeContactsCallback2.onContactsSelected(defaultSelection);
                    Unit unit = Unit.INSTANCE;
                    CloseableKt.closeFinally(nativeContactsCallback, null);
                } finally {
                }
            }
        });
    }

    private final ContactPicker.ContactPickerConfig getConfig(NativeContactsContract nativeContactsContract) {
        List<Participant> participants = toParticipants(nativeContactsContract.getDefaultSelection());
        int maxNumberOfContactsToPick = nativeContactsContract.getAllowMultipleSelection() ? nativeContactsContract.getMaxNumberOfContactsToPick() : 1;
        String[] allowedContactSourcesArray = nativeContactsContract.getAllowedContactSourcesArray();
        ArrayList arrayList = new ArrayList();
        for (String str : allowedContactSourcesArray) {
            ContactSource from = ContactSource.from(str);
            if (from != null) {
                arrayList.add(from);
            }
        }
        Set set = CollectionsKt.toSet(arrayList);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        if (nativeContactsContract.getShouldReturnUri()) {
            linkedHashSet.add(ContactLoader.ContentFilter.HasPhoneNumber);
        }
        if (nativeContactsContract.getShouldReturnCloudUsername()) {
            linkedHashSet.add(ContactLoader.ContentFilter.HasCloudUsername);
        }
        Unit unit = Unit.INSTANCE;
        return new ContactPicker.ContactPickerConfig(participants, maxNumberOfContactsToPick, set, linkedHashSet, 0, 16, null);
    }

    public final StreamParty[] toStreamParties(List<? extends Participant> list) {
        StreamParty streamParty;
        List<? extends Participant> list2 = list;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(list2, 10));
        for (Participant participant : list2) {
            Contact contact = participant.getContact();
            ArrayList<Contact.Entry> phones = contact.getPhones();
            Intrinsics.checkNotNullExpressionValue(phones, "contact.phones");
            Contact.Entry entry = (Contact.Entry) CollectionsKt.getOrNull(phones, Math.max(participant.getNumberPosition(), 0));
            String str = entry != null ? entry.uri : null;
            CloudUsername cloudUsername = contact.getCloudUsername();
            if (cloudUsername != null) {
                streamParty = new StreamParty(cloudUsername);
            } else if (str != null) {
                streamParty = new StreamParty(str);
            } else {
                streamParty = new StreamParty();
                streamParty.contactId = contact.getContactId();
            }
            arrayList.add(streamParty.match(null));
        }
        return (StreamParty[]) arrayList.toArray(new StreamParty[0]);
    }

    private final List<Participant> toParticipants(StreamParty[] streamPartyArr) {
        Participant participant;
        Json.Dict dict;
        ArrayList arrayList = new ArrayList();
        for (StreamParty streamParty : streamPartyArr) {
            ContactId contactId = streamParty.contactId;
            if (contactId == null || (dict = Instance.Contacts.get(contactId)) == null) {
                participant = null;
            } else {
                Contact contact = new Contact(dict);
                Intrinsics.checkNotNullExpressionValue(contact.getPhones(), "contact.phones");
                int i = -1;
                if (!r5.isEmpty()) {
                    ArrayList<Contact.Entry> phones = contact.getPhones();
                    Intrinsics.checkNotNullExpressionValue(phones, "contact.phones");
                    Iterator<Contact.Entry> it = phones.iterator();
                    int i2 = 0;
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        if (Intrinsics.areEqual(it.next().uri, streamParty.getCurrentTransportUri())) {
                            i = i2;
                            break;
                        }
                        i2++;
                    }
                    i = Math.max(i, 0);
                }
                participant = new Participant(contact, i);
            }
            if (participant != null) {
                arrayList.add(participant);
            }
        }
        return arrayList;
    }
}
