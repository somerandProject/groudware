package cz.acrobits.util;

import android.content.ClipData;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Parcelable;
import androidx.activity.result.ActivityResultCaller;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContract;
import com.amazonaws.services.chime.sdk.meetings.internal.video.TURNCredentials;
import cz.acrobits.libsoftphone.filestorage.FileStorage;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.softphone.message.handler.AttachmentWorker;
import cz.acrobits.util.QueueingActivityResultLauncher;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;
import kotlin.jvm.internal.StringCompanionObject;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001:\u0004\u000e\u000f\u0010\u0011B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\"\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00072\u0012\u0010\f\u001a\u000e\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\n0\rR\u001a\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcz/acrobits/util/FileChooser;", "", "activityResultCaller", "Landroidx/activity/result/ActivityResultCaller;", "(Landroidx/activity/result/ActivityResultCaller;)V", "launcher", "Lcz/acrobits/util/QueueingActivityResultLauncher;", "Lcz/acrobits/util/FileChooser$ChooseFileOptions;", "Lcz/acrobits/util/FileChooser$Result;", "chooseFile", "", "options", "onResult", "Lkotlin/Function1;", "ChooseFileOption", "ChooseFileOptions", "Contract", "Result", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class FileChooser {
    private final QueueingActivityResultLauncher<ChooseFileOptions, Result> launcher;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v5, types: [T, cz.acrobits.util.QueueingCallbackDispatcher] */
    public FileChooser(ActivityResultCaller activityResultCaller) {
        QueueingCallbackDispatcher queueingCallbackDispatcher;
        Intrinsics.checkNotNullParameter(activityResultCaller, "activityResultCaller");
        QueueingActivityResultLauncher.Companion companion = QueueingActivityResultLauncher.INSTANCE;
        Contract contract = new Contract();
        Ref.ObjectRef objectRef = new Ref.ObjectRef();
        ActivityResultLauncher registerForActivityResult = activityResultCaller.registerForActivityResult(contract, new QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1(objectRef));
        Intrinsics.checkNotNullExpressionValue(registerForActivityResult, "queueingCallbackDispatch…nResult(it)\n            }");
        objectRef.element = new QueueingCallbackDispatcher(new QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$1(registerForActivityResult));
        if (objectRef.element == 0) {
            Intrinsics.throwUninitializedPropertyAccessException("queueingCallbackDispatcher");
            queueingCallbackDispatcher = null;
        } else {
            queueingCallbackDispatcher = (QueueingCallbackDispatcher) objectRef.element;
        }
        this.launcher = new QueueingActivityResultLauncher<>(queueingCallbackDispatcher);
    }

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bv\u0018\u00002\u00020\u0001:\u0002\u0002\u0003\u0082\u0001\u0002\u0004\u0005¨\u0006\u0006"}, d2 = {"Lcz/acrobits/util/FileChooser$Result;", "", "Error", "Success", "Lcz/acrobits/util/FileChooser$Result$Error;", "Lcz/acrobits/util/FileChooser$Result$Success;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Result {

        @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u0001:\u0002\u0003\u0004B\u0007\b\u0004¢\u0006\u0002\u0010\u0002\u0082\u0001\u0002\u0005\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/util/FileChooser$Result$Success;", "Lcz/acrobits/util/FileChooser$Result;", "()V", "Multiple", "Single", "Lcz/acrobits/util/FileChooser$Result$Success$Multiple;", "Lcz/acrobits/util/FileChooser$Result$Success$Single;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static abstract class Success implements Result {
            public Success(DefaultConstructorMarker defaultConstructorMarker) {
                this();
            }

            private Success() {
            }

            @Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\fHÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0011"}, d2 = {"Lcz/acrobits/util/FileChooser$Result$Success$Single;", "Lcz/acrobits/util/FileChooser$Result$Success;", "uri", "Landroid/net/Uri;", "(Landroid/net/Uri;)V", "getUri", "()Landroid/net/Uri;", "component1", "copy", "equals", "", "other", "", "hashCode", "", "toString", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
            public static final class Single extends Success {
                private final Uri uri;

                public static Single copy$default(Single single, Uri uri, int i, Object obj) {
                    if ((i & 1) != 0) {
                        uri = single.uri;
                    }
                    return single.copy(uri);
                }

                public final Uri getUri() {
                    return this.uri;
                }

                public final Single copy(Uri uri) {
                    Intrinsics.checkNotNullParameter(uri, "uri");
                    return new Single(uri);
                }

                public boolean equals(Object other) {
                    if (this == other) {
                        return true;
                    }
                    return (other instanceof Single) && Intrinsics.areEqual(this.uri, ((Single) other).uri);
                }

                public int hashCode() {
                    return this.uri.hashCode();
                }

                public String toString() {
                    return "Single(uri=" + this.uri + ")";
                }

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                public Single(Uri uri) {
                    super(null);
                    Intrinsics.checkNotNullParameter(uri, "uri");
                    this.uri = uri;
                }

                public final Uri getUri() {
                    return this.uri;
                }
            }

            @Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u0013\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0005J\u000f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\u0019\u0010\t\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0001J\u0013\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\rHÖ\u0003J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001J\t\u0010\u0010\u001a\u00020\u0011HÖ\u0001R\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\u0012"}, d2 = {"Lcz/acrobits/util/FileChooser$Result$Success$Multiple;", "Lcz/acrobits/util/FileChooser$Result$Success;", TURNCredentials.TURN_CREDENTIALS_RESULT_URIS, "", "Landroid/net/Uri;", "(Ljava/util/List;)V", "getUris", "()Ljava/util/List;", "component1", "copy", "equals", "", "other", "", "hashCode", "", "toString", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
            public static final class Multiple extends Success {
                private final List<Uri> uris;

                /* JADX WARN: Multi-variable type inference failed */
                public static Multiple copy$default(Multiple multiple, List list, int i, Object obj) {
                    if ((i & 1) != 0) {
                        list = multiple.uris;
                    }
                    return multiple.copy(list);
                }

                public final List<Uri> component1() {
                    return this.uris;
                }

                public final Multiple copy(List<? extends Uri> uris) {
                    Intrinsics.checkNotNullParameter(uris, "uris");
                    return new Multiple(uris);
                }

                public boolean equals(Object other) {
                    if (this == other) {
                        return true;
                    }
                    return (other instanceof Multiple) && Intrinsics.areEqual(this.uris, ((Multiple) other).uris);
                }

                public int hashCode() {
                    return this.uris.hashCode();
                }

                public String toString() {
                    return "Multiple(uris=" + this.uris + ")";
                }

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                /* JADX WARN: Multi-variable type inference failed */
                public Multiple(List<? extends Uri> uris) {
                    super(null);
                    Intrinsics.checkNotNullParameter(uris, "uris");
                    this.uris = uris;
                }

                public final List<Uri> getUris() {
                    return this.uris;
                }
            }
        }

        @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bv\u0018\u00002\u00020\u0001:\u0003\u0002\u0003\u0004\u0082\u0001\u0003\u0005\u0006\u0007¨\u0006\b"}, d2 = {"Lcz/acrobits/util/FileChooser$Result$Error;", "Lcz/acrobits/util/FileChooser$Result;", "Canceled", "NoneSelected", "Unknown", "Lcz/acrobits/util/FileChooser$Result$Error$Canceled;", "Lcz/acrobits/util/FileChooser$Result$Error$NoneSelected;", "Lcz/acrobits/util/FileChooser$Result$Error$Unknown;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public interface Error extends Result {

            @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcz/acrobits/util/FileChooser$Result$Error$NoneSelected;", "Lcz/acrobits/util/FileChooser$Result$Error;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
            public static final class NoneSelected implements Error {
                public static final NoneSelected INSTANCE = new NoneSelected();

                private NoneSelected() {
                }
            }

            @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcz/acrobits/util/FileChooser$Result$Error$Canceled;", "Lcz/acrobits/util/FileChooser$Result$Error;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
            public static final class Canceled implements Error {
                public static final Canceled INSTANCE = new Canceled();

                private Canceled() {
                }
            }

            @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\fHÖ\u0003J\t\u0010\r\u001a\u00020\u0003HÖ\u0001J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcz/acrobits/util/FileChooser$Result$Error$Unknown;", "Lcz/acrobits/util/FileChooser$Result$Error;", "resultCode", "", "(I)V", "getResultCode", "()I", "component1", "copy", "equals", "", "other", "", "hashCode", "toString", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
            public static final class Unknown implements Error {
                private final int resultCode;

                public static Unknown copy$default(Unknown unknown, int i, int i2, Object obj) {
                    if ((i2 & 1) != 0) {
                        i = unknown.resultCode;
                    }
                    return unknown.copy(i);
                }

                public final int getResultCode() {
                    return this.resultCode;
                }

                public final Unknown copy(int resultCode) {
                    return new Unknown(resultCode);
                }

                public boolean equals(Object other) {
                    if (this == other) {
                        return true;
                    }
                    return (other instanceof Unknown) && this.resultCode == ((Unknown) other).resultCode;
                }

                public int hashCode() {
                    return this.resultCode;
                }

                public String toString() {
                    return "Unknown(resultCode=" + this.resultCode + ")";
                }

                public Unknown(int i) {
                    this.resultCode = i;
                }

                public final int getResultCode() {
                    return this.resultCode;
                }
            }
        }
    }

    @Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u000e\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B'\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0006\u0012\b\b\u0002\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\u000f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0006HÆ\u0003J\t\u0010\u0012\u001a\u00020\bHÆ\u0003J-\u0010\u0013\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00062\b\b\u0002\u0010\u0007\u001a\u00020\bHÆ\u0001J\u0013\u0010\u0014\u001a\u00020\u00062\b\u0010\u0015\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0016\u001a\u00020\u0017HÖ\u0001J\t\u0010\u0018\u001a\u00020\bHÖ\u0001R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000f¨\u0006\u0019"}, d2 = {"Lcz/acrobits/util/FileChooser$ChooseFileOptions;", "", "options", "", "Lcz/acrobits/util/FileChooser$ChooseFileOption;", "allowMultiple", "", "title", "", "(Ljava/util/List;ZLjava/lang/String;)V", "getAllowMultiple", "()Z", "getOptions", "()Ljava/util/List;", "getTitle", "()Ljava/lang/String;", "component1", "component2", "component3", "copy", "equals", "other", "hashCode", "", "toString", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ChooseFileOptions {
        private final boolean allowMultiple;
        private final List<ChooseFileOption> options;
        private final String title;

        /* JADX WARN: Multi-variable type inference failed */
        public static ChooseFileOptions copy$default(ChooseFileOptions chooseFileOptions, List list, boolean z, String str, int i, Object obj) {
            if ((i & 1) != 0) {
                list = chooseFileOptions.options;
            }
            if ((i & 2) != 0) {
                z = chooseFileOptions.allowMultiple;
            }
            if ((i & 4) != 0) {
                str = chooseFileOptions.title;
            }
            return chooseFileOptions.copy(list, z, str);
        }

        public final List<ChooseFileOption> component1() {
            return this.options;
        }

        public final boolean getAllowMultiple() {
            return this.allowMultiple;
        }

        public final String getTitle() {
            return this.title;
        }

        public final ChooseFileOptions copy(List<? extends ChooseFileOption> options, boolean allowMultiple, String title) {
            Intrinsics.checkNotNullParameter(options, "options");
            Intrinsics.checkNotNullParameter(title, "title");
            return new ChooseFileOptions(options, allowMultiple, title);
        }

        public boolean equals(Object other) {
            if (this == other) {
                return true;
            }
            if (!(other instanceof ChooseFileOptions)) {
                return false;
            }
            ChooseFileOptions chooseFileOptions = (ChooseFileOptions) other;
            return Intrinsics.areEqual(this.options, chooseFileOptions.options) && this.allowMultiple == chooseFileOptions.allowMultiple && Intrinsics.areEqual(this.title, chooseFileOptions.title);
        }

        /* JADX WARN: Multi-variable type inference failed */
        public int hashCode() {
            int hashCode = this.options.hashCode() * 31;
            boolean z = this.allowMultiple;
            int i = z;
            if (z != 0) {
                i = 1;
            }
            return ((hashCode + i) * 31) + this.title.hashCode();
        }

        public String toString() {
            return "ChooseFileOptions(options=" + this.options + ", allowMultiple=" + this.allowMultiple + ", title=" + this.title + ")";
        }

        /* JADX WARN: Multi-variable type inference failed */
        public ChooseFileOptions(List<? extends ChooseFileOption> options, boolean z, String title) {
            Intrinsics.checkNotNullParameter(options, "options");
            Intrinsics.checkNotNullParameter(title, "title");
            this.options = options;
            this.allowMultiple = z;
            this.title = title;
        }

        public ChooseFileOptions(List list, boolean z, String str, int i, DefaultConstructorMarker defaultConstructorMarker) {
            this(list, (i & 2) != 0 ? false : z, (i & 4) != 0 ? "File Browser" : str);
        }

        public final List<ChooseFileOption> getOptions() {
            return this.options;
        }

        public final boolean getAllowMultiple() {
            return this.allowMultiple;
        }

        public final String getTitle() {
            return this.title;
        }
    }

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bv\u0018\u00002\u00020\u0001:\u0003\u0002\u0003\u0004\u0082\u0001\u0003\u0005\u0006\u0007¨\u0006\b"}, d2 = {"Lcz/acrobits/util/FileChooser$ChooseFileOption;", "", "CustomIntent", "MimeType", "TakePhoto", "Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;", "Lcz/acrobits/util/FileChooser$ChooseFileOption$MimeType;", "Lcz/acrobits/util/FileChooser$ChooseFileOption$TakePhoto;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface ChooseFileOption {

        @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\fHÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcz/acrobits/util/FileChooser$ChooseFileOption$MimeType;", "Lcz/acrobits/util/FileChooser$ChooseFileOption;", AttachmentWorker.MIME_TYPE, "", "(Ljava/lang/String;)V", "getMimeType", "()Ljava/lang/String;", "component1", "copy", "equals", "", "other", "", "hashCode", "", "toString", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class MimeType implements ChooseFileOption {
            private final String mimeType;

            public static MimeType copy$default(MimeType mimeType, String str, int i, Object obj) {
                if ((i & 1) != 0) {
                    str = mimeType.mimeType;
                }
                return mimeType.copy(str);
            }

            public final String getMimeType() {
                return this.mimeType;
            }

            public final MimeType copy(String mimeType) {
                Intrinsics.checkNotNullParameter(mimeType, "mimeType");
                return new MimeType(mimeType);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                return (other instanceof MimeType) && Intrinsics.areEqual(this.mimeType, ((MimeType) other).mimeType);
            }

            public int hashCode() {
                return this.mimeType.hashCode();
            }

            public String toString() {
                return "MimeType(mimeType=" + this.mimeType + ")";
            }

            public MimeType(String mimeType) {
                Intrinsics.checkNotNullParameter(mimeType, "mimeType");
                this.mimeType = mimeType;
            }

            public final String getMimeType() {
                return this.mimeType;
            }
        }

        @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcz/acrobits/util/FileChooser$ChooseFileOption$TakePhoto;", "Lcz/acrobits/util/FileChooser$ChooseFileOption;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class TakePhoto implements ChooseFileOption {
            public static final TakePhoto INSTANCE = new TakePhoto();

            private TakePhoto() {
            }
        }

        @Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\fHÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0011"}, d2 = {"Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;", "Lcz/acrobits/util/FileChooser$ChooseFileOption;", "intent", "Landroid/content/Intent;", "(Landroid/content/Intent;)V", "getIntent", "()Landroid/content/Intent;", "component1", "copy", "equals", "", "other", "", "hashCode", "", "toString", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class CustomIntent implements ChooseFileOption {
            private final Intent intent;

            public static CustomIntent copy$default(CustomIntent customIntent, Intent intent, int i, Object obj) {
                if ((i & 1) != 0) {
                    intent = customIntent.intent;
                }
                return customIntent.copy(intent);
            }

            public final Intent getIntent() {
                return this.intent;
            }

            public final CustomIntent copy(Intent intent) {
                Intrinsics.checkNotNullParameter(intent, "intent");
                return new CustomIntent(intent);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                return (other instanceof CustomIntent) && Intrinsics.areEqual(this.intent, ((CustomIntent) other).intent);
            }

            public int hashCode() {
                return this.intent.hashCode();
            }

            public String toString() {
                return "CustomIntent(intent=" + this.intent + ")";
            }

            public CustomIntent(Intent intent) {
                Intrinsics.checkNotNullParameter(intent, "intent");
                this.intent = intent;
            }

            public final Intent getIntent() {
                return this.intent;
            }
        }
    }

    @Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00030\u0001B\u0005¢\u0006\u0002\u0010\u0004J\u0018\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0002H\u0016J\b\u0010\f\u001a\u00020\rH\u0002J\n\u0010\u000e\u001a\u0004\u0018\u00010\u0006H\u0002J\u001a\u0010\u000f\u001a\u00020\u00032\u0006\u0010\u0010\u001a\u00020\u00112\b\u0010\u0012\u001a\u0004\u0018\u00010\bH\u0016J\u0014\u0010\u0013\u001a\u00020\b*\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0002H\u0002R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcz/acrobits/util/FileChooser$Contract;", "Landroidx/activity/result/contract/ActivityResultContract;", "Lcz/acrobits/util/FileChooser$ChooseFileOptions;", "Lcz/acrobits/util/FileChooser$Result;", "()V", "currentTempPhotoPath", "Landroid/net/Uri;", "createIntent", "Landroid/content/Intent;", "context", "Landroid/content/Context;", "input", "createPhotoFileName", "", "getTempPhotoPath", "parseResult", "resultCode", "", "intent", "toIntent", "Lcz/acrobits/util/FileChooser$ChooseFileOption;", "options", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Contract extends ActivityResultContract<ChooseFileOptions, Result> {
        private Uri currentTempPhotoPath;

        private final Uri getTempPhotoPath() {
            return FileStorageManager.getInstance().getUri(FileStorageManager.getInstance().createCacheFile(createPhotoFileName()));
        }

        private final String createPhotoFileName() {
            StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
            String format = String.format("JPEG_%s_.jpg", Arrays.copyOf(new Object[]{new SimpleDateFormat("yyyyMMdd_HHmmss", Locale.US).format(new Date())}, 1));
            Intrinsics.checkNotNullExpressionValue(format, "format(format, *args)");
            return format;
        }

        @Override
        public Intent createIntent(Context context, ChooseFileOptions input) {
            ChooseFileOption chooseFileOption;
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(input, "input");
            if (input.getOptions().isEmpty()) {
                throw new IllegalArgumentException("options must not be empty");
            }
            Intent intent = new Intent("android.intent.action.CHOOSER");
            intent.putExtra("android.intent.extra.TITLE", input.getTitle());
            ArrayList arrayList = new ArrayList();
            if (input.getOptions().size() > 2) {
                arrayList.add(input.getOptions().get(0));
                arrayList.add(input.getOptions().get(1));
                chooseFileOption = input.getOptions().get(2);
            } else {
                arrayList.addAll(CollectionsKt.take(input.getOptions(), input.getOptions().size() - 1));
                chooseFileOption = (ChooseFileOption) CollectionsKt.last((List) input.getOptions());
            }
            intent.putExtra("android.intent.extra.INTENT", toIntent(chooseFileOption, input));
            ArrayList arrayList2 = arrayList;
            ArrayList arrayList3 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList2, 10));
            Iterator it = arrayList2.iterator();
            while (it.hasNext()) {
                arrayList3.add(toIntent((ChooseFileOption) it.next(), input));
            }
            intent.putExtra("android.intent.extra.INITIAL_INTENTS", (Parcelable[]) arrayList3.toArray(new Intent[0]));
            return intent;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public Result parseResult(int resultCode, Intent intent) {
            if (resultCode == 0) {
                return Result.Error.Canceled.INSTANCE;
            }
            if (resultCode != -1) {
                return new Result.Error.Unknown(resultCode);
            }
            if (intent != null) {
                ArrayList arrayList = new ArrayList();
                ClipData clipData = intent.getClipData();
                if (clipData != null) {
                    int itemCount = clipData.getItemCount();
                    for (int i = 0; i < itemCount; i++) {
                        Uri uri = clipData.getItemAt(i).getUri();
                        if (uri != null) {
                            arrayList.add(uri);
                        }
                    }
                } else {
                    Uri data = intent.getData();
                    if (data != null) {
                        arrayList.add(data);
                    }
                }
                if (arrayList.isEmpty()) {
                    return Result.Error.NoneSelected.INSTANCE;
                }
                if (arrayList.size() == 1) {
                    return new Result.Success.Single((Uri) CollectionsKt.first((List) arrayList));
                }
                return new Result.Success.Multiple(arrayList);
            }
            if (this.currentTempPhotoPath != null) {
                FileStorage fileStorageManager = FileStorageManager.getInstance();
                Uri uri2 = this.currentTempPhotoPath;
                Intrinsics.checkNotNull(uri2);
                Uri save = fileStorageManager.save(uri2, createPhotoFileName(), 0, 0);
                if (save == null) {
                    return Result.Error.NoneSelected.INSTANCE;
                }
                this.currentTempPhotoPath = null;
                return new Result.Success.Single(save);
            }
            return Result.Error.NoneSelected.INSTANCE;
        }

        private final Intent toIntent(ChooseFileOption chooseFileOption, ChooseFileOptions chooseFileOptions) {
            if (chooseFileOption instanceof ChooseFileOption.MimeType) {
                Intent intent = new Intent("android.intent.action.GET_CONTENT");
                intent.addCategory("android.intent.category.OPENABLE");
                intent.putExtra("android.intent.extra.ALLOW_MULTIPLE", chooseFileOptions.getAllowMultiple());
                intent.setType(((ChooseFileOption.MimeType) chooseFileOption).getMimeType());
                return intent;
            }
            if (chooseFileOption instanceof ChooseFileOption.TakePhoto) {
                Intent intent2 = new Intent("android.media.action.IMAGE_CAPTURE");
                Uri tempPhotoPath = getTempPhotoPath();
                this.currentTempPhotoPath = tempPhotoPath;
                intent2.putExtra("output", tempPhotoPath);
                return intent2;
            }
            if (chooseFileOption instanceof ChooseFileOption.CustomIntent) {
                return ((ChooseFileOption.CustomIntent) chooseFileOption).getIntent();
            }
            throw new NoWhenBranchMatchedException();
        }
    }

    public final void chooseFile(ChooseFileOptions options, Function1<? super Result, Unit> onResult) {
        Intrinsics.checkNotNullParameter(options, "options");
        Intrinsics.checkNotNullParameter(onResult, "onResult");
        this.launcher.launch(options, onResult);
    }
}
