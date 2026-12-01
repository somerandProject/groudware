package cz.acrobits.deeplink.entity;

import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.forms.Item;
import cz.acrobits.util.ParsingUtil;

public final class TelecomNumber implements Parcelable {
    private static final String CONTACT_AUTHORITY = "com.android.contacts";
    public static final Parcelable.Creator<TelecomNumber> CREATOR = new Parcelable.Creator<TelecomNumber>() {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public TelecomNumber createFromParcel(Parcel parcel) {
            return new TelecomNumber(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public TelecomNumber[] newArray(int i) {
            return new TelecomNumber[i];
        }
    };
    private final Uri mContactUri;
    private final String mDomain;
    private final String mNumber;

    @Override
    public int describeContents() {
        return 0;
    }

    public boolean hasNumber() {
        return true;
    }

    public TelecomNumber(String str, String str2, Uri uri) {
        this.mNumber = str;
        this.mDomain = str2;
        this.mContactUri = uri;
    }

    private TelecomNumber(Parcel parcel) {
        this.mNumber = parcel.readString();
        this.mDomain = parcel.readString();
        this.mContactUri = (Uri) parcel.readParcelable(Uri.class.getClassLoader());
    }

    @Override
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mNumber);
        parcel.writeString(this.mDomain);
        parcel.writeParcelable(this.mContactUri, i);
    }

    public static TelecomNumber parse(String str) {
        return parse(Uri.parse(str));
    }

    public static TelecomNumber parse(Uri uri) {
        Uri convertToRFC2396 = ParsingUtil.convertToRFC2396(uri);
        if (convertToRFC2396.getAuthority() == null) {
            return null;
        }
        Uri uri2 = CONTACT_AUTHORITY.equals(convertToRFC2396.getAuthority()) ? convertToRFC2396 : null;
        String userInfo = convertToRFC2396.getUserInfo();
        String host = convertToRFC2396.getHost();
        if (userInfo == null) {
            return new TelecomNumber(convertToRFC2396.getAuthority(), null, uri2);
        }
        return new TelecomNumber(userInfo, host, uri2);
    }

    public String toString() {
        if (!hasNumber()) {
            return "";
        }
        if (!hasDomain()) {
            return this.mNumber;
        }
        return this.mNumber + Item.Attributes._AT + this.mDomain;
    }

    public String getNumber() {
        return this.mNumber;
    }

    public String getDomain() {
        return this.mDomain;
    }

    public boolean isFromContacts() {
        return this.mContactUri != null;
    }

    public Uri getContactUri() {
        return this.mContactUri;
    }

    public boolean hasDomain() {
        return this.mDomain != null;
    }
}
