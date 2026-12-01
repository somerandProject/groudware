package cz.acrobits.libsoftphone.internal;

import android.content.ContentResolver;
import android.content.res.Resources;
import android.database.Cursor;
import android.provider.ContactsContract;
import android.text.TextUtils;
import com.google.android.gms.common.Scopes;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.contacts.ContactKeyword;
import cz.acrobits.libsoftphone.internal.ContactsDataCollectionWork;
import java.util.Arrays;
import java.util.HashSet;

class ContactsIteration extends ContactsDataCollectionWork {
    private static final Log LOG = new Log(ContactsIteration.class);
    private final String[] PROJECTION_ADDRESS;
    private final String[] PROJECTION_EMAIL;
    private final String[] PROJECTION_EVENT;
    private final String[] PROJECTION_NAME;
    private final String[] PROJECTION_NICK;
    private final String[] PROJECTION_NOTE;
    private final String[] PROJECTION_ORGANIZATION;
    private final String[] PROJECTION_PHONE;
    private final String[] PROJECTION_SIP;
    private final String[] PROJECTION_WEBSITE;

    public ContactsIteration(ContactsDataCollectionWork.Callback callback) {
        super(callback);
        this.PROJECTION_ADDRESS = new String[]{"_id", "data4", "data7", "data10", "data8", "data3", "data2", "contact_id"};
        this.PROJECTION_PHONE = new String[]{"_id", "data1", "data2", "data3", "contact_id"};
        this.PROJECTION_EMAIL = new String[]{"data1", "data2", "data3", "contact_id"};
        this.PROJECTION_ORGANIZATION = new String[]{"data1", "contact_id"};
        this.PROJECTION_WEBSITE = new String[]{"data1", "data2", "data3", "contact_id"};
        this.PROJECTION_SIP = new String[]{"data1", "data2", "data3"};
        this.PROJECTION_NAME = new String[]{"data2", "data5", "data3", "data7", "data8", "data9", "data3", "contact_id", "data4", "data6"};
        this.PROJECTION_NICK = new String[]{"data1", "data2", "_id"};
        this.PROJECTION_EVENT = new String[]{"data1", "data2", "mimetype", "contact_id"};
        this.PROJECTION_NOTE = new String[]{"data1", "contact_id"};
    }

    /* JADX WARN: Removed duplicated region for block: B:53:0x0216  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public boolean doWork() throws InterruptedException {
        Cursor prepareDataCursor;
        long j;
        HashSet<String> hashSet;
        HashSet<String> hashSet2;
        HashSet<String> hashSet3;
        long j2;
        char c;
        long currentTimeMillis = System.currentTimeMillis();
        HashSet<String> hashSet4 = new HashSet<>();
        hashSet4.add("mimetype");
        addProjection(this.PROJECTION_NAME, hashSet4);
        addProjection(this.PROJECTION_NICK, hashSet4);
        addProjection(this.PROJECTION_PHONE, hashSet4);
        addProjection(this.PROJECTION_EMAIL, hashSet4);
        addProjection(this.PROJECTION_ADDRESS, hashSet4);
        addProjection(this.PROJECTION_WEBSITE, hashSet4);
        addProjection(this.PROJECTION_SIP, hashSet4);
        addProjection(this.PROJECTION_ORGANIZATION, hashSet4);
        addProjection(this.PROJECTION_EVENT, hashSet4);
        addProjection(this.PROJECTION_NOTE, hashSet4);
        String[] strArr = (String[]) hashSet4.toArray(new String[hashSet4.size()]);
        ContentResolver contentResolver = AndroidUtil.getContext().getContentResolver();
        if (contentResolver == null || (prepareDataCursor = prepareDataCursor(contentResolver, strArr)) == null) {
            return false;
        }
        Resources resources = AndroidUtil.getContext().getResources();
        int columnIndex = prepareDataCursor.getColumnIndex("contact_id");
        int columnIndex2 = prepareDataCursor.getColumnIndex("mimetype");
        try {
            if (!prepareDataCursor.moveToFirst()) {
                prepareDataCursor.close();
            }
        } catch (Exception unused) {
        }
        if (prepareDataCursor.isClosed()) {
            return false;
        }
        long j3 = prepareDataCursor.getLong(columnIndex);
        Json.Dict initContact = initContact(contentResolver, j3);
        Json.Array array = new Json.Array();
        Json.Array array2 = new Json.Array();
        HashSet<String> hashSet5 = new HashSet<>();
        HashSet<String> hashSet6 = new HashSet<>();
        HashSet<String> hashSet7 = new HashSet<>();
        HashSet<String> hashSet8 = new HashSet<>();
        long j4 = 0;
        while (true) {
            try {
                try {
                    if (ensureActive()) {
                        j = currentTimeMillis;
                        try {
                            long j5 = prepareDataCursor.getLong(columnIndex);
                            if (j5 != j3) {
                                finishContact(initContact, array, array2);
                                if (initContact.containsKey("displayName")) {
                                    submitData(initContact);
                                    j4++;
                                } else {
                                    LOG.warning("Contact id %d has no display name", Long.valueOf(j5));
                                }
                                initContact = initContact(contentResolver, j5);
                                Json.Array array3 = new Json.Array();
                                try {
                                    Json.Array array4 = new Json.Array();
                                    try {
                                        HashSet<String> hashSet9 = new HashSet<>();
                                        HashSet<String> hashSet10 = new HashSet<>();
                                        HashSet<String> hashSet11 = new HashSet<>();
                                        j2 = j5;
                                        hashSet3 = new HashSet<>();
                                        array = array3;
                                        hashSet = hashSet10;
                                        array2 = array4;
                                        hashSet2 = hashSet11;
                                        hashSet5 = hashSet9;
                                    } catch (IllegalArgumentException e) {
                                        e = e;
                                        array = array3;
                                        array2 = array4;
                                        LOG.error("Error while getting contact data : " + e.getMessage());
                                        finishContact(initContact, array, array2);
                                        if (initContact.containsKey("displayName")) {
                                        }
                                        LOG.info("Contact iteration took %d ms, got %d contacts", Long.valueOf(System.currentTimeMillis() - j), Long.valueOf(j4));
                                        return true;
                                    }
                                } catch (IllegalArgumentException e2) {
                                    e = e2;
                                    array = array3;
                                }
                            } else {
                                hashSet = hashSet6;
                                hashSet2 = hashSet7;
                                hashSet3 = hashSet8;
                                j2 = j5;
                            }
                            String string = prepareDataCursor.getString(columnIndex2);
                            if (string != null) {
                                switch (string.hashCode()) {
                                    case -1569536764:
                                        if (string.equals("vnd.android.cursor.item/email_v2")) {
                                            c = 3;
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case -1328682538:
                                        if (string.equals("vnd.android.cursor.item/contact_event")) {
                                            c = '\b';
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case -1079224304:
                                        if (string.equals("vnd.android.cursor.item/name")) {
                                            c = 0;
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case -1079210633:
                                        if (string.equals("vnd.android.cursor.item/note")) {
                                            c = '\t';
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case -601229436:
                                        if (string.equals("vnd.android.cursor.item/postal-address_v2")) {
                                            c = 7;
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case 3430506:
                                        if (string.equals("vnd.android.cursor.item/sip_address")) {
                                            c = 5;
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case 456415478:
                                        if (string.equals("vnd.android.cursor.item/website")) {
                                            c = 4;
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case 684173810:
                                        if (string.equals("vnd.android.cursor.item/phone_v2")) {
                                            c = 2;
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case 689862072:
                                        if (string.equals("vnd.android.cursor.item/organization")) {
                                            c = 6;
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case 2034973555:
                                        if (string.equals("vnd.android.cursor.item/nickname")) {
                                            c = 1;
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    default:
                                        c = 65535;
                                        break;
                                }
                                switch (c) {
                                    case 0:
                                        getName(prepareDataCursor, initContact);
                                        break;
                                    case 1:
                                        getNickName(prepareDataCursor, initContact);
                                        break;
                                    case 2:
                                        getPhone(prepareDataCursor, array, hashSet5, resources);
                                        break;
                                    case 3:
                                        getEmail(prepareDataCursor, array, hashSet);
                                        break;
                                    case 4:
                                        getUrl(prepareDataCursor, array, hashSet2);
                                        break;
                                    case 5:
                                        getSipAddress(array, prepareDataCursor, hashSet3, resources);
                                        break;
                                    case 6:
                                        getOrganization(prepareDataCursor, initContact);
                                        break;
                                    case 7:
                                        getAddress(prepareDataCursor, array2, resources);
                                        break;
                                    case '\b':
                                        getBirthday(prepareDataCursor, initContact);
                                        break;
                                    case '\t':
                                        getNotes(prepareDataCursor, initContact);
                                        break;
                                }
                                try {
                                    if (!prepareDataCursor.moveToNext()) {
                                    }
                                } catch (Exception e3) {
                                    Instance.preferences.logException(e3);
                                }
                            }
                            hashSet6 = hashSet;
                            currentTimeMillis = j;
                            long j6 = j2;
                            hashSet8 = hashSet3;
                            hashSet7 = hashSet2;
                            j3 = j6;
                        } catch (IllegalArgumentException e4) {
                            e = e4;
                        }
                    } else {
                        j = currentTimeMillis;
                    }
                } catch (IllegalArgumentException e5) {
                    e = e5;
                    j = currentTimeMillis;
                }
            } finally {
                prepareDataCursor.close();
            }
        }
        finishContact(initContact, array, array2);
        if (initContact.containsKey("displayName")) {
            submitData(initContact);
            j4++;
        }
        LOG.info("Contact iteration took %d ms, got %d contacts", Long.valueOf(System.currentTimeMillis() - j), Long.valueOf(j4));
        return true;
    }

    private Json.Dict initContact(ContentResolver contentResolver, long j) {
        Json.Dict dict = new Json.Dict();
        getVersion(contentResolver, dict, j);
        dict.put(ContactKeyword.CONTACT_ID, String.valueOf(j));
        dict.put(ContactKeyword.SOURCE_ID, "ab");
        byte[] thumbnailPhoto = getThumbnailPhoto(contentResolver, j);
        if (thumbnailPhoto != null && thumbnailPhoto.length > 0) {
            dict.put(ContactKeyword.AVATAR, ContactsUtil.hash(thumbnailPhoto));
        }
        byte[] largePhoto = getLargePhoto(contentResolver, j);
        if (largePhoto != null && largePhoto.length > 0) {
            dict.put(ContactKeyword.LARGE_AVATAR, ContactsUtil.hash(largePhoto));
        }
        Cursor query = contentResolver.query(ContactsContract.Contacts.CONTENT_URI, new String[]{"display_name", "custom_ringtone"}, "_id = ?", new String[]{String.valueOf(j)}, null);
        if (query != null) {
            try {
                if (query.moveToNext()) {
                    String string = query.getString(0);
                    String string2 = query.getString(1);
                    if (string != null) {
                        dict.put("displayName", string);
                    }
                    if (string2 != null) {
                        dict.put(ContactKeyword.RINGTONE, string2);
                    }
                }
            } finally {
                query.close();
            }
        }
        return dict;
    }

    private void finishContact(Json.Dict dict, Json.Array array, Json.Array array2) {
        Json json;
        String asString;
        Json json2;
        if (dict.get("displayName") == null && (json2 = dict.get("company")) != null) {
            dict.put("displayName", json2);
        }
        if (!array.isEmpty()) {
            dict.put("contactEntries", array);
            if (dict.get("displayName") == null) {
                Json.Dict asDict = array.get(0).asDict();
                if (asDict == null || (json = asDict.get("uri")) == null || (asString = json.asString()) == null) {
                    return;
                } else {
                    dict.put("displayName", asString);
                }
            }
        }
        if (array2.isEmpty()) {
            return;
        }
        dict.put(ContactKeyword.CONTACT_ADDRESSES, array2);
    }

    private void addProjection(String[] strArr, HashSet<String> hashSet) {
        hashSet.addAll(Arrays.asList(strArr));
    }

    private void getVersion(ContentResolver contentResolver, Json.Dict dict, long j) {
        try {
            Cursor query = contentResolver.query(ContactsContract.Data.CONTENT_URI, new String[]{ContactKeyword.VERSION}, "contact_id = ?", new String[]{String.valueOf(j)}, null);
            if (query != null) {
                try {
                    if (query.moveToNext()) {
                        String string = query.getString(query.getColumnIndexOrThrow(ContactKeyword.VERSION));
                        if (!TextUtils.isEmpty(string)) {
                            dict.put(ContactKeyword.VERSION, string);
                        }
                    }
                } finally {
                }
            }
            if (query != null) {
                query.close();
            }
        } catch (Exception e) {
            LOG.error("Error while getting contact version : " + e.getMessage());
        }
    }

    private void getPhone(Cursor cursor, Json.Array array, HashSet<String> hashSet, Resources resources) throws IllegalArgumentException {
        String string = cursor.getString(cursor.getColumnIndexOrThrow("data1"));
        if (TextUtils.isEmpty(string) || !hashSet.add(string)) {
            return;
        }
        int i = cursor.getInt(cursor.getColumnIndexOrThrow("data2"));
        String string2 = cursor.getString(cursor.getColumnIndexOrThrow("data3"));
        Json.Dict dict = new Json.Dict();
        dict.put(ContactKeyword.ENTRY_ID, cursor.getString(cursor.getColumnIndexOrThrow("_id")));
        dict.put("uri", string);
        dict.put("type", ContactKeyword.ENTRY_TYPE_TEL);
        if (resources != null) {
            CharSequence typeLabelName = ContactsUtil.getTypeLabelName(resources, i, string2);
            if (!TextUtils.isEmpty(typeLabelName)) {
                dict.put("label", typeLabelName.toString());
            }
        }
        array.add(dict);
    }

    private void getName(Cursor cursor, Json.Dict dict) throws IllegalArgumentException {
        String string = cursor.getString(cursor.getColumnIndexOrThrow("data2"));
        if (!TextUtils.isEmpty(string)) {
            dict.put(ContactKeyword.FIRST_NAME, string);
        }
        String string2 = cursor.getString(cursor.getColumnIndexOrThrow("data5"));
        if (!TextUtils.isEmpty(string2)) {
            dict.put(ContactKeyword.MIDDLE_NAME, string2);
        }
        String string3 = cursor.getString(cursor.getColumnIndexOrThrow("data3"));
        if (!TextUtils.isEmpty(string3)) {
            dict.put(ContactKeyword.LAST_NAME, string3);
        }
        String string4 = cursor.getString(cursor.getColumnIndexOrThrow("data7"));
        if (!TextUtils.isEmpty(string4)) {
            dict.put(ContactKeyword.PHONETIC_FIRST_NAME, string4);
        }
        String string5 = cursor.getString(cursor.getColumnIndexOrThrow("data8"));
        if (!TextUtils.isEmpty(string5)) {
            dict.put(ContactKeyword.PHONETIC_MIDDLE_NAME, string5);
        }
        String string6 = cursor.getString(cursor.getColumnIndexOrThrow("data9"));
        if (!TextUtils.isEmpty(string6)) {
            dict.put(ContactKeyword.PHONETIC_LAST_NAME, string6);
        }
        String string7 = cursor.getString(cursor.getColumnIndexOrThrow("data4"));
        if (!TextUtils.isEmpty(string7)) {
            dict.put(ContactKeyword.NAME_PREFIX, string7);
        }
        String string8 = cursor.getString(cursor.getColumnIndexOrThrow("data6"));
        if (TextUtils.isEmpty(string8)) {
            return;
        }
        dict.put(ContactKeyword.NAME_SUFFIX, string8);
    }

    private void getNickName(Cursor cursor, Json.Dict dict) throws IllegalArgumentException {
        String string = cursor.getString(cursor.getColumnIndexOrThrow("data1"));
        if (TextUtils.isEmpty(string)) {
            return;
        }
        dict.put(ContactKeyword.NICK, string);
    }

    private void getOrganization(Cursor cursor, Json.Dict dict) throws IllegalArgumentException {
        String string = cursor.getString(cursor.getColumnIndexOrThrow("data1"));
        if (!TextUtils.isEmpty(string)) {
            dict.put("company", string);
        }
        String string2 = cursor.getString(cursor.getColumnIndexOrThrow("data4"));
        if (!TextUtils.isEmpty(string2)) {
            dict.put(ContactKeyword.JOB_TITLE, string2);
        }
        String string3 = cursor.getString(cursor.getColumnIndexOrThrow("data5"));
        if (TextUtils.isEmpty(string3)) {
            return;
        }
        dict.put(ContactKeyword.DEPARTMENT, string3);
    }

    private void getBirthday(Cursor cursor, Json.Dict dict) throws IllegalArgumentException {
        String string = cursor.getString(cursor.getColumnIndexOrThrow("data1"));
        if (TextUtils.isEmpty(string)) {
            return;
        }
        dict.put(ContactKeyword.BIRTHDAY, string);
    }

    private void getNotes(Cursor cursor, Json.Dict dict) throws IllegalArgumentException {
        String string = cursor.getString(cursor.getColumnIndexOrThrow("data1"));
        if (TextUtils.isEmpty(string)) {
            return;
        }
        dict.put(ContactKeyword.NOTES, string);
    }

    private void getSipAddress(Json.Array array, Cursor cursor, HashSet<String> hashSet, Resources resources) throws IllegalArgumentException {
        String string = cursor.getString(cursor.getColumnIndexOrThrow("data1"));
        if (TextUtils.isEmpty(string) || !hashSet.add(string)) {
            return;
        }
        int i = cursor.getInt(cursor.getColumnIndexOrThrow("data2"));
        String string2 = cursor.getString(cursor.getColumnIndexOrThrow("data3"));
        Json.Dict dict = new Json.Dict();
        dict.put(ContactKeyword.ENTRY_ID, cursor.getString(cursor.getColumnIndexOrThrow("_id")));
        dict.put("uri", string);
        dict.put("type", ContactKeyword.ENTRY_TYPE_SIP);
        if (resources != null) {
            CharSequence typeLabelName = ContactsUtil.getTypeLabelName(resources, i, string2);
            if (!TextUtils.isEmpty(typeLabelName)) {
                dict.put("label", typeLabelName.toString());
            }
        }
        array.add(dict);
    }

    private void getAddress(Cursor cursor, Json.Array array, Resources resources) throws IllegalArgumentException {
        Json.Dict dict = new Json.Dict();
        dict.put(ContactKeyword.ADDR_ID, cursor.getString(cursor.getColumnIndexOrThrow("_id")));
        String string = cursor.getString(cursor.getColumnIndexOrThrow("data4"));
        if (!TextUtils.isEmpty(string)) {
            dict.put(ContactKeyword.ADDR_STREET, string);
        }
        String string2 = cursor.getString(cursor.getColumnIndexOrThrow("data7"));
        if (!TextUtils.isEmpty(string2)) {
            dict.put(ContactKeyword.ADDR_CITY, string2);
        }
        String string3 = cursor.getString(cursor.getColumnIndexOrThrow("data8"));
        if (!TextUtils.isEmpty(string3)) {
            dict.put("state", string3);
        }
        String string4 = cursor.getString(cursor.getColumnIndexOrThrow("data10"));
        if (!TextUtils.isEmpty(string4)) {
            dict.put(ContactKeyword.ADDR_COUNTRY, string4);
        }
        String string5 = cursor.getString(cursor.getColumnIndexOrThrow("data3"));
        int i = cursor.getInt(cursor.getColumnIndexOrThrow("data2"));
        if (resources != null) {
            CharSequence typeLabel = ContactsContract.CommonDataKinds.StructuredPostal.getTypeLabel(resources, i, string5);
            if (!TextUtils.isEmpty(typeLabel)) {
                dict.put("label", typeLabel.toString());
            }
        }
        array.add(dict);
    }

    private void getEmail(Cursor cursor, Json.Array array, HashSet<String> hashSet) throws IllegalArgumentException {
        String string = cursor.getString(cursor.getColumnIndexOrThrow("data1"));
        if (TextUtils.isEmpty(string) || !hashSet.add(string)) {
            return;
        }
        Json.Dict dict = new Json.Dict();
        dict.put(ContactKeyword.ENTRY_ID, cursor.getString(cursor.getColumnIndexOrThrow("_id")));
        dict.put("uri", string);
        dict.put("type", "email");
        CharSequence typeLabel = ContactsContract.CommonDataKinds.Email.getTypeLabel(getContext().getResources(), cursor.getInt(cursor.getColumnIndexOrThrow("data2")), cursor.getString(cursor.getColumnIndexOrThrow("data3")));
        if (!TextUtils.isEmpty(typeLabel)) {
            dict.put("label", typeLabel.toString());
        }
        array.add(dict);
    }

    private void getUrl(Cursor cursor, Json.Array array, HashSet<String> hashSet) throws IllegalArgumentException {
        String string = cursor.getString(cursor.getColumnIndexOrThrow("data1"));
        if (TextUtils.isEmpty(string) || !hashSet.add(string)) {
            return;
        }
        Json.Dict dict = new Json.Dict();
        dict.put(ContactKeyword.ENTRY_ID, cursor.getString(cursor.getColumnIndexOrThrow("_id")));
        dict.put("uri", string);
        dict.put("type", "url");
        String string2 = cursor.getString(cursor.getColumnIndexOrThrow("data2"));
        if (!TextUtils.isEmpty(string2)) {
            switch (cursor.getInt(cursor.getColumnIndexOrThrow("data2"))) {
                case 0:
                    string2 = "custom";
                    break;
                case 1:
                    string2 = "homepage";
                    break;
                case 2:
                    string2 = "blog";
                    break;
                case 3:
                    string2 = Scopes.PROFILE;
                    break;
                case 4:
                    string2 = "home";
                    break;
                case 5:
                    string2 = "work";
                    break;
                case 6:
                    string2 = "ftp";
                    break;
                case 7:
                    string2 = "other";
                    break;
            }
            dict.put("label", string2);
        }
        array.add(dict);
    }
}
