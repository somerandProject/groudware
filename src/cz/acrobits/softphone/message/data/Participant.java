package cz.acrobits.softphone.message.data;

import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.contact.Contact;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.contacts.ContactId;

public class Participant implements Parcelable {
    public static final Parcelable.Creator<Participant> CREATOR = new Parcelable.Creator<Participant>() {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public Participant createFromParcel(Parcel parcel) {
            return new Participant(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public Participant[] newArray(int i) {
            return new Participant[i];
        }
    };
    private final Contact mContact;
    private final int mNumberPosition;

    @Override
    public int describeContents() {
        return 0;
    }

    public Participant(Contact contact, int i) {
        this.mContact = contact;
        this.mNumberPosition = i;
    }

    private Participant(Parcel parcel) {
        ContactId contactId = (ContactId) parcel.readParcelable(ContactId.class.getClassLoader());
        this.mNumberPosition = parcel.readInt();
        if (contactId != null) {
            this.mContact = new Contact(Instance.Contacts.get(contactId));
        } else {
            this.mContact = Contact.create(parcel.readString());
        }
    }

    @Override
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.mContact.getContactId(), i);
        parcel.writeInt(this.mNumberPosition);
        if (this.mContact.getContactId() == null) {
            parcel.writeString(this.mContact.getDisplayName());
        }
    }

    public Contact getContact() {
        return this.mContact;
    }

    public int getNumberPosition() {
        return this.mNumberPosition;
    }
}
