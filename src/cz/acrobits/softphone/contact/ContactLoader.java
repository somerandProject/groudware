package cz.acrobits.softphone.contact;

import android.text.TextUtils;
import android.util.SparseArray;
import android.util.SparseIntArray;
import android.widget.SectionIndexer;
import com.amazonaws.services.chime.sdk.meetings.utils.DefaultModality;
import cz.acrobits.ali.Log;
import cz.acrobits.contact.Contact;
import cz.acrobits.contact.ContactFilter;
import cz.acrobits.contact.ContactFilterHelper;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.contacts.ContactId;
import cz.acrobits.libsoftphone.contacts.ContactIndexField;
import cz.acrobits.libsoftphone.contacts.ContactIterator;
import cz.acrobits.libsoftphone.contacts.ContactQuery;
import cz.acrobits.libsoftphone.contacts.ContactSection;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.index.IndexDocument;
import cz.acrobits.libsoftphone.index.IndexMatch;
import cz.acrobits.libsoftphone.index.IndexQuery;
import cz.acrobits.softphone.contact.ContactLoader;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashSet;
import java.util.Set;

public class ContactLoader implements SectionIndexer {
    private static final Log LOG = new Log(ContactLoader.class);
    private static final int PREFETCH_SIZE = 100;
    private static final int PREFETCH_SIZE_HALF = 50;
    private ArrayList<String> mAlphabetSections;
    private ArrayList<ContactSection> mContactSections;
    private final Set<ContentFilter> mContentFilters;
    private ContactFilter mGuiFilter;
    private int mItemCount;
    private SparseArray<ContactSection> mItemIndexToSection;
    private Listener mListener;
    private final boolean mLoadSections;
    private Items mLoadedItems;
    private LoaderQueryWrapper mQuery;
    private String mSearchString;
    private SparseIntArray mSectionIndexToItemIndex;
    private final Comparator<Item> mSmartContactComparator;

    public enum ContentFilter {
        HasPhoneNumber,
        HasCloudUsername
    }

    public interface Listener {
        void onLoaderItemsChanged();
    }

    public int m966lambda$new$0$czacrobitssoftphonecontactContactLoader(Item item, Item item2) {
        return compare(item.contact.getDisplayName(), item2.contact.getDisplayName());
    }

    private static class Items {
        private final int mIndexOfFirst;
        private final int mIndexOfLast;
        private final ArrayList<Item> mItems;

        public Items(int i, ArrayList<Item> arrayList) {
            this.mIndexOfFirst = i;
            this.mItems = arrayList;
            this.mIndexOfLast = (i + arrayList.size()) - 1;
        }

        public Item getItem(int i) {
            if (hasItem(i)) {
                return this.mItems.get(i - this.mIndexOfFirst);
            }
            return null;
        }

        public boolean hasItem(int i) {
            return i >= this.mIndexOfFirst && i <= this.mIndexOfLast;
        }

        public int getSize() {
            return this.mItems.size();
        }
    }

    public static class Item {
        public Contact contact;
        boolean isHeader;
        private final int section;
        public final String text;

        public Item(String str, int i) {
            this.text = str;
            this.contact = null;
            this.isHeader = true;
            this.section = i;
        }

        public Item(Contact contact, int i) {
            this.text = "";
            this.contact = contact;
            this.isHeader = contact == null;
            this.section = i;
        }
    }

    public ContactLoader(ContactFilter contactFilter, ContentFilter... contentFilterArr) {
        this(true, contactFilter, contentFilterArr);
    }

    public ContactLoader(boolean z, ContactFilter contactFilter, ContentFilter... contentFilterArr) {
        HashSet hashSet = new HashSet();
        this.mContentFilters = hashSet;
        this.mSmartContactComparator = new Comparator() {
            @Override
            public final int compare(Object obj, Object obj2) {
                return ContactLoader.this.m966lambda$new$0$czacrobitssoftphonecontactContactLoader((ContactLoader.Item) obj, (ContactLoader.Item) obj2);
            }
        };
        hashSet.addAll(Arrays.asList(contentFilterArr));
        this.mLoadSections = z;
        setGuiFilter(contactFilter);
    }

    public void setContentFilter(ContentFilter... contentFilterArr) {
        this.mContentFilters.clear();
        this.mContentFilters.addAll(Arrays.asList(contentFilterArr));
    }

    private ContactSource getContactSource() {
        ContactFilter contactFilter = this.mGuiFilter;
        if (contactFilter == null || !ContactFilterHelper.isFilterValid(contactFilter)) {
            return null;
        }
        return this.mGuiFilter.getUnderlyingContactSource();
    }

    public void searchContacts(String str, Integer num) {
        this.mSearchString = str;
        reload(buildQuery(str, num));
    }

    private LoaderQueryWrapper buildQuery(String str, Integer num) {
        ContactSource contactSource = getContactSource();
        boolean isSmartContactFilter = isSmartContactFilter();
        if (contactSource == null && !isSmartContactFilter) {
            return null;
        }
        if (TextUtils.isEmpty(str)) {
            if (isSmartContactFilter) {
                return LoaderQueryWrapper.fromSmartContactIds(Instance.Contacts.Smart.list());
            }
            return LoaderQueryWrapper.fromContactQuery(createQuery(null, this.mContentFilters));
        }
        String[] split = str.split(" ");
        IndexQuery.And and = new IndexQuery.And();
        if (!isSmartContactFilter) {
            and.add(new IndexQuery.Exact("source", contactSource.value));
        }
        for (String str2 : split) {
            IndexQuery.Or or = new IndexQuery.Or();
            or.add(new IndexQuery.Prefix("displayName", str2));
            or.add(new IndexQuery.Prefix(ContactIndexField.DISPLAY_NAME_WITHOUT_DIACRITICS, str2));
            or.add(new IndexQuery.Prefix("company", str2));
            or.add(new IndexQuery.Wildcard("contactEntries", "*" + str2 + "*"));
            and.add(or);
        }
        IndexMatch[] search = Instance.Contacts.search(and, num == null ? 0 : num.intValue(), true, str);
        if (isSmartContactFilter) {
            int length = search.length;
            ContactId[] contactIdArr = new ContactId[length];
            for (int i = 0; i < search.length; i++) {
                IndexMatch indexMatch = search[i];
                String str3 = indexMatch.document.id;
                IndexDocument.Field field = indexMatch.document.fields.get("source");
                if (field == null) {
                    LOG.error("Got null source field in search results!");
                } else {
                    contactIdArr[i] = new ContactId(ContactSource.from(field.value), str3);
                }
            }
            ContactId[] list = Instance.Contacts.Smart.list();
            ArrayList arrayList = new ArrayList();
            for (ContactId contactId : list) {
                for (int i2 = 0; i2 < length; i2++) {
                    if (contactId.equals(contactIdArr[i2])) {
                        arrayList.add(contactId);
                    }
                }
            }
            return LoaderQueryWrapper.fromSmartContactIds((ContactId[]) arrayList.toArray(new ContactId[0]));
        }
        String[] strArr = new String[search.length];
        for (int i3 = 0; i3 < search.length; i3++) {
            strArr[i3] = search[i3].document.id;
        }
        return LoaderQueryWrapper.fromContactQuery(createQuery(strArr, this.mContentFilters));
    }

    public void setGuiFilter(ContactFilter contactFilter) {
        if (this.mGuiFilter == contactFilter) {
            return;
        }
        this.mGuiFilter = contactFilter;
        reload(buildQuery(null, null));
    }

    public void reloadContacts() {
        this.mSearchString = null;
        reload(buildQuery(null, null));
    }

    public Item getItem(int i) {
        Items items = this.mLoadedItems;
        if (items == null || !items.hasItem(i)) {
            this.mLoadedItems = loadContacts(i);
        }
        Item item = this.mLoadedItems.getItem(i);
        if (item != null) {
            return item;
        }
        LOG.error("Returning dummy item!");
        return new Item(DefaultModality.MODALITY_SEPARATOR, 0);
    }

    public int getCount() {
        return this.mItemCount;
    }

    private ContactQuery createQuery(String[] strArr, Set<ContentFilter> set) {
        ContactQuery contactQuery = new ContactQuery();
        contactQuery.onlyWithPhoneNumbers = set.contains(ContentFilter.HasPhoneNumber);
        contactQuery.onlyWithCloudUsernames = set.contains(ContentFilter.HasCloudUsername);
        contactQuery.ids = strArr;
        return contactQuery;
    }

    private Items loadContacts(int i) {
        int max;
        ArrayList arrayList = new ArrayList();
        if (isSmartContactFilter()) {
            for (ContactId contactId : this.mQuery.getSmartContactIds()) {
                arrayList.add(new Item(new Contact(Instance.Contacts.get(contactId)), 0));
            }
            Collections.sort(arrayList, this.mSmartContactComparator);
        } else {
            if (this.mLoadSections) {
                ContactSource contactSource = getContactSource();
                if (contactSource == null) {
                    return null;
                }
                max = Math.max(0, i - 50);
                r2 = this.mItemIndexToSection.get(max) != null ? 1 : 0;
                int sectionForPosition = getSectionForPosition(max);
                ContactIterator iterateAlphabetically = Instance.Contacts.iterateAlphabetically(contactSource, this.mQuery.contactQuery, max - ((r2 ^ 1) + sectionForPosition), 100);
                int i2 = sectionForPosition - r2;
                int i3 = max;
                while (true) {
                    ContactSection contactSection = this.mItemIndexToSection.get(i3);
                    if (contactSection != null) {
                        i2++;
                        arrayList.add(new Item(contactSection.title, i2));
                    } else {
                        if (!iterateAlphabetically.getHasNext()) {
                            break;
                        }
                        arrayList.add(new Item(new Contact(iterateAlphabetically.next()), i2));
                    }
                    i3++;
                }
            } else {
                ContactSource contactSource2 = getContactSource();
                if (contactSource2 == null) {
                    return null;
                }
                max = Math.max(0, i - 50);
                ContactIterator iterateAlphabetically2 = Instance.Contacts.iterateAlphabetically(contactSource2, this.mQuery.contactQuery, max, 100);
                while (iterateAlphabetically2.getHasNext()) {
                    arrayList.add(new Item(new Contact(iterateAlphabetically2.next()), 0));
                }
            }
            r2 = max;
        }
        return new Items(r2, arrayList);
    }

    private void reload(LoaderQueryWrapper loaderQueryWrapper) {
        ContactSource contactSource = getContactSource();
        boolean isSmartContactFilter = isSmartContactFilter();
        if (isSmartContactFilter || !(loaderQueryWrapper == null || contactSource == null)) {
            this.mItemIndexToSection = null;
            this.mSectionIndexToItemIndex = null;
            this.mContactSections = null;
            this.mAlphabetSections = null;
            this.mLoadedItems = null;
            this.mQuery = loaderQueryWrapper;
            if (!isSmartContactFilter) {
                this.mItemCount = 0;
                ContactQuery contactQuery = loaderQueryWrapper.getContactQuery();
                if (contactQuery.ids == null || contactQuery.ids.length > 0) {
                    if (this.mLoadSections) {
                        this.mItemIndexToSection = new SparseArray<>();
                        this.mSectionIndexToItemIndex = new SparseIntArray();
                        this.mContactSections = new ArrayList<>();
                        this.mAlphabetSections = new ArrayList<>();
                        ContactSection[] sections = Instance.Contacts.getSections(contactSource, contactQuery);
                        int length = sections.length;
                        while (r2 < length) {
                            ContactSection contactSection = sections[r2];
                            if (contactSection.count > 0) {
                                this.mContactSections.add(contactSection);
                                this.mAlphabetSections.add(contactSection.title);
                                this.mItemIndexToSection.put(this.mItemCount, contactSection);
                                this.mSectionIndexToItemIndex.put(this.mContactSections.size() - 1, this.mItemCount);
                                this.mItemCount += contactSection.count + 1;
                            }
                            r2++;
                        }
                    } else {
                        this.mItemCount = contactQuery.ids != null ? contactQuery.ids.length : Instance.Contacts.getCount(contactSource);
                    }
                }
            } else {
                this.mItemCount = loaderQueryWrapper.getSmartContactIds() != null ? this.mQuery.getSmartContactIds().length : 0;
            }
            notifyItemsChanged();
        }
    }

    @Override
    public Object[] getSections() {
        ArrayList<String> arrayList = this.mAlphabetSections;
        if (arrayList != null) {
            return arrayList.toArray();
        }
        return null;
    }

    @Override
    public int getPositionForSection(int i) {
        SparseIntArray sparseIntArray = this.mSectionIndexToItemIndex;
        if (sparseIntArray != null) {
            return sparseIntArray.get(i);
        }
        return 0;
    }

    @Override
    public int getSectionForPosition(int i) {
        if (isSmartContactFilter() || !this.mLoadSections) {
            return 0;
        }
        Items items = this.mLoadedItems;
        Item item = items == null ? null : items.getItem(i);
        if (item != null) {
            return item.section;
        }
        int size = this.mItemIndexToSection.size() - 1;
        int i2 = 0;
        while (i2 <= size) {
            int i3 = (i2 + size) >>> 1;
            int keyAt = this.mItemIndexToSection.keyAt(i3);
            if (keyAt < i) {
                if (i3 != this.mItemIndexToSection.size() - 1) {
                    i2 = i3 + 1;
                    if (this.mItemIndexToSection.keyAt(i2) > i) {
                    }
                }
                return i3;
            }
            if (keyAt <= i) {
                return i3;
            }
            size = i3 - 1;
        }
        return 0;
    }

    public boolean isItemHeader(int i) {
        SparseArray<ContactSection> sparseArray = this.mItemIndexToSection;
        return (sparseArray == null || sparseArray.get(i) == null) ? false : true;
    }

    public String getSearchString() {
        return this.mSearchString;
    }

    public ContactFilter getGuiFilter() {
        return this.mGuiFilter;
    }

    public void setListener(Listener listener) {
        this.mListener = listener;
    }

    public void notifyItemsChanged() {
        Listener listener = this.mListener;
        if (listener != null) {
            listener.onLoaderItemsChanged();
        }
    }

    private boolean isSmartContactFilter() {
        return this.mGuiFilter.isSmartContactFilter();
    }

    private int compare(String str, String str2) {
        if (str == str2) {
            return 0;
        }
        if (str == null) {
            return -1;
        }
        if (str2 == null) {
            return 1;
        }
        return str.compareTo(str2);
    }

    private static class LoaderQueryWrapper {
        private ContactQuery contactQuery;
        private ContactId[] smartIds;

        private LoaderQueryWrapper() {
        }

        public static LoaderQueryWrapper fromSmartContactIds(ContactId[] contactIdArr) {
            LoaderQueryWrapper loaderQueryWrapper = new LoaderQueryWrapper();
            loaderQueryWrapper.smartIds = contactIdArr;
            return loaderQueryWrapper;
        }

        public static LoaderQueryWrapper fromContactQuery(ContactQuery contactQuery) {
            LoaderQueryWrapper loaderQueryWrapper = new LoaderQueryWrapper();
            loaderQueryWrapper.contactQuery = contactQuery;
            return loaderQueryWrapper;
        }

        public boolean isSmartContactQuery() {
            return getSmartContactIds() != null;
        }

        public ContactId[] getSmartContactIds() {
            return this.smartIds;
        }

        public ContactQuery getContactQuery() {
            return this.contactQuery;
        }
    }
}
