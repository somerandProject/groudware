package cz.acrobits.softphone.chime.utils;

import android.app.Activity;
import android.app.Dialog;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.Context;
import android.content.res.Resources;
import android.view.View;
import android.view.inputmethod.InputMethodManager;
import androidx.fragment.app.DialogFragment;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDeviceType;
import com.google.firebase.analytics.FirebaseAnalytics;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.internal.ContactsCount;
import cz.acrobits.softphone.chime.data.ChimeChatMessage;
import cz.acrobits.softphone.chime.data.ChimeMeetingModerator;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.ChimePstnPhoneNumberInfo;
import cz.acrobits.softphone.chime.data.ChimeScheduleMeetingData;
import cz.acrobits.softphone.chime.data.PasswordRequiredType;
import cz.acrobits.util.ToastUtil;
import j$.util.DesugarTimeZone;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.collections.CollectionsKt;
import kotlin.collections.IntIterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;
import kotlin.ranges.CharRange;
import kotlin.ranges.IntRange;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000\u0094\u0001\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0010\f\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\t\u001a\u000e\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f\u001a\u000e\u0010\r\u001a\u00020\n2\u0006\u0010\u000e\u001a\u00020\u000f\u001a\u0019\u0010\u0010\u001a\u00020\u00112\f\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u00140\u0013¢\u0006\u0002\u0010\u0015\u001a\u000e\u0010\u0016\u001a\u00020\n2\u0006\u0010\u000e\u001a\u00020\u000f\u001a\u000e\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u0001\u001a\u001c\u0010\u001a\u001a\u00020\u00012\f\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\u00070\u001c2\u0006\u0010\u001d\u001a\u00020\u001e\u001a\u000e\u0010\u001f\u001a\u00020\u00012\u0006\u0010 \u001a\u00020!\u001a\u0010\u0010\"\u001a\u00020\u00012\b\b\u0002\u0010\u001d\u001a\u00020\u001e\u001a\u000e\u0010#\u001a\u00020\u00012\u0006\u0010$\u001a\u00020%\u001a\u001e\u0010&\u001a\u00020\u001e2\u0006\u0010'\u001a\u00020\u000f2\u0006\u0010(\u001a\u00020\u001e2\u0006\u0010)\u001a\u00020\u001e\u001a\u000e\u0010*\u001a\u00020\u00012\u0006\u0010+\u001a\u00020\u0001\u001a$\u0010,\u001a\u00020\n2\u0006\u0010-\u001a\u00020.2\u0006\u0010/\u001a\u00020\u00012\f\u00100\u001a\b\u0012\u0004\u0012\u00020\u00010\u001c\u001a0\u0010,\u001a\u00020\u00012\u0006\u0010-\u001a\u00020.2\u0006\u0010/\u001a\u00020\u00012\f\u00100\u001a\b\u0012\u0004\u0012\u00020\u00010\u001c2\n\b\u0002\u00101\u001a\u0004\u0018\u00010\n\u001a0\u00102\u001a\u00020\u00012\u0006\u0010-\u001a\u00020.2\u0006\u0010/\u001a\u00020\u00012\f\u00100\u001a\b\u0012\u0004\u0012\u00020\u00010\u001c2\n\b\u0002\u0010\u0012\u001a\u0004\u0018\u00010\u0011\u001a\u0016\u00103\u001a\u00020\n2\u0006\u00104\u001a\u00020\u00012\u0006\u00105\u001a\u00020\u000f\u001a\u0016\u00106\u001a\u0002072\u0006\u00108\u001a\u0002092\u0006\u0010:\u001a\u00020\u001e\u001a\u000e\u0010;\u001a\u00020\u00012\u0006\u0010<\u001a\u00020=\u001a\u0010\u0010>\u001a\u00020\u00012\b\b\u0002\u0010\u001d\u001a\u00020\u001e\u001a\u0019\u0010?\u001a\b\u0012\u0004\u0012\u00020\u00140\u00132\u0006\u0010\u0012\u001a\u00020\u0011¢\u0006\u0002\u0010@\u001a\u000e\u0010A\u001a\u00020B2\u0006\u0010C\u001a\u00020\u0001\u001a\u0016\u0010D\u001a\u00020B2\u0006\u0010C\u001a\u00020\u00012\u0006\u0010E\u001a\u00020\u0001\u001a\u0016\u0010F\u001a\u00020B2\u0006\u0010C\u001a\u00020\u00012\u0006\u0010E\u001a\u00020\u0001\u001a\u0016\u0010G\u001a\u00020\u00012\u0006\u0010H\u001a\u00020B2\u0006\u0010E\u001a\u00020\u0001\u001a\u000e\u0010I\u001a\u00020\u00012\u0006\u0010H\u001a\u00020B\u001a\u0010\u0010J\u001a\u00020\u00182\b\u0010K\u001a\u0004\u0018\u00010L\u001a\u0010\u0010M\u001a\u00020\u000f2\b\u0010N\u001a\u0004\u0018\u00010O\u001a\u0016\u0010P\u001a\u00020\u000f2\u0006\u0010Q\u001a\u00020\u001e2\u0006\u0010R\u001a\u00020\u001e\u001a,\u0010S\u001a\u00020\u00182\b\u0010T\u001a\u0004\u0018\u00010\u00012\b\u0010U\u001a\u0004\u0018\u00010\u00012\u0006\u0010V\u001a\u00020\u000f2\b\b\u0002\u0010W\u001a\u00020\u001e\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0086T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0002\u001a\u00020\u0001X\u0086T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0003\u001a\u00020\u0001X\u0086T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0004\u001a\u00020\u0001X\u0086T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0005\u001a\u00020\u0001X\u0086T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0006\u001a\u00020\u0007X\u0086T¢\u0006\u0002\n\u0000\"\u000e\u0010\b\u001a\u00020\u0007X\u0086T¢\u0006\u0002\n\u0000¨\u0006X"}, d2 = {"DATE_FORMAT_MILLI_SERVICE", "", "DATE_FORMAT_SERVICE", "DATE_FORMAT_USER", "DATE_TIME_FORMAT_USER", "NUMBER_NEW_LINE_FORMAT", "POND_SIGN", "", "SPACE_CHAR", "convertChatMessageToJson", "Lcz/acrobits/ali/Json$Dict;", "chatMessage", "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;", "convertMeetingLockedToJson", "locked", "", "convertModeratorsToJson", "Lcz/acrobits/ali/Json$Array;", "moderators", "", "Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;", "([Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;)Lcz/acrobits/ali/Json$Array;", "convertScreenSharingLockedToJson", "copyText", "", InputWidget.Type.TEXT, "generateAlphaNumericText", "allowedChars", "", "length", "", "getAggregatedMeetingInfo", "room", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "getAlphaNumericPassword", "getAudioDeviceName", "mediaDeviceType", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;", "getColor", "active", "activeColor", "inactiveColor", "getFormattedMeetingId", "meetingId", "getInternalMessage", "messageType", "Lcz/acrobits/softphone/chime/utils/MessageType;", "senderUserId", "receivers", "subMessage", "getInternalPermissionChangedMessage", "getJson", "key", "value", "getLayoutManager", "Landroidx/recyclerview/widget/LinearLayoutManager;", "context", "Landroid/content/Context;", "orientation", "getMeetingEventDescription", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;", "getMessageId", "getModeratorsFromJson", "(Lcz/acrobits/ali/Json$Array;)[Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;", "getParsedDate", "Ljava/util/Date;", "stringDate", "getParsedDateClient", "pattern", "getParsedDateServer", "getStringDateClient", "date", "getStringDateServer", "hideSoftKeyboard", "activity", "Landroid/app/Activity;", "isDialogFragmentShowing", "fragment", "Landroidx/fragment/app/DialogFragment;", "showLargeViewAtPosition", ContactsCount.COUNT, "position", "showMeetingTerminateReason", "name", "role", "terminatedByModerator", "messageResId", "GUI.Softphone_release"}, k = 2, mv = {1, 7, 1}, xi = 48)
public final class ChimeUtilsKt {
    public static final String DATE_FORMAT_MILLI_SERVICE = "yyyy-MM-dd'T'HH:mm:ss.SSS'Z'";
    public static final String DATE_FORMAT_SERVICE = "yyyy-MM-dd'T'HH:mm:ss'Z'";
    public static final String DATE_FORMAT_USER = "MMMM dd, yyyy";
    public static final String DATE_TIME_FORMAT_USER = "MMMM dd, yyyy / HH:mm";
    public static final String NUMBER_NEW_LINE_FORMAT = "\n\n   ";
    public static final char POND_SIGN = '#';
    public static final char SPACE_CHAR = ' ';

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[MediaDeviceType.values().length];
            try {
                iArr[MediaDeviceType.AUDIO_BLUETOOTH.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MediaDeviceType.AUDIO_WIRED_HEADSET.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MediaDeviceType.AUDIO_BUILTIN_SPEAKER.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[MediaDeviceType.AUDIO_HANDSET.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public static final int getColor(boolean z, int i, int i2) {
        if (!z) {
            if (z) {
                throw new NoWhenBranchMatchedException();
            }
            i = i2;
        }
        return AndroidUtil.getColor(i);
    }

    public static final boolean showLargeViewAtPosition(int i, int i2) {
        return i % 2 == 1 && i2 == 0;
    }

    public static final LinearLayoutManager getLayoutManager(Context context, int i) {
        Intrinsics.checkNotNullParameter(context, "context");
        return new LinearLayoutManager(context, i, false);
    }

    public static final void copyText(String text) {
        Intrinsics.checkNotNullParameter(text, "text");
        Object systemService = AndroidUtil.getSystemService("clipboard");
        Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.content.ClipboardManager");
        String str = text;
        ((ClipboardManager) systemService).setPrimaryClip(ClipData.newPlainText(str, str));
    }

    public static String getMessageId$default(int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = 23;
        }
        return getMessageId(i);
    }

    public static final String getMessageId(int i) {
        return generateAlphaNumericText(CollectionsKt.plus((Collection) CollectionsKt.plus((Iterable) new CharRange('A', 'Z'), (Iterable) new CharRange('a', 'z')), (Iterable) new CharRange('0', '9')), i);
    }

    public static String getAlphaNumericPassword$default(int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = 8;
        }
        return getAlphaNumericPassword(i);
    }

    public static final String getAlphaNumericPassword(int i) {
        return generateAlphaNumericText(CollectionsKt.plus((Iterable) new CharRange('a', 'z'), (Iterable) new CharRange('0', '9')), i);
    }

    public static final String generateAlphaNumericText(List<Character> allowedChars, int i) {
        Intrinsics.checkNotNullParameter(allowedChars, "allowedChars");
        IntRange intRange = new IntRange(1, i);
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(intRange, 10));
        Iterator<Integer> it = intRange.iterator();
        while (it.hasNext()) {
            ((IntIterator) it).nextInt();
            arrayList.add(Character.valueOf(((Character) CollectionsKt.random(allowedChars, Random.INSTANCE)).charValue()));
        }
        return CollectionsKt.joinToString$default(arrayList, "", null, null, 0, null, null, 62, null);
    }

    public static final ChimeMeetingModerator[] getModeratorsFromJson(Json.Array moderators) {
        Intrinsics.checkNotNullParameter(moderators, "moderators");
        ArrayList arrayList = new ArrayList();
        Iterator<Json> it = moderators.iterator();
        while (it.hasNext()) {
            Json.Dict asDict = it.next().asDict();
            Intrinsics.checkNotNull(asDict);
            Object obj = asDict.get((Object) "id");
            Intrinsics.checkNotNull(obj);
            String asString = ((Json) obj).asString();
            Intrinsics.checkNotNull(asString);
            Object obj2 = asDict.get((Object) "displayName");
            Intrinsics.checkNotNull(obj2);
            String asString2 = ((Json) obj2).asString();
            Intrinsics.checkNotNull(asString2);
            String cloudUserName = ChimeAccountUtilsKt.getCloudUserName();
            if (cloudUserName == null) {
                cloudUserName = "";
            }
            arrayList.add(new ChimeMeetingModerator(asString, asString2, cloudUserName));
        }
        return (ChimeMeetingModerator[]) arrayList.toArray(new ChimeMeetingModerator[0]);
    }

    public static final Json.Array convertModeratorsToJson(ChimeMeetingModerator[] moderators) {
        Intrinsics.checkNotNullParameter(moderators, "moderators");
        Json.Array array = new Json.Array();
        Json.Dict dict = new Json.Dict();
        for (ChimeMeetingModerator chimeMeetingModerator : moderators) {
            dict.put("id", chimeMeetingModerator.getId());
            dict.put("displayName", chimeMeetingModerator.getDisplayName());
            array.add(dict);
        }
        return array;
    }

    public static final Json.Dict convertChatMessageToJson(ChimeChatMessage chatMessage) {
        Intrinsics.checkNotNullParameter(chatMessage, "chatMessage");
        Json.Dict dict = new Json.Dict();
        dict.put("displayName", chatMessage.getDisplayName());
        Date date = chatMessage.getCreatedAt().toDate();
        Intrinsics.checkNotNullExpressionValue(date, "chatMessage.createdAt.toDate()");
        dict.put("createdAt", getStringDateServer(date));
        dict.put("chatMessageId", chatMessage.getId());
        dict.put(FirebaseAnalytics.Param.CONTENT, chatMessage.getContent());
        return dict;
    }

    public static final Json.Dict convertMeetingLockedToJson(boolean z) {
        return getJson("meetingLocked", z);
    }

    public static final Json.Dict convertScreenSharingLockedToJson(boolean z) {
        return getJson("lockedScreenSharingSession", z);
    }

    public static final Json.Dict getJson(String key, boolean z) {
        Intrinsics.checkNotNullParameter(key, "key");
        Json.Dict dict = new Json.Dict();
        dict.put(key, z);
        return dict;
    }

    public static String getInternalMessage$default(MessageType messageType, String str, List list, Json.Dict dict, int i, Object obj) {
        if ((i & 8) != 0) {
            dict = null;
        }
        return getInternalMessage(messageType, str, list, dict);
    }

    public static final String getInternalMessage(MessageType messageType, String senderUserId, List<String> receivers, Json.Dict dict) {
        Intrinsics.checkNotNullParameter(messageType, "messageType");
        Intrinsics.checkNotNullParameter(senderUserId, "senderUserId");
        Intrinsics.checkNotNullParameter(receivers, "receivers");
        Json.Dict internalMessage = getInternalMessage(messageType, senderUserId, receivers);
        if (dict != null) {
            internalMessage.put(MessageEvent.Attributes.BODY, dict);
        }
        String dict2 = internalMessage.toString(false);
        Intrinsics.checkNotNullExpressionValue(dict2, "message.toString(false)");
        return dict2;
    }

    public static String getInternalPermissionChangedMessage$default(MessageType messageType, String str, List list, Json.Array array, int i, Object obj) {
        if ((i & 8) != 0) {
            array = null;
        }
        return getInternalPermissionChangedMessage(messageType, str, list, array);
    }

    public static final String getInternalPermissionChangedMessage(MessageType messageType, String senderUserId, List<String> receivers, Json.Array array) {
        Intrinsics.checkNotNullParameter(messageType, "messageType");
        Intrinsics.checkNotNullParameter(senderUserId, "senderUserId");
        Intrinsics.checkNotNullParameter(receivers, "receivers");
        Json.Dict internalMessage = getInternalMessage(messageType, senderUserId, receivers);
        if (array != null) {
            internalMessage.put("moderators", array);
        }
        String dict = internalMessage.toString(false);
        Intrinsics.checkNotNullExpressionValue(dict, "message.toString(false)");
        return dict;
    }

    public static final Json.Dict getInternalMessage(MessageType messageType, String senderUserId, List<String> receivers) {
        Intrinsics.checkNotNullParameter(messageType, "messageType");
        Intrinsics.checkNotNullParameter(senderUserId, "senderUserId");
        Intrinsics.checkNotNullParameter(receivers, "receivers");
        Json.Dict dict = new Json.Dict();
        dict.put("messageId", getMessageId$default(0, 1, null));
        dict.put("messageType", messageType.getType());
        dict.put("senderAccountId", senderUserId);
        Json.Array array = new Json.Array();
        Iterator<T> it = receivers.iterator();
        while (it.hasNext()) {
            array.add((String) it.next());
        }
        if (array.size() > 0) {
            dict.put("receivers", array);
        }
        return dict;
    }

    public static final Date getParsedDate(String stringDate) {
        Intrinsics.checkNotNullParameter(stringDate, "stringDate");
        if (stringDate.length() == 0) {
            return new Date();
        }
        try {
            return getParsedDateServer(stringDate, DATE_FORMAT_SERVICE);
        } catch (ParseException unused) {
            return getParsedDateServer(stringDate, DATE_FORMAT_MILLI_SERVICE);
        }
    }

    public static final Date getParsedDateServer(String stringDate, String pattern) {
        Intrinsics.checkNotNullParameter(stringDate, "stringDate");
        Intrinsics.checkNotNullParameter(pattern, "pattern");
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat(pattern, Locale.getDefault());
        simpleDateFormat.setTimeZone(DesugarTimeZone.getTimeZone("GMT"));
        Date parse = simpleDateFormat.parse(stringDate);
        Intrinsics.checkNotNull(parse);
        return parse;
    }

    public static final Date getParsedDateClient(String stringDate, String pattern) {
        Intrinsics.checkNotNullParameter(stringDate, "stringDate");
        Intrinsics.checkNotNullParameter(pattern, "pattern");
        Date parse = new SimpleDateFormat(pattern, Locale.getDefault()).parse(stringDate);
        Intrinsics.checkNotNull(parse);
        return parse;
    }

    public static final String getStringDateClient(Date date, String pattern) {
        Intrinsics.checkNotNullParameter(date, "date");
        Intrinsics.checkNotNullParameter(pattern, "pattern");
        String format = new SimpleDateFormat(pattern, Locale.getDefault()).format(date);
        Intrinsics.checkNotNullExpressionValue(format, "SimpleDateFormat(pattern…etDefault()).format(date)");
        return format;
    }

    public static final String getStringDateServer(Date date) {
        Intrinsics.checkNotNullParameter(date, "date");
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat(DATE_FORMAT_SERVICE, Locale.getDefault());
        simpleDateFormat.setTimeZone(DesugarTimeZone.getTimeZone("GMT"));
        String format = simpleDateFormat.format(date);
        Intrinsics.checkNotNullExpressionValue(format, "serverFormat.format(date)");
        return format;
    }

    public static final boolean isDialogFragmentShowing(DialogFragment dialogFragment) {
        Dialog dialog;
        return ((dialogFragment == null || (dialog = dialogFragment.getDialog()) == null) ? false : dialog.isShowing()) && !(dialogFragment != null ? dialogFragment.isRemoving() : false);
    }

    public static final void hideSoftKeyboard(Activity activity) {
        if ((activity != null ? activity.getCurrentFocus() : null) == null) {
            return;
        }
        Object systemService = activity.getSystemService("input_method");
        Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.view.inputmethod.InputMethodManager");
        InputMethodManager inputMethodManager = (InputMethodManager) systemService;
        View currentFocus = activity.getCurrentFocus();
        inputMethodManager.hideSoftInputFromWindow(currentFocus != null ? currentFocus.getWindowToken() : null, 0);
    }

    public static void showMeetingTerminateReason$default(String str, String str2, boolean z, int i, int i2, Object obj) {
        if ((i2 & 8) != 0) {
            i = -1;
        }
        showMeetingTerminateReason(str, str2, z, i);
    }

    public static final void showMeetingTerminateReason(String str, String str2, boolean z, int i) {
        int i2;
        if (str == null || str2 == null) {
            if (i > 0) {
                ToastUtil.longToast(i);
                return;
            }
            return;
        }
        if (z) {
            i2 = R.string.chime_meeting_moderator_terminated;
        } else if (!z) {
            i2 = R.string.chime_meeting_moderator_dropped_attendee;
        } else {
            throw new NoWhenBranchMatchedException();
        }
        String string = AndroidUtil.getResources().getString(i2, str, AndroidUtil.getResources().getString(R.string.chime_meeting_participant_role_placeholder, str2));
        Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…_role_placeholder, role))");
        ToastUtil.longToast(string);
    }

    public static final String getMeetingEventDescription(ChimeScheduleMeetingData data) throws IllegalArgumentException {
        Intrinsics.checkNotNullParameter(data, "data");
        if (!data.isValid()) {
            throw new IllegalArgumentException("Can't generate description as provided uncompleted data.");
        }
        boolean z = data.getUserDescription().length() > 0;
        if (!z) {
            if (z) {
                throw new NoWhenBranchMatchedException();
            }
            ChimeMeetingRoom room = data.getRoom();
            Intrinsics.checkNotNull(room);
            return getAggregatedMeetingInfo(room);
        }
        Resources resources = AndroidUtil.getResources();
        int i = R.string.chime_meeting_calendar_event_description_pattern;
        ChimeMeetingRoom room2 = data.getRoom();
        Intrinsics.checkNotNull(room2);
        String string = resources.getString(i, data.getUserDescription(), getAggregatedMeetingInfo(room2));
        Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…MeetingInfo(data.room!!))");
        return string;
    }

    public static final String getAggregatedMeetingInfo(ChimeMeetingRoom room) {
        String str;
        String str2;
        String str3;
        String str4;
        Intrinsics.checkNotNullParameter(room, "room");
        String str5 = "";
        if (!(room.getPstnPhoneNumbers().length == 0)) {
            StringBuilder sb = new StringBuilder();
            StringBuilder sb2 = new StringBuilder();
            for (ChimePstnPhoneNumberInfo chimePstnPhoneNumberInfo : room.getPstnPhoneNumbers()) {
                sb.append(NUMBER_NEW_LINE_FORMAT);
                sb.append(chimePstnPhoneNumberInfo.getPhoneNumber());
                sb.append(SPACE_CHAR);
                sb.append(AndroidUtil.getResources().getString(R.string.chime_meeting_participant_role_placeholder, chimePstnPhoneNumberInfo.getDescription()));
                sb2.append(NUMBER_NEW_LINE_FORMAT);
                sb2.append(chimePstnPhoneNumberInfo.getPhoneNumber());
                sb2.append(AndroidUtil.getResources().getString(R.string.chime_meeting_room_dial_in_url_pattern, String.valueOf(room.getId())));
                sb2.append(POND_SIGN);
                if (room.getPasswordRequired() != PasswordRequiredType.NotRequired) {
                    sb2.append(AndroidUtil.getResources().getString(R.string.chime_meeting_room_dial_in_url_pattern, String.valueOf(room.getPstnPassword())));
                }
                sb2.append(SPACE_CHAR);
                sb2.append(AndroidUtil.getResources().getString(R.string.chime_meeting_participant_role_placeholder, chimePstnPhoneNumberInfo.getDescription()));
            }
            str = AndroidUtil.getResources().getString(R.string.chime_meeting_dial_in_numbers_info, sb);
            Intrinsics.checkNotNullExpressionValue(str, "getResources().getString…bers_info, dialInNumbers)");
            str2 = AndroidUtil.getResources().getString(R.string.chime_meeting_room_one_click_dial_in_url_info, sb2);
            Intrinsics.checkNotNullExpressionValue(str2, "getResources().getString…n_url_info, oneClickUrls)");
        } else {
            str = "";
            str2 = str;
        }
        if (room.getPasswordRequired() != PasswordRequiredType.NotRequired) {
            str3 = AndroidUtil.getResources().getString(R.string.chime_meeting_room_password_info, room.getPassword());
            Intrinsics.checkNotNullExpressionValue(str3, "getResources().getString…word_info, room.password)");
            str4 = AndroidUtil.getResources().getString(R.string.chime_meeting_room_dial_in_password_info, String.valueOf(room.getPstnPassword()));
            Intrinsics.checkNotNullExpressionValue(str4, "getResources().getString….pstnPassword.toString())");
        } else {
            str3 = "";
            str4 = str3;
        }
        if (room.getPstnPin() > 0) {
            str5 = AndroidUtil.getResources().getString(R.string.chime_meeting_room_dial_in_pin_info, Long.valueOf(room.getPstnPin()));
            Intrinsics.checkNotNullExpressionValue(str5, "getResources().getString…n_pin_info, room.pstnPin)");
        }
        String string = AndroidUtil.getResources().getString(R.string.chime_meeting_aggregated_meeting_room_info, getFormattedMeetingId(String.valueOf(room.getId())), room.getName(), room.getInvitationLink(), str3, str, str5, str4, str2);
        Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…rdInfo, oneClickUrlsInfo)");
        return string;
    }

    public static final String getFormattedMeetingId(String meetingId) {
        Intrinsics.checkNotNullParameter(meetingId, "meetingId");
        Long longOrNull = StringsKt.toLongOrNull(meetingId);
        int i = 0;
        if ((meetingId.length() == 0) || longOrNull == null) {
            return meetingId;
        }
        StringBuilder sb = new StringBuilder();
        for (int i2 = 0; i < meetingId.length() && i2 < 12; i2++) {
            char charAt = "### ### ####".charAt(i2);
            char charAt2 = meetingId.charAt(i);
            if (charAt == '#') {
                sb.append(charAt2);
                i++;
            } else {
                sb.append(charAt);
            }
        }
        while (i < meetingId.length()) {
            sb.append(meetingId.charAt(i));
            i++;
        }
        String sb2 = sb.toString();
        Intrinsics.checkNotNullExpressionValue(sb2, "formattedId.toString()");
        return sb2;
    }

    public static final String getAudioDeviceName(MediaDeviceType mediaDeviceType) {
        Intrinsics.checkNotNullParameter(mediaDeviceType, "mediaDeviceType");
        int i = WhenMappings.$EnumSwitchMapping$0[mediaDeviceType.ordinal()];
        if (i == 1) {
            String string = AndroidUtil.getResources().getString(R.string.bluetooth);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.bluetooth)");
            return string;
        }
        if (i == 2) {
            String string2 = AndroidUtil.getResources().getString(R.string.headset);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.headset)");
            return string2;
        }
        if (i == 3) {
            String string3 = AndroidUtil.getResources().getString(R.string.speaker);
            Intrinsics.checkNotNullExpressionValue(string3, "getResources().getString(R.string.speaker)");
            return string3;
        }
        if (i != 4) {
            return "";
        }
        String string4 = AndroidUtil.getResources().getString(R.string.chime_meeting_audio_route_earphone);
        Intrinsics.checkNotNullExpressionValue(string4, "getResources().getString…ing_audio_route_earphone)");
        return string4;
    }
}
