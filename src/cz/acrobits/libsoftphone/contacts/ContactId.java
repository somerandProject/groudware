package cz.acrobits.libsoftphone.contacts;

import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Json;

public final class ContactId implements Parcelable {
    public static final Parcelable.Creator<ContactId> CREATOR = new Parcelable.Creator<ContactId>() {
        static final boolean $assertionsDisabled = false;

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public ContactId createFromParcel(Parcel parcel) {
            return new ContactId(ContactSource.from(parcel.readString()), parcel.readString());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public ContactId[] newArray(int i) {
            return new ContactId[i];
        }
    };

    @JNI
    public String id;

    @JNI
    public ContactSource source;

    @Override
    public int describeContents() {
        return 0;
    }

    @JNI
    public ContactId(ContactSource contactSource, String str) {
        this.source = contactSource;
        this.id = str;
    }

    public static ContactId from(Json.Dict dict) {
        if (dict == null) {
            return null;
        }
        Json json = dict.get(ContactKeyword.SOURCE_ID);
        Json json2 = dict.get(ContactKeyword.CONTACT_ID);
        if (json == null || json2 == null) {
            return null;
        }
        ContactSource from = ContactSource.from(json.asString());
        String asString = json2.asString();
        if (from == null || asString == null) {
            return null;
        }
        return new ContactId(from, asString);
    }

    @JNI
    public String toString() {
        return String.format("[%s:%s]", this.source, this.id);
    }

    @JNI
    public boolean equals(Object obj) {
        if (!(obj instanceof ContactId)) {
            return false;
        }
        ContactId contactId = (ContactId) obj;
        return this.source.equals(contactId.source) && this.id.equals(contactId.id);
    }

    @Override
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.source.value);
        parcel.writeString(this.id);
    }

    @JNI
    public int hashCode() {
        return this.source.hashCode() ^ this.id.hashCode();
    }
}
