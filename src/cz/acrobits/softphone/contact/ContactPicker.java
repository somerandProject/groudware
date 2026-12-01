package cz.acrobits.softphone.contact;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultCaller;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContract;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.softphone.contact.ContactLoader;
import cz.acrobits.softphone.contact.ContactPicker;
import cz.acrobits.softphone.message.data.Participant;
import cz.acrobits.util.QueueingActivityResultLauncher;
import cz.acrobits.util.QueueingCallbackDispatcher;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.ArraysKt;
import kotlin.collections.CollectionsKt;
import kotlin.collections.SetsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001:\u0002\u0010\u0011B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J&\u0010\n\u001a\u00020\u000b2\b\b\u0002\u0010\f\u001a\u00020\u00072\u0014\u0010\r\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\t\u0012\u0004\u0012\u00020\u000b0\u000eJ,\u0010\u000f\u001a\u00020\u000b2\b\b\u0002\u0010\f\u001a\u00020\u00072\u001a\u0010\r\u001a\u0016\u0012\f\u0012\n\u0012\u0004\u0012\u00020\t\u0018\u00010\b\u0012\u0004\u0012\u00020\u000b0\u000eR\"\u0010\u0005\u001a\u0016\u0012\u0004\u0012\u00020\u0007\u0012\f\u0012\n\u0012\u0004\u0012\u00020\t\u0018\u00010\b0\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/contact/ContactPicker;", "", "activityResultCaller", "Landroidx/activity/result/ActivityResultCaller;", "(Landroidx/activity/result/ActivityResultCaller;)V", "launcher", "Lcz/acrobits/util/QueueingActivityResultLauncher;", "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;", "", "Lcz/acrobits/softphone/message/data/Participant;", "pickContact", "", "config", "onResult", "Lkotlin/Function1;", "pickContacts", "ContactPickerConfig", "ContactPickerContract", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ContactPicker {
    private final QueueingActivityResultLauncher<ContactPickerConfig, List<Participant>> launcher;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v5, types: [T, cz.acrobits.util.QueueingCallbackDispatcher] */
    public ContactPicker(ActivityResultCaller activityResultCaller) {
        QueueingCallbackDispatcher queueingCallbackDispatcher;
        Intrinsics.checkNotNullParameter(activityResultCaller, "activityResultCaller");
        QueueingActivityResultLauncher.Companion companion = QueueingActivityResultLauncher.INSTANCE;
        ContactPickerContract contactPickerContract = new ContactPickerContract();
        final Ref.ObjectRef objectRef = new Ref.ObjectRef();
        final ActivityResultLauncher registerForActivityResult = activityResultCaller.registerForActivityResult(contactPickerContract, new ActivityResultCallback() {
            /* JADX WARN: Multi-variable type inference failed */
            @Override
            public final void onActivityResult(List<? extends Participant> list) {
                QueueingCallbackDispatcher queueingCallbackDispatcher2;
                if (Ref.ObjectRef.this.element == 0) {
                    Intrinsics.throwUninitializedPropertyAccessException("queueingCallbackDispatcher");
                    queueingCallbackDispatcher2 = null;
                } else {
                    queueingCallbackDispatcher2 = (QueueingCallbackDispatcher) Ref.ObjectRef.this.element;
                }
                queueingCallbackDispatcher2.onResult(list);
            }
        });
        Intrinsics.checkNotNullExpressionValue(registerForActivityResult, "queueingCallbackDispatch…nResult(it)\n            }");
        objectRef.element = new QueueingCallbackDispatcher(new Function1<ContactPickerConfig, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(ContactPicker.ContactPickerConfig contactPickerConfig) {
                m969invoke(contactPickerConfig);
                return Unit.INSTANCE;
            }

            public final void m969invoke(ContactPicker.ContactPickerConfig contactPickerConfig) {
                ActivityResultLauncher.this.launch(contactPickerConfig);
            }
        });
        if (objectRef.element == 0) {
            Intrinsics.throwUninitializedPropertyAccessException("queueingCallbackDispatcher");
            queueingCallbackDispatcher = null;
        } else {
            queueingCallbackDispatcher = (QueueingCallbackDispatcher) objectRef.element;
        }
        this.launcher = new QueueingActivityResultLauncher<>(queueingCallbackDispatcher);
    }

    public static void pickContact$default(ContactPicker contactPicker, ContactPickerConfig contactPickerConfig, Function1 function1, int i, Object obj) {
        if ((i & 1) != 0) {
            contactPickerConfig = new ContactPickerConfig(null, 0, null, null, 0, 31, null);
        }
        contactPicker.pickContact(contactPickerConfig, function1);
    }

    public final void pickContact(ContactPickerConfig config, final Function1<? super Participant, Unit> onResult) {
        Intrinsics.checkNotNullParameter(config, "config");
        Intrinsics.checkNotNullParameter(onResult, "onResult");
        pickContacts(config.withMaxNumberSelect(1), new Function1<List<? extends Participant>, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Multi-variable type inference failed */
            {
                super(1);
            }

            @Override
            public Unit invoke(List<? extends Participant> list) {
                invoke2(list);
                return Unit.INSTANCE;
            }

            public final void invoke2(List<? extends Participant> list) {
                onResult.invoke(list != null ? (Participant) CollectionsKt.firstOrNull((List) list) : null);
            }
        });
    }

    public static void pickContacts$default(ContactPicker contactPicker, ContactPickerConfig contactPickerConfig, Function1 function1, int i, Object obj) {
        if ((i & 1) != 0) {
            contactPickerConfig = new ContactPickerConfig(null, 0, null, null, 0, 31, null);
        }
        contactPicker.pickContacts(contactPickerConfig, function1);
    }

    public final void pickContacts(ContactPickerConfig config, Function1<? super List<? extends Participant>, Unit> onResult) {
        Intrinsics.checkNotNullParameter(config, "config");
        Intrinsics.checkNotNullParameter(onResult, "onResult");
        this.launcher.launch(config, onResult);
    }

    @Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0002\b\u0002\u0018\u00002\u0016\u0012\u0004\u0012\u00020\u0002\u0012\f\u0012\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u00030\u0001B\u0005¢\u0006\u0002\u0010\u0005J\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u0002H\u0016J\"\u0010\u000b\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u00032\u0006\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0007H\u0016¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerContract;", "Landroidx/activity/result/contract/ActivityResultContract;", "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;", "", "Lcz/acrobits/softphone/message/data/Participant;", "()V", "createIntent", "Landroid/content/Intent;", "context", "Landroid/content/Context;", "input", "parseResult", "resultCode", "", "intent", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    private static final class ContactPickerContract extends ActivityResultContract<ContactPickerConfig, List<? extends Participant>> {
        @Override
        public Intent createIntent(Context context, ContactPickerConfig input) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(input, "input");
            Intent intent = new Intent(context, (Class<?>) ContactPickerActivity.class);
            Bundle bundle = new Bundle();
            bundle.putParcelable(ContactPickerActivity.EXTRA_CONFIG, input);
            intent.putExtra(ContactPickerActivity.EXTRA_PICKER_DATA, bundle);
            return intent;
        }

        @Override
        public List<? extends Participant> parseResult(int resultCode, Intent intent) {
            if (intent == null) {
                return null;
            }
            Bundle bundleExtra = intent.getBundleExtra(ContactPickerActivity.EXTRA_PICKER_DATA);
            return bundleExtra != null ? bundleExtra.getParcelableArrayList(ContactPickerActivity.EXTRA_PARTICIPANTS_LIST) : null;
        }
    }

    @Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000b\n\u0002\b\f\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\b\b\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001BI\u0012\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\b\u0003\u0010\u0005\u001a\u00020\u0006\u0012\u000e\b\u0002\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\b\u0012\u000e\b\u0002\u0010\n\u001a\b\u0012\u0004\u0012\u00020\u000b0\b\u0012\b\b\u0003\u0010\f\u001a\u00020\u0006¢\u0006\u0002\u0010\rJ\u000f\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0006HÆ\u0003J\u000f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\t0\bHÆ\u0003J\u000f\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\u000b0\bHÆ\u0003J\t\u0010\u001e\u001a\u00020\u0006HÆ\u0003JM\u0010\u001f\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\b\b\u0003\u0010\u0005\u001a\u00020\u00062\u000e\b\u0002\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\b2\u000e\b\u0002\u0010\n\u001a\b\u0012\u0004\u0012\u00020\u000b0\b2\b\b\u0003\u0010\f\u001a\u00020\u0006HÆ\u0001J\t\u0010 \u001a\u00020\u0006HÖ\u0001J\u0013\u0010!\u001a\u00020\u00162\b\u0010\"\u001a\u0004\u0018\u00010#HÖ\u0003J\t\u0010$\u001a\u00020\u0006HÖ\u0001J\t\u0010%\u001a\u00020&HÖ\u0001J\u001f\u0010'\u001a\u00020\u00002\u0012\u0010(\u001a\n\u0012\u0006\b\u0001\u0012\u00020\t0)\"\u00020\t¢\u0006\u0002\u0010*J\u001f\u0010+\u001a\u00020\u00002\u0012\u0010,\u001a\n\u0012\u0006\b\u0001\u0012\u00020\u000b0)\"\u00020\u000b¢\u0006\u0002\u0010-J\u0014\u0010.\u001a\u00020\u00002\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003J\u0010\u0010/\u001a\u00020\u00002\b\b\u0001\u0010\u0005\u001a\u00020\u0006J\u0010\u00100\u001a\u00020\u00002\b\b\u0001\u0010\f\u001a\u00020\u0006J\u0019\u00101\u001a\u0002022\u0006\u00103\u001a\u0002042\u0006\u00105\u001a\u00020\u0006HÖ\u0001R\u0017\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\b¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0017\u0010\n\u001a\b\u0012\u0004\u0012\u00020\u000b0\b¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000fR\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0011\u0010\u0015\u001a\u00020\u00168F¢\u0006\u0006\u001a\u0004\b\u0017\u0010\u0018R\u0011\u0010\f\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u0014¨\u00066"}, d2 = {"Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;", "Landroid/os/Parcelable;", "defaultSelection", "", "Lcz/acrobits/softphone/message/data/Participant;", "maxNumberSelect", "", "contactSources", "", "Lcz/acrobits/libsoftphone/contacts/ContactSource;", "contentFilters", "Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;", "titleRes", "(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;I)V", "getContactSources", "()Ljava/util/Set;", "getContentFilters", "getDefaultSelection", "()Ljava/util/List;", "getMaxNumberSelect", "()I", "multiSelect", "", "getMultiSelect", "()Z", "getTitleRes", "component1", "component2", "component3", "component4", "component5", "copy", "describeContents", "equals", "other", "", "hashCode", "toString", "", "withContactSources", "sources", "", "([Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;", "withContentFilters", "filters", "([Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;", "withDefaultSelection", "withMaxNumberSelect", "withTitle", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ContactPickerConfig implements Parcelable {
        public static final Parcelable.Creator<ContactPickerConfig> CREATOR = new Creator();
        private final Set<ContactSource> contactSources;
        private final Set<ContactLoader.ContentFilter> contentFilters;
        private final List<Participant> defaultSelection;
        private final int maxNumberSelect;
        private final int titleRes;

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class Creator implements Parcelable.Creator<ContactPickerConfig> {
            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final ContactPickerConfig createFromParcel(Parcel parcel) {
                Intrinsics.checkNotNullParameter(parcel, "parcel");
                int readInt = parcel.readInt();
                ArrayList arrayList = new ArrayList(readInt);
                for (int i = 0; i != readInt; i++) {
                    arrayList.add(parcel.readParcelable(ContactPickerConfig.class.getClassLoader()));
                }
                ArrayList arrayList2 = arrayList;
                int readInt2 = parcel.readInt();
                int readInt3 = parcel.readInt();
                LinkedHashSet linkedHashSet = new LinkedHashSet(readInt3);
                for (int i2 = 0; i2 != readInt3; i2++) {
                    linkedHashSet.add(ContactSource.valueOf(parcel.readString()));
                }
                LinkedHashSet linkedHashSet2 = linkedHashSet;
                int readInt4 = parcel.readInt();
                LinkedHashSet linkedHashSet3 = new LinkedHashSet(readInt4);
                for (int i3 = 0; i3 != readInt4; i3++) {
                    linkedHashSet3.add(ContactLoader.ContentFilter.valueOf(parcel.readString()));
                }
                return new ContactPickerConfig(arrayList2, readInt2, linkedHashSet2, linkedHashSet3, parcel.readInt());
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final ContactPickerConfig[] newArray(int i) {
                return new ContactPickerConfig[i];
            }
        }

        public ContactPickerConfig() {
            this(null, 0, null, null, 0, 31, null);
        }

        public static ContactPickerConfig copy$default(ContactPickerConfig contactPickerConfig, List list, int i, Set set, Set set2, int i2, int i3, Object obj) {
            if ((i3 & 1) != 0) {
                list = contactPickerConfig.defaultSelection;
            }
            if ((i3 & 2) != 0) {
                i = contactPickerConfig.maxNumberSelect;
            }
            int i4 = i;
            if ((i3 & 4) != 0) {
                set = contactPickerConfig.contactSources;
            }
            Set set3 = set;
            if ((i3 & 8) != 0) {
                set2 = contactPickerConfig.contentFilters;
            }
            Set set4 = set2;
            if ((i3 & 16) != 0) {
                i2 = contactPickerConfig.titleRes;
            }
            return contactPickerConfig.copy(list, i4, set3, set4, i2);
        }

        public final List<Participant> component1() {
            return this.defaultSelection;
        }

        public final int getMaxNumberSelect() {
            return this.maxNumberSelect;
        }

        public final Set<ContactSource> component3() {
            return this.contactSources;
        }

        public final Set<ContactLoader.ContentFilter> component4() {
            return this.contentFilters;
        }

        public final int getTitleRes() {
            return this.titleRes;
        }

        public final ContactPickerConfig copy(List<? extends Participant> defaultSelection, int maxNumberSelect, Set<? extends ContactSource> contactSources, Set<? extends ContactLoader.ContentFilter> contentFilters, int titleRes) {
            Intrinsics.checkNotNullParameter(defaultSelection, "defaultSelection");
            Intrinsics.checkNotNullParameter(contactSources, "contactSources");
            Intrinsics.checkNotNullParameter(contentFilters, "contentFilters");
            return new ContactPickerConfig(defaultSelection, maxNumberSelect, contactSources, contentFilters, titleRes);
        }

        @Override
        public int describeContents() {
            return 0;
        }

        public boolean equals(Object other) {
            if (this == other) {
                return true;
            }
            if (!(other instanceof ContactPickerConfig)) {
                return false;
            }
            ContactPickerConfig contactPickerConfig = (ContactPickerConfig) other;
            return Intrinsics.areEqual(this.defaultSelection, contactPickerConfig.defaultSelection) && this.maxNumberSelect == contactPickerConfig.maxNumberSelect && Intrinsics.areEqual(this.contactSources, contactPickerConfig.contactSources) && Intrinsics.areEqual(this.contentFilters, contactPickerConfig.contentFilters) && this.titleRes == contactPickerConfig.titleRes;
        }

        public int hashCode() {
            return (((((((this.defaultSelection.hashCode() * 31) + this.maxNumberSelect) * 31) + this.contactSources.hashCode()) * 31) + this.contentFilters.hashCode()) * 31) + this.titleRes;
        }

        public String toString() {
            return "ContactPickerConfig(defaultSelection=" + this.defaultSelection + ", maxNumberSelect=" + this.maxNumberSelect + ", contactSources=" + this.contactSources + ", contentFilters=" + this.contentFilters + ", titleRes=" + this.titleRes + ")";
        }

        @Override
        public void writeToParcel(Parcel parcel, int flags) {
            Intrinsics.checkNotNullParameter(parcel, "out");
            List<Participant> list = this.defaultSelection;
            parcel.writeInt(list.size());
            Iterator<Participant> it = list.iterator();
            while (it.hasNext()) {
                parcel.writeParcelable(it.next(), flags);
            }
            parcel.writeInt(this.maxNumberSelect);
            Set<ContactSource> set = this.contactSources;
            parcel.writeInt(set.size());
            Iterator<ContactSource> it2 = set.iterator();
            while (it2.hasNext()) {
                parcel.writeString(it2.next().name());
            }
            Set<ContactLoader.ContentFilter> set2 = this.contentFilters;
            parcel.writeInt(set2.size());
            Iterator<ContactLoader.ContentFilter> it3 = set2.iterator();
            while (it3.hasNext()) {
                parcel.writeString(it3.next().name());
            }
            parcel.writeInt(this.titleRes);
        }

        /* JADX WARN: Multi-variable type inference failed */
        public ContactPickerConfig(List<? extends Participant> defaultSelection, int i, Set<? extends ContactSource> contactSources, Set<? extends ContactLoader.ContentFilter> contentFilters, int i2) {
            Intrinsics.checkNotNullParameter(defaultSelection, "defaultSelection");
            Intrinsics.checkNotNullParameter(contactSources, "contactSources");
            Intrinsics.checkNotNullParameter(contentFilters, "contentFilters");
            this.defaultSelection = defaultSelection;
            this.maxNumberSelect = i;
            this.contactSources = contactSources;
            this.contentFilters = contentFilters;
            this.titleRes = i2;
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public ContactPickerConfig(List list, int i, Set set, Set set2, int i2, int i3, DefaultConstructorMarker defaultConstructorMarker) {
            this(list, r10, r0, r1, i2);
            list = (i3 & 1) != 0 ? CollectionsKt.emptyList() : list;
            int i4 = (i3 & 2) != 0 ? 50 : i;
            Set set3 = (i3 & 4) != 0 ? ArraysKt.toSet(ContactSource.values()) : set;
            Set emptySet = (i3 & 8) != 0 ? SetsKt.emptySet() : set2;
            if ((i3 & 16) != 0) {
                i2 = i4 > 1 ? R.string.select_contacts : R.string.select_contact;
            }
        }

        public final List<Participant> getDefaultSelection() {
            return this.defaultSelection;
        }

        public final int getMaxNumberSelect() {
            return this.maxNumberSelect;
        }

        public final Set<ContactSource> getContactSources() {
            return this.contactSources;
        }

        public final Set<ContactLoader.ContentFilter> getContentFilters() {
            return this.contentFilters;
        }

        public final int getTitleRes() {
            return this.titleRes;
        }

        public final boolean getMultiSelect() {
            return this.maxNumberSelect > 1;
        }

        public final ContactPickerConfig withMaxNumberSelect(int maxNumberSelect) {
            return copy$default(this, null, maxNumberSelect, null, null, 0, 29, null);
        }

        public final ContactPickerConfig withContentFilters(ContactLoader.ContentFilter... filters) {
            Intrinsics.checkNotNullParameter(filters, "filters");
            return copy$default(this, null, 0, null, ArraysKt.toHashSet(filters), 0, 23, null);
        }

        public final ContactPickerConfig withContactSources(ContactSource... sources) {
            Intrinsics.checkNotNullParameter(sources, "sources");
            return copy$default(this, null, 0, ArraysKt.toHashSet(sources), null, 0, 27, null);
        }

        public final ContactPickerConfig withTitle(int titleRes) {
            return copy$default(this, null, 0, null, null, titleRes, 15, null);
        }

        public final ContactPickerConfig withDefaultSelection(List<? extends Participant> defaultSelection) {
            Intrinsics.checkNotNullParameter(defaultSelection, "defaultSelection");
            return copy$default(this, defaultSelection, 0, null, null, 0, 30, null);
        }
    }
}
