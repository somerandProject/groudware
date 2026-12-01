package cz.acrobits.softphone.message;

import android.app.Dialog;
import android.content.DialogInterface;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.view.LayoutInflater;
import androidx.appcompat.app.AlertDialog;
import androidx.fragment.app.DialogFragment;
import androidx.fragment.app.Fragment;
import cz.acrobits.app.ClientFragment;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.MessagesDeleteDialogBinding;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u0000 \n2\u00020\u00012\b\u0012\u0004\u0012\u00020\u00030\u0002:\u0006\n\u000b\f\r\u000e\u000fB\u0005¢\u0006\u0002\u0010\u0004J\n\u0010\u0005\u001a\u0004\u0018\u00010\u0003H\u0016J\u0012\u0010\u0006\u001a\u00020\u00072\b\u0010\b\u001a\u0004\u0018\u00010\tH\u0016¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/message/MessagesDeleteDialog;", "Landroidx/fragment/app/DialogFragment;", "Lcz/acrobits/app/ClientFragment;", "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;", "()V", "getParentInterface", "onCreateDialog", "Landroid/app/Dialog;", "savedInstanceState", "Landroid/os/Bundle;", "Companion", "DeleteAttachment", "DeleteMessages", "DeleteOperation", "DeleteStream", "DialogInterface", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MessagesDeleteDialog extends DialogFragment implements ClientFragment<DialogInterface> {
    public static final String DELETE_OPERATION = "delete_operation";
    public static final String TAG = "MessagesDeleteDialog";

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bv\u0018\u00002\u00020\u0001R\u0012\u0010\u0002\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005\u0082\u0001\u0003\u0006\u0007\b¨\u0006\t"}, d2 = {"Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;", "Landroid/os/Parcelable;", "deleteForAllEnabled", "", "getDeleteForAllEnabled", "()Z", "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;", "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;", "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface DeleteOperation extends Parcelable {
        boolean getDeleteForAllEnabled();
    }

    @Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\bf\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&¨\u0006\b"}, d2 = {"Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;", "", "onMessagesDeleteConfirmed", "", "operation", "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;", "deleteForAll", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface DialogInterface {
        void onMessagesDeleteConfirmed(DeleteOperation operation, boolean deleteForAll);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public DialogInterface getParentInterface(Class<DialogInterface> cls, Fragment fragment) {
        return (DialogInterface) ClientFragment.DefaultImpls.getParentInterface(this, cls, fragment);
    }

    @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\"\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u00002\u00020\u0001B\u001d\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\t\u0010\f\u001a\u00020\rHÖ\u0001J\u0019\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\rHÖ\u0001R\u0014\u0010\u0005\u001a\u00020\u0006X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u0013"}, d2 = {"Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;", "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;", "messageIds", "", "", "deleteForAllEnabled", "", "(Ljava/util/Set;Z)V", "getDeleteForAllEnabled", "()Z", "getMessageIds", "()Ljava/util/Set;", "describeContents", "", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class DeleteMessages implements DeleteOperation {
        public static final Parcelable.Creator<DeleteMessages> CREATOR = new Creator();
        private final boolean deleteForAllEnabled;
        private final Set<Long> messageIds;

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class Creator implements Parcelable.Creator<DeleteMessages> {
            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final DeleteMessages createFromParcel(Parcel parcel) {
                Intrinsics.checkNotNullParameter(parcel, "parcel");
                int readInt = parcel.readInt();
                LinkedHashSet linkedHashSet = new LinkedHashSet(readInt);
                for (int i = 0; i != readInt; i++) {
                    linkedHashSet.add(Long.valueOf(parcel.readLong()));
                }
                return new DeleteMessages(linkedHashSet, parcel.readInt() != 0);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final DeleteMessages[] newArray(int i) {
                return new DeleteMessages[i];
            }
        }

        @Override
        public int describeContents() {
            return 0;
        }

        @Override
        public void writeToParcel(Parcel parcel, int flags) {
            Intrinsics.checkNotNullParameter(parcel, "out");
            Set<Long> set = this.messageIds;
            parcel.writeInt(set.size());
            Iterator<Long> it = set.iterator();
            while (it.hasNext()) {
                parcel.writeLong(it.next().longValue());
            }
            parcel.writeInt(this.deleteForAllEnabled ? 1 : 0);
        }

        public DeleteMessages(Set<Long> messageIds, boolean z) {
            Intrinsics.checkNotNullParameter(messageIds, "messageIds");
            this.messageIds = messageIds;
            this.deleteForAllEnabled = z;
        }

        public DeleteMessages(Set set, boolean z, int i, DefaultConstructorMarker defaultConstructorMarker) {
            this(set, (i & 2) != 0 ? false : z);
        }

        @Override
        public boolean getDeleteForAllEnabled() {
            return this.deleteForAllEnabled;
        }

        public final Set<Long> getMessageIds() {
            return this.messageIds;
        }
    }

    @Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u00002\u00020\u0001B\u001f\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\u0019\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u000eHÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0014\u0010\u0005\u001a\u00020\u0006X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\t¨\u0006\u0014"}, d2 = {"Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;", "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;", "messageId", "", "attachmentId", "deleteForAllEnabled", "", "(JJZ)V", "getAttachmentId", "()J", "getDeleteForAllEnabled", "()Z", "getMessageId", "describeContents", "", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class DeleteAttachment implements DeleteOperation {
        public static final Parcelable.Creator<DeleteAttachment> CREATOR = new Creator();
        private final long attachmentId;
        private final boolean deleteForAllEnabled;
        private final long messageId;

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class Creator implements Parcelable.Creator<DeleteAttachment> {
            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final DeleteAttachment createFromParcel(Parcel parcel) {
                Intrinsics.checkNotNullParameter(parcel, "parcel");
                return new DeleteAttachment(parcel.readLong(), parcel.readLong(), parcel.readInt() != 0);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final DeleteAttachment[] newArray(int i) {
                return new DeleteAttachment[i];
            }
        }

        @Override
        public int describeContents() {
            return 0;
        }

        @Override
        public void writeToParcel(Parcel parcel, int flags) {
            Intrinsics.checkNotNullParameter(parcel, "out");
            parcel.writeLong(this.messageId);
            parcel.writeLong(this.attachmentId);
            parcel.writeInt(this.deleteForAllEnabled ? 1 : 0);
        }

        public DeleteAttachment(long j, long j2, boolean z) {
            this.messageId = j;
            this.attachmentId = j2;
            this.deleteForAllEnabled = z;
        }

        public DeleteAttachment(long j, long j2, boolean z, int i, DefaultConstructorMarker defaultConstructorMarker) {
            this(j, j2, (i & 4) != 0 ? false : z);
        }

        public final long getAttachmentId() {
            return this.attachmentId;
        }

        @Override
        public boolean getDeleteForAllEnabled() {
            return this.deleteForAllEnabled;
        }

        public final long getMessageId() {
            return this.messageId;
        }
    }

    @Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u00002\u00020\u0001B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\fHÖ\u0001J\u0019\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\fHÖ\u0001R\u0014\u0010\u0004\u001a\u00020\u0005X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;", "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;", "streamKey", "", "deleteForAllEnabled", "", "(Ljava/lang/String;Z)V", "getDeleteForAllEnabled", "()Z", "getStreamKey", "()Ljava/lang/String;", "describeContents", "", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class DeleteStream implements DeleteOperation {
        public static final Parcelable.Creator<DeleteStream> CREATOR = new Creator();
        private final boolean deleteForAllEnabled;
        private final String streamKey;

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class Creator implements Parcelable.Creator<DeleteStream> {
            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final DeleteStream createFromParcel(Parcel parcel) {
                Intrinsics.checkNotNullParameter(parcel, "parcel");
                return new DeleteStream(parcel.readString(), parcel.readInt() != 0);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final DeleteStream[] newArray(int i) {
                return new DeleteStream[i];
            }
        }

        @Override
        public int describeContents() {
            return 0;
        }

        @Override
        public void writeToParcel(Parcel parcel, int flags) {
            Intrinsics.checkNotNullParameter(parcel, "out");
            parcel.writeString(this.streamKey);
            parcel.writeInt(this.deleteForAllEnabled ? 1 : 0);
        }

        public DeleteStream(String streamKey, boolean z) {
            Intrinsics.checkNotNullParameter(streamKey, "streamKey");
            this.streamKey = streamKey;
            this.deleteForAllEnabled = z;
        }

        public DeleteStream(String str, boolean z, int i, DefaultConstructorMarker defaultConstructorMarker) {
            this(str, (i & 2) != 0 ? false : z);
        }

        @Override
        public boolean getDeleteForAllEnabled() {
            return this.deleteForAllEnabled;
        }

        public final String getStreamKey() {
            return this.streamKey;
        }
    }

    @Override
    public Dialog onCreateDialog(Bundle savedInstanceState) {
        Bundle arguments = getArguments();
        final DeleteOperation deleteOperation = arguments != null ? (DeleteOperation) arguments.getParcelable(DELETE_OPERATION) : null;
        Intrinsics.checkNotNull(deleteOperation);
        final MessagesDeleteDialogBinding inflate = MessagesDeleteDialogBinding.inflate(LayoutInflater.from(requireContext()));
        if (deleteOperation instanceof DeleteMessages) {
            inflate.messagesDeleteTitle.setText(getString(R.string.delete_messages_dialog_title));
            inflate.messagesDeleteDescription.setText(getString(R.string.delete_messages_dialog_description));
        } else if (deleteOperation instanceof DeleteAttachment) {
            inflate.messagesDeleteTitle.setText(getString(R.string.delete_attachment_dialog_title));
            inflate.messagesDeleteDescription.setText(getString(R.string.delete_attachment_dialog_description));
        } else if (deleteOperation instanceof DeleteStream) {
            inflate.messagesDeleteTitle.setText(getString(R.string.delete_messages_stream_dialog_title));
            inflate.messagesDeleteDescription.setText(getString(R.string.delete_messages_stream_dialog_description));
        }
        inflate.messagesDeleteConfirmationCheckbox.setVisibility(deleteOperation.getDeleteForAllEnabled() ? 0 : 8);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f… else View.GONE\n        }");
        AlertDialog.Builder builder = new AlertDialog.Builder(requireContext());
        builder.setView(inflate.getRoot());
        builder.setNeutralButton(android.R.string.cancel, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                dialogInterface.dismiss();
            }
        });
        builder.setPositiveButton(R.string.delete, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                MessagesDeleteDialog.onCreateDialog$lambda$3$lambda$2(MessagesDeleteDialog.this, deleteOperation, inflate, dialogInterface, i);
            }
        });
        AlertDialog create = builder.create();
        Intrinsics.checkNotNullExpressionValue(create, "Builder(requireContext()…     }\n        }.create()");
        return create;
    }

    public static final void onCreateDialog$lambda$3$lambda$2(MessagesDeleteDialog this$0, DeleteOperation deleteOperation, MessagesDeleteDialogBinding dialogBinding, android.content.DialogInterface dialogInterface, int i) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(deleteOperation, "$deleteOperation");
        Intrinsics.checkNotNullParameter(dialogBinding, "$dialogBinding");
        DialogInterface parentInterface = this$0.getParentInterface();
        if (parentInterface != null) {
            parentInterface.onMessagesDeleteConfirmed(deleteOperation, dialogBinding.messagesDeleteConfirmationCheckbox.isChecked());
        }
        dialogInterface.dismiss();
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public DialogInterface getParentInterface() {
        return (DialogInterface) getParentInterface(DialogInterface.class, (Fragment) this);
    }
}
