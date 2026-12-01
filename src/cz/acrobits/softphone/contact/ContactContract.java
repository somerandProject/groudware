package cz.acrobits.softphone.contact;

import android.content.ContentUris;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.provider.ContactsContract;
import android.telephony.PhoneNumberUtils;
import androidx.activity.result.contract.ActivityResultContract;
import com.google.firebase.messaging.Constants;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.contacts.ContactId;
import cz.acrobits.libsoftphone.data.ResolvedPeerAddress;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bv\u0018\u00002\u00020\u0001:\u0002\b\tJ\u001a\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007H\u0016\u0082\u0001\u0002\n\u000b¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/contact/ContactContract;", "", "onResult", "", "resultCode", "", "intent", "Landroid/content/Intent;", "AddContact", "EditContact", "Lcz/acrobits/softphone/contact/ContactContract$AddContact;", "Lcz/acrobits/softphone/contact/ContactContract$EditContact;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ContactContract {

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static boolean onResult(ContactContract contactContract, int i, Intent intent) {
            return i == -1;
        }
    }

    boolean onResult(int resultCode, Intent intent);

    @Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\u0018\u00002\u00020\u00012\u000e\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00040\u0002B\u0005¢\u0006\u0002\u0010\u0005J\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u0003H\u0016J\u001f\u0010\u000b\u001a\u00020\u00042\u0006\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0007H\u0016¢\u0006\u0002\u0010\u000f¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/contact/ContactContract$EditContact;", "Lcz/acrobits/softphone/contact/ContactContract;", "Landroidx/activity/result/contract/ActivityResultContract;", "Lcz/acrobits/libsoftphone/contacts/ContactId;", "", "()V", "createIntent", "Landroid/content/Intent;", "context", "Landroid/content/Context;", "input", "parseResult", "resultCode", "", "intent", "(ILandroid/content/Intent;)Ljava/lang/Boolean;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class EditContact extends ActivityResultContract<ContactId, Boolean> implements ContactContract {
        @Override
        public boolean onResult(int i, Intent intent) {
            return DefaultImpls.onResult(this, i, intent);
        }

        @Override
        public Intent createIntent(Context context, ContactId input) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(input, "input");
            Uri uri = ContactsContract.Contacts.CONTENT_URI;
            String str = input.id;
            Intrinsics.checkNotNullExpressionValue(str, "input.id");
            Uri withAppendedId = ContentUris.withAppendedId(uri, Long.parseLong(str));
            Intrinsics.checkNotNullExpressionValue(withAppendedId, "withAppendedId(ContactsC…T_URI, input.id.toLong())");
            return new Intent("android.intent.action.EDIT", withAppendedId);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public Boolean parseResult(int resultCode, Intent intent) {
            return Boolean.valueOf(onResult(resultCode, intent));
        }
    }

    @Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\u0018\u00002\u00020\u00012\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0003\u0012\u0004\u0012\u00020\u00040\u0002B\u0005¢\u0006\u0002\u0010\u0005J\u001a\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\b\u0010\n\u001a\u0004\u0018\u00010\u0003H\u0016J\u001f\u0010\u000b\u001a\u00020\u00042\u0006\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0007H\u0016¢\u0006\u0002\u0010\u000f¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/contact/ContactContract$AddContact;", "Lcz/acrobits/softphone/contact/ContactContract;", "Landroidx/activity/result/contract/ActivityResultContract;", "", "", "()V", "createIntent", "Landroid/content/Intent;", "context", "Landroid/content/Context;", "input", "parseResult", "resultCode", "", "intent", "(ILandroid/content/Intent;)Ljava/lang/Boolean;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class AddContact extends ActivityResultContract<String, Boolean> implements ContactContract {
        @Override
        public boolean onResult(int i, Intent intent) {
            return DefaultImpls.onResult(this, i, intent);
        }

        @Override
        public Intent createIntent(Context context, String input) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intent intent = new Intent("android.intent.action.INSERT");
            intent.setType("vnd.android.cursor.dir/contact");
            if (input != null) {
                if (PhoneNumberUtils.isGlobalPhoneNumber(new ResolvedPeerAddress(input).get())) {
                    intent.putExtra("phone", input);
                } else {
                    ContentValues contentValues = new ContentValues();
                    contentValues.put("mimetype", "vnd.android.cursor.item/sip_address");
                    contentValues.put("data1", context.getString(R.string.insert_sip_uri, input));
                    intent.putParcelableArrayListExtra(Constants.ScionAnalytics.MessageType.DATA_MESSAGE, CollectionsKt.arrayListOf(contentValues));
                }
            }
            return intent;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public Boolean parseResult(int resultCode, Intent intent) {
            return Boolean.valueOf(onResult(resultCode, intent));
        }
    }
}
