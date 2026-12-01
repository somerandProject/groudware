package cz.acrobits.softphone.message;

import android.content.Context;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.appcompat.widget.LinearLayoutCompat;
import androidx.fragment.app.Fragment;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import androidx.recyclerview.widget.RecyclerView;
import com.bumptech.glide.Glide;
import com.bumptech.glide.RequestManager;
import com.google.android.material.bottomsheet.BottomSheetDialogFragment;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.ClientFragment;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.MessageMediaErrorDialogBinding;
import cz.acrobits.gui.softphone.databinding.MessageMediaErrorItemBinding;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.softphone.message.data.MediaItem;
import cz.acrobits.softphone.message.mvxview.MessageMediaPresenter;
import cz.acrobits.softphone.util.MediaUtils;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u00002\u00020\u00012\b\u0012\u0004\u0012\u00020\u00030\u0002:\u0003\u001d\u001e\u001fB\u0005¢\u0006\u0002\u0010\u0004J\n\u0010\n\u001a\u0004\u0018\u00010\u0003H\u0016J$\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000e2\b\u0010\u000f\u001a\u0004\u0018\u00010\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0012H\u0016J\u0010\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0016J\u0016\u0010\u0017\u001a\u00020\u00142\f\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u001a0\u0019H\u0002J\u001a\u0010\u001b\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\f2\b\u0010\u0011\u001a\u0004\u0018\u00010\u0012H\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcz/acrobits/softphone/message/MessageMediaErrorDialog;", "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;", "Lcz/acrobits/app/ClientFragment;", "Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;", "()V", "binding", "Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;", "maxFileSize", "", "maxImageSize", "getParentInterface", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "onDismiss", "", "dialog", "Landroid/content/DialogInterface;", "onMediaItemsUpdate", "update", "", "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;", "onViewCreated", "view", "DialogInterface", "FilesAdapter", "FilesViewHolder", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MessageMediaErrorDialog extends BottomSheetDialogFragment implements ClientFragment<DialogInterface> {
    private MessageMediaErrorDialogBinding binding;
    private int maxFileSize = -1;
    private int maxImageSize = -1;

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;", "", "onMediaErrorDialogDismiss", "", "onShowMediaErrorDialog", "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface DialogInterface {
        void onMediaErrorDialogDismiss();

        MessageMediaPresenter onShowMediaErrorDialog();
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public DialogInterface getParentInterface(Class<DialogInterface> cls, Fragment fragment) {
        return (DialogInterface) ClientFragment.DefaultImpls.getParentInterface(this, cls, fragment);
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        MessageMediaErrorDialogBinding inflate = MessageMediaErrorDialogBinding.inflate(inflater, container, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.binding = inflate;
        MessageMediaErrorDialogBinding messageMediaErrorDialogBinding = null;
        if (inflate == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            inflate = null;
        }
        RecyclerView recyclerView = inflate.dialogItems;
        MessageMediaErrorDialogBinding messageMediaErrorDialogBinding2 = this.binding;
        if (messageMediaErrorDialogBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            messageMediaErrorDialogBinding2 = null;
        }
        Context context = messageMediaErrorDialogBinding2.getRoot().getContext();
        Intrinsics.checkNotNullExpressionValue(context, "binding.root.context");
        recyclerView.setAdapter(new FilesAdapter(this, context));
        MessageMediaErrorDialogBinding messageMediaErrorDialogBinding3 = this.binding;
        if (messageMediaErrorDialogBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            messageMediaErrorDialogBinding3 = null;
        }
        messageMediaErrorDialogBinding3.getRoot().setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MessageMediaErrorDialog.onCreateView$lambda$0(MessageMediaErrorDialog.this, view);
            }
        });
        MessageMediaErrorDialogBinding messageMediaErrorDialogBinding4 = this.binding;
        if (messageMediaErrorDialogBinding4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
        } else {
            messageMediaErrorDialogBinding = messageMediaErrorDialogBinding4;
        }
        LinearLayoutCompat root = messageMediaErrorDialogBinding.getRoot();
        Intrinsics.checkNotNullExpressionValue(root, "binding.root");
        return root;
    }

    public static final void onCreateView$lambda$0(MessageMediaErrorDialog this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.dismiss();
    }

    /* JADX WARN: Code restructure failed: missing block: B:33:0x0042, code lost:
    
        if ((r1 != null ? r1.intValue() : 0) <= 0) goto L22;
     */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x005f  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public void onViewCreated(View view, Bundle savedInstanceState) {
        MessageMediaErrorDialogBinding messageMediaErrorDialogBinding;
        Intrinsics.checkNotNullParameter(view, "view");
        super.onViewCreated(view, savedInstanceState);
        DialogInterface parentInterface = getParentInterface();
        MessageMediaErrorDialogBinding messageMediaErrorDialogBinding2 = null;
        MessageMediaPresenter onShowMediaErrorDialog = parentInterface != null ? parentInterface.onShowMediaErrorDialog() : null;
        Integer valueOf = onShowMediaErrorDialog != null ? Integer.valueOf(onShowMediaErrorDialog.getMaxUploadSize()) : null;
        Integer valueOf2 = onShowMediaErrorDialog != null ? Integer.valueOf(onShowMediaErrorDialog.getMaxImageSize()) : null;
        if (valueOf != null || valueOf2 != null) {
            if ((valueOf != null ? valueOf.intValue() : 0) <= 0) {
            }
            if (valueOf != null && valueOf.intValue() > 0) {
                this.maxFileSize = valueOf.intValue();
                messageMediaErrorDialogBinding = this.binding;
                if (messageMediaErrorDialogBinding != null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                } else {
                    messageMediaErrorDialogBinding2 = messageMediaErrorDialogBinding;
                }
                messageMediaErrorDialogBinding2.dialogTitle.setText(AndroidUtil.getResources().getString(R.string.message_media_error_dialog_title));
                LiveData<List<MessageMediaPresenter.MediaItemState>> mediaItemsInfoLiveData = onShowMediaErrorDialog.getMediaItemsInfoLiveData();
                LifecycleOwner viewLifecycleOwner = getViewLifecycleOwner();
                final MessageMediaErrorDialog$onViewCreated$1 messageMediaErrorDialog$onViewCreated$1 = new MessageMediaErrorDialog$onViewCreated$1(this);
                mediaItemsInfoLiveData.observe(viewLifecycleOwner, new Observer() {
                    @Override
                    public final void onChanged(Object obj) {
                        MessageMediaErrorDialog.onViewCreated$lambda$1(Function1.this, obj);
                    }
                });
            }
            if (valueOf2 != null || valueOf2.intValue() <= 0) {
            }
            this.maxImageSize = valueOf2.intValue();
            return;
        }
        dismiss();
        if (valueOf != null) {
            this.maxFileSize = valueOf.intValue();
            messageMediaErrorDialogBinding = this.binding;
            if (messageMediaErrorDialogBinding != null) {
            }
            messageMediaErrorDialogBinding2.dialogTitle.setText(AndroidUtil.getResources().getString(R.string.message_media_error_dialog_title));
            LiveData<List<MessageMediaPresenter.MediaItemState>> mediaItemsInfoLiveData2 = onShowMediaErrorDialog.getMediaItemsInfoLiveData();
            LifecycleOwner viewLifecycleOwner2 = getViewLifecycleOwner();
            final Function1 messageMediaErrorDialog$onViewCreated$12 = new MessageMediaErrorDialog$onViewCreated$1(this);
            mediaItemsInfoLiveData2.observe(viewLifecycleOwner2, new Observer() {
                @Override
                public final void onChanged(Object obj) {
                    MessageMediaErrorDialog.onViewCreated$lambda$1(Function1.this, obj);
                }
            });
        }
        if (valueOf2 != null) {
        }
    }

    public static final void onViewCreated$lambda$1(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public DialogInterface getParentInterface() {
        return (DialogInterface) getParentInterface(DialogInterface.class, (Fragment) this);
    }

    @Override
    public void onDismiss(android.content.DialogInterface dialog) {
        Intrinsics.checkNotNullParameter(dialog, "dialog");
        super.onDismiss(dialog);
        DialogInterface parentInterface = getParentInterface();
        if (parentInterface != null) {
            parentInterface.onMediaErrorDialogDismiss();
        }
    }

    public final void onMediaItemsUpdate(List<MessageMediaPresenter.MediaItemState> update) {
        ArrayList arrayList = new ArrayList();
        for (Object obj : update) {
            if (((MessageMediaPresenter.MediaItemState) obj).getProcessState() == MessageMediaPresenter.ProcessState.ERROR) {
                arrayList.add(obj);
            }
        }
        ArrayList arrayList2 = arrayList;
        ArrayList arrayList3 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList2, 10));
        Iterator it = arrayList2.iterator();
        while (it.hasNext()) {
            arrayList3.add(((MessageMediaPresenter.MediaItemState) it.next()).getMediaItem());
        }
        List<MediaItem> list = CollectionsKt.toList(arrayList3);
        MessageMediaErrorDialogBinding messageMediaErrorDialogBinding = this.binding;
        if (messageMediaErrorDialogBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            messageMediaErrorDialogBinding = null;
        }
        RecyclerView.Adapter adapter = messageMediaErrorDialogBinding.dialogItems.getAdapter();
        Intrinsics.checkNotNull(adapter, "null cannot be cast to non-null type cz.acrobits.softphone.message.MessageMediaErrorDialog.FilesAdapter");
        ((FilesAdapter) adapter).refreshData(list);
    }

    @Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0000\b\u0082\u0004\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\t\u001a\u00020\nH\u0016J\u0018\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u00022\u0006\u0010\u000e\u001a\u00020\nH\u0016J\u0018\u0010\u000f\u001a\u00020\u00022\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\nH\u0016J\u0014\u0010\u0013\u001a\u00020\f2\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\b0\u0015R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;", "context", "Landroid/content/Context;", "(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;Landroid/content/Context;)V", "items", "", "Lcz/acrobits/softphone/message/data/MediaItem;", "getItemCount", "", "onBindViewHolder", "", "holder", "position", "onCreateViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "refreshData", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    private final class FilesAdapter extends RecyclerView.Adapter<FilesViewHolder> {
        private final Context context;
        private final List<MediaItem> items;
        final MessageMediaErrorDialog this$0;

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public class WhenMappings {
            public static final int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[MediaType.values().length];
                try {
                    iArr[MediaType.IMAGE.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[MediaType.VIDEO.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[MediaType.AUDIO.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                try {
                    iArr[MediaType.TEXT.ordinal()] = 4;
                } catch (NoSuchFieldError unused4) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public FilesAdapter(MessageMediaErrorDialog messageMediaErrorDialog, Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            this.this$0 = messageMediaErrorDialog;
            this.context = context;
            this.items = new ArrayList();
        }

        @Override
        public int getItemCount() {
            return this.items.size();
        }

        @Override
        public FilesViewHolder onCreateViewHolder(ViewGroup parent, int viewType) {
            Intrinsics.checkNotNullParameter(parent, "parent");
            MessageMediaErrorItemBinding inflate = MessageMediaErrorItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
            Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
            return new FilesViewHolder(inflate);
        }

        @Override
        public void onBindViewHolder(FilesViewHolder holder, int position) {
            String string;
            int i;
            String string2;
            Intrinsics.checkNotNullParameter(holder, "holder");
            MediaItem mediaItem = this.items.get(position);
            Context context = holder.itemView.getContext();
            RequestManager with = Glide.with(context);
            with.clear(holder.getBinding().mediaPreview);
            Intrinsics.checkNotNullExpressionValue(with, "with(context).apply { cl…r.binding.mediaPreview) }");
            boolean z = mediaItem.getMediaType() == MediaType.IMAGE || mediaItem.getMediaType() == MediaType.VIDEO;
            MessageMediaErrorItemBinding binding = holder.getBinding();
            MessageMediaErrorDialog messageMediaErrorDialog = this.this$0;
            TextView textView = binding.errorText;
            if (mediaItem.getMetaData().isEmpty()) {
                string = context.getString(R.string.message_media_unavailable_error_title);
            } else {
                int i2 = R.string.message_media_size_error_title;
                Object[] objArr = new Object[1];
                objArr[0] = Double.valueOf(MediaUtils.getSizeInMb(mediaItem.getMediaType() == MediaType.IMAGE ? messageMediaErrorDialog.maxFileSize : messageMediaErrorDialog.maxImageSize));
                string = context.getString(i2, objArr);
            }
            textView.setText(string);
            if (z) {
                binding.mediaPreview.setVisibility(0);
                with.load(mediaItem.getUri()).placeholder(R.drawable.image_placeholder).into(binding.mediaPreview);
            } else {
                binding.mediaPreview.setVisibility(8);
            }
            ImageView imageView = binding.mediaTypeIcon;
            int i3 = WhenMappings.$EnumSwitchMapping$0[mediaItem.getMediaType().ordinal()];
            if (i3 == 1) {
                i = R.drawable.image_file;
            } else if (i3 == 2) {
                i = R.drawable.video_file;
            } else if (i3 == 3) {
                i = R.drawable.audio_file;
            } else if (i3 == 4) {
                i = R.drawable.ic_text_file;
            } else {
                i = R.drawable.ic_file;
            }
            imageView.setImageResource(i);
            TextView textView2 = binding.fileName;
            String fileName = mediaItem.getMetaData().getFileName();
            if (fileName.length() == 0) {
                fileName = context.getString(R.string.unknown_file_name);
                Intrinsics.checkNotNullExpressionValue(fileName, "context.getString(R.string.unknown_file_name)");
            }
            textView2.setText(fileName);
            TextView textView3 = binding.fileSize;
            long fileSize = mediaItem.getMetaData().getFileSize();
            if (fileSize > 0) {
                string2 = context.getString(R.string.file_size_format, Double.valueOf(MediaUtils.getSizeInMb(fileSize)));
            } else {
                string2 = context.getString(R.string.unknown_file_size);
            }
            textView3.setText(string2);
        }

        public final void refreshData(List<MediaItem> data) {
            Intrinsics.checkNotNullParameter(data, "data");
            List<MediaItem> list = this.items;
            list.clear();
            list.addAll(data);
            notifyDataSetChanged();
        }
    }

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\b"}, d2 = {"Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "viewBinding", "Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;", "(Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;)V", "binding", "getBinding", "()Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    private static final class FilesViewHolder extends RecyclerView.ViewHolder {
        private final MessageMediaErrorItemBinding binding;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public FilesViewHolder(MessageMediaErrorItemBinding viewBinding) {
            super(viewBinding.getRoot());
            Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
            this.binding = viewBinding;
        }

        public final MessageMediaErrorItemBinding getBinding() {
            return this.binding;
        }
    }
}
