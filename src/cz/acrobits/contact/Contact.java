package cz.acrobits.contact;

import android.text.TextUtils;
import androidx.core.text.BidiFormatter;
import androidx.core.text.TextDirectionHeuristicsCompat;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.contacts.CloudUsername;
import cz.acrobits.libsoftphone.contacts.ContactId;
import cz.acrobits.libsoftphone.contacts.ContactKeyword;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.theme.Strings;
import cz.acrobits.util.LocaleUtil;
import cz.acrobits.util.Types;
import java.io.File;
import java.util.ArrayList;
import java.util.Iterator;

public class Contact {
    public static final String INTENT_EXTRA_CONTACT = "contact";
    public static final String INTENT_EXTRA_DISPLAY_NAME = "displayName";
    public static final String INTENT_EXTRA_URI = "uri";
    private static final Log LOG = new Log(Contact.class);
    public static final String SECTION_NAME = "sectionName";
    public static final String SORT_KEY = "sortKey";
    private final ArrayList<AddressEntry> mAddresses;
    private String mAppRingtone;
    private Json.Dict mAuxiliary;
    private String mBirthday;
    private CloudUsername mCloudUsername;
    private String mCompany;
    private ContactId mContactId;
    private String mDepartment;
    private String mDisplayName;
    private final ArrayList<Entry> mEmails;
    private String mFirstName;
    private String mFirstSortChar;
    private String mJobTitle;
    private File mLargePhotoPath;
    private String mLastName;
    private String mMiddleName;
    private String mNickName;
    private String mNotes;
    private final ArrayList<Entry> mPhones;
    private File mPhotoPath;
    private String mRingtone;
    private final ArrayList<Entry> mSipAddresses;
    private final ArrayList<Entry> mUrls;

    public static class AddressEntry {
        public String address;
        public String addressId;
        public String label;

        public AddressEntry(AddressEntry addressEntry) {
            this(addressEntry.addressId, addressEntry.address, addressEntry.label);
        }

        public AddressEntry(String str, String str2, String str3) {
            this.addressId = str;
            this.address = str2;
            this.label = str3;
        }
    }

    public static class Entry {
        public String cUri;
        public String entryId;
        public String label;
        public String uri;

        public Entry(Entry entry) {
            this(entry.entryId, entry.uri, entry.cUri, entry.label);
        }

        public Entry(String str, String str2) {
            this(str, str2, str2, null);
        }

        public Entry(String str, String str2, String str3) {
            this(str, str2, str2, str3);
        }

        public Entry(String str, String str2, String str3, String str4) {
            this.entryId = str;
            this.uri = str2;
            this.cUri = str3;
            this.label = str4;
        }
    }

    public Contact(Json.Dict dict) {
        this.mAddresses = new ArrayList<>();
        this.mPhones = new ArrayList<>();
        this.mSipAddresses = new ArrayList<>();
        this.mEmails = new ArrayList<>();
        this.mUrls = new ArrayList<>();
        this.mDisplayName = getLocaleText(Types.asString(dict.get("displayName"), ""));
        this.mFirstName = getLocaleText(Types.asString(dict.get(ContactKeyword.FIRST_NAME), ""));
        this.mMiddleName = getLocaleText(Types.asString(dict.get(ContactKeyword.MIDDLE_NAME), ""));
        this.mLastName = getLocaleText(Types.asString(dict.get(ContactKeyword.LAST_NAME), ""));
        this.mNickName = getLocaleText(Types.asString(dict.get(ContactKeyword.NICK)));
        this.mCompany = getLocaleText(Types.asString(dict.get("company")));
        this.mJobTitle = getLocaleText(Types.asString(dict.get(ContactKeyword.JOB_TITLE)));
        this.mDepartment = getLocaleText(Types.asString(dict.get(ContactKeyword.DEPARTMENT)));
        this.mFirstSortChar = Types.asString(dict.get("sortKey"), "");
        this.mBirthday = getLocaleText(Types.asString(dict.get(ContactKeyword.BIRTHDAY)));
        this.mNotes = getLocaleText(Types.asString(dict.get(ContactKeyword.NOTES)));
        this.mRingtone = Types.asString(dict.get(ContactKeyword.RINGTONE));
        Json json = dict.get(ContactKeyword.AUXILIARY);
        Json.Dict asDict = json != null ? json.asDict() : null;
        this.mAuxiliary = asDict;
        this.mAppRingtone = asDict != null ? Types.asString(asDict.get(ContactKeyword.RINGTONE)) : null;
        this.mContactId = ContactId.from(dict);
        this.mCloudUsername = CloudUsername.from(dict);
        if (this.mContactId == null) {
            LOG.fail("Trying to create a Contact with invalid contact id?");
        } else {
            String asString = Types.asString(dict.get(ContactKeyword.AVATAR));
            if (!TextUtils.isEmpty(asString)) {
                this.mPhotoPath = Instance.Contacts.getAvatarPath(this.mContactId.source, asString);
            }
            String asString2 = Types.asString(dict.get(ContactKeyword.LARGE_AVATAR));
            if (!TextUtils.isEmpty(asString2)) {
                this.mLargePhotoPath = Instance.Contacts.getAvatarPath(this.mContactId.source, asString2);
            } else {
                this.mLargePhotoPath = this.mPhotoPath;
            }
        }
        parseEntries(dict);
        parseAddresses(dict);
    }

    private String getAddress(Json.Dict dict) {
        String[] strArr = {Types.asString(dict.get(ContactKeyword.ADDR_STREET)), Types.asString(dict.get(ContactKeyword.ADDR_CITY)), Types.asString(dict.get("state")), Types.asString(dict.get(ContactKeyword.ADDR_COUNTRY))};
        int i = 0;
        for (int i2 = 0; i2 < 4; i2++) {
            i += strArr[i2] == null ? 0 : 1;
        }
        if (i == 0) {
            return null;
        }
        StringBuilder sb = new StringBuilder();
        for (int i3 = 0; i3 < 4; i3++) {
            String str = strArr[i3];
            if (str != null) {
                sb.append(str);
                i--;
                if (i > 0) {
                    sb.append("\n");
                }
            }
        }
        return sb.toString();
    }

    private Contact(String str) {
        this(str, null);
    }

    public Contact(String str, String str2) {
        this.mAddresses = new ArrayList<>();
        ArrayList<Entry> arrayList = new ArrayList<>();
        this.mPhones = arrayList;
        this.mSipAddresses = new ArrayList<>();
        this.mEmails = new ArrayList<>();
        this.mUrls = new ArrayList<>();
        this.mDisplayName = str;
        this.mFirstSortChar = "";
        arrayList.add(new Entry(null, getLocaleText(str2 != null ? str2 : str)));
    }

    private String getLocaleText(String str) {
        return BidiFormatter.getInstance(LocaleUtil.getDefaultDisplayLocale()).unicodeWrap(str, TextDirectionHeuristicsCompat.ANYRTL_LTR);
    }

    public Entry getPhoneEntryForId(String str) {
        Iterator<Entry> it = this.mPhones.iterator();
        while (it.hasNext()) {
            Entry next = it.next();
            if (next.entryId.equals(str)) {
                return next;
            }
        }
        return null;
    }

    private void parseAddresses(Json.Dict dict) {
        Json.Array asArray = Types.asArray(dict.get(ContactKeyword.CONTACT_ADDRESSES));
        if (asArray == null) {
            return;
        }
        Json.Array.Iterator it = asArray.iterator();
        while (it.hasNext()) {
            Json.Dict asDict = it.next().asDict();
            if (asDict != null) {
                this.mAddresses.add(new AddressEntry(Types.asString(asDict.get(ContactKeyword.ADDR_ID)), getLocaleText(getAddress(asDict)), getLocaleText(Types.asString(asDict.get("label")))));
            }
        }
    }

    private void parseEntries(Json.Dict dict) {
        Json.Array asArray = Types.asArray(dict.get("contactEntries"));
        if (asArray == null) {
            return;
        }
        Json.Array.Iterator it = asArray.iterator();
        while (it.hasNext()) {
            Json.Dict asDict = it.next().asDict();
            if (asDict != null) {
                String asString = Types.asString(asDict.get((Object) ContactKeyword.ENTRY_ID));
                String localeText = getLocaleText(Types.asString(asDict.get((Object) "uri")));
                String asString2 = Types.asString(asDict.get((Object) "type"));
                if (localeText != null && asString2 != null) {
                    Entry entry = new Entry(asString, localeText, getLocaleText(Types.asString(asDict.get((Object) ContactKeyword.CURI), localeText)), getLocaleText(Strings.get(asDict.get((Object) "label"))));
                    if (asString2.equalsIgnoreCase(ContactKeyword.ENTRY_TYPE_TEL) || asString2.equalsIgnoreCase(ContactKeyword.ENTRY_TYPE_SIP)) {
                        this.mPhones.add(entry);
                    } else if (asString2.equalsIgnoreCase("email")) {
                        this.mEmails.add(entry);
                    } else if (asString2.equalsIgnoreCase("url")) {
                        this.mUrls.add(entry);
                    }
                }
            }
        }
    }

    public static Contact create(String str) {
        StreamParty streamParty = new StreamParty(str);
        streamParty.match(Instance.Registration.getDefaultAccountId());
        return create(streamParty.contactId, streamParty.displayName, streamParty.genericUri);
    }

    public static Contact create(ContactId contactId, String str, String str2) {
        if (contactId == null) {
            return str2 == null ? new Contact(str) : new Contact(str, str2);
        }
        Json.Dict dict = Instance.Contacts.get(contactId);
        if (dict == null) {
            return new Contact(str);
        }
        return new Contact(dict);
    }

    public boolean isFake() {
        return this.mContactId == null;
    }

    public Entry getFirstPhone() {
        if (this.mPhones.isEmpty()) {
            return null;
        }
        return this.mPhones.get(0);
    }

    public int hashCode() {
        Entry firstPhone = getFirstPhone();
        return (firstPhone == null ? getDisplayName() : firstPhone.uri).hashCode();
    }

    public String getAppRingtone() {
        return this.mAppRingtone;
    }

    public String getRingtone() {
        return this.mRingtone;
    }

    public ContactId getContactId() {
        return this.mContactId;
    }

    public CloudUsername getCloudUsername() {
        return this.mCloudUsername;
    }

    public String getFirstSortChar() {
        return this.mFirstSortChar;
    }

    public String getDisplayName() {
        return this.mDisplayName;
    }

    public String getFirstName() {
        return this.mFirstName;
    }

    public String getMiddleName() {
        return this.mMiddleName;
    }

    public String getLastName() {
        return this.mLastName;
    }

    public String getNickName() {
        return this.mNickName;
    }

    public String getCompany() {
        return this.mCompany;
    }

    public String getJobTitle() {
        return this.mJobTitle;
    }

    public String getDepartment() {
        return this.mDepartment;
    }

    public File getPhotoPath() {
        return this.mPhotoPath;
    }

    public File getLargePhotoPath() {
        return this.mLargePhotoPath;
    }

    public String getBirthday() {
        return this.mBirthday;
    }

    public ArrayList<AddressEntry> getAddress() {
        return this.mAddresses;
    }

    public String getNotes() {
        return this.mNotes;
    }

    public ArrayList<Entry> getPhones() {
        return this.mPhones;
    }

    public ArrayList<Entry> getSipAddresses() {
        return this.mSipAddresses;
    }

    public ArrayList<Entry> getEmails() {
        return this.mEmails;
    }

    public ArrayList<Entry> getUrls() {
        return this.mUrls;
    }
}
