package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.text.format.DateFormat;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.ProgressBar;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatImageView;
import androidx.core.app.NotificationCompat;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeConversationItemBinding;
import cz.acrobits.gui.softphone.databinding.ChimeItemProgressBinding;
import cz.acrobits.libsoftphone.event.Timestamp;
import cz.acrobits.softphone.chime.adapter.ChimeBaseAdapter;
import cz.acrobits.softphone.chime.data.ChimeChatMessage;
import cz.acrobits.softphone.chime.data.MessageStatus;
import cz.acrobits.softphone.chime.widget.ChatDateView;
import cz.acrobits.softphone.graphics.drawable.AvatarDrawable;
import cz.acrobits.util.DateTimeFormatter;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Date;
import java.util.List;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000p\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u001e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B+\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0014\u0010\u0005\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0006\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\b\u0010\u0012\u001a\u00020\fH\u0016J\b\u0010\u0013\u001a\u00020\u0014H\u0016J\u0010\u0010\u0015\u001a\u00020\u00142\u0006\u0010\u0016\u001a\u00020\fH\u0016J\b\u0010\u0017\u001a\u00020\u0014H\u0016J\u0018\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u00022\u0006\u0010\u0016\u001a\u00020\fH\u0016J\u0018\u0010\u001b\u001a\u00020\u00022\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\fH\u0016J\u0014\u0010\u001f\u001a\u00020\u00192\f\u0010 \u001a\b\u0012\u0004\u0012\u00020\u000f0!J\u0018\u0010\"\u001a\u00020\u00192\u0006\u0010#\u001a\u00020$2\u0006\u0010%\u001a\u00020\u0014H\u0002J\u0018\u0010\"\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020&2\u0006\u0010'\u001a\u00020(H\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u0005\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0011X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006)"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;", "Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;", "context", "Landroid/content/Context;", "getAttendeeName", "Lkotlin/Function1;", "", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;", "(Landroid/content/Context;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;)V", "iconNameInitialTextSize", "", "messages", "", "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;", "previousTimestamp", "Lcz/acrobits/libsoftphone/event/Timestamp;", "getSize", "isNextPageAvailable", "", "itemViewCondition", "position", "loadOnScrollingDown", "onBindViewHolder", "", "holder", "onCreateViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "refreshData", "chatMessages", "", "updateViewsVisibility", "view", "Landroid/view/View;", "visible", "Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;", NotificationCompat.CATEGORY_STATUS, "Lcz/acrobits/softphone/chime/data/MessageStatus;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeConversationAdapter extends ChimeBaseAdapter<ChimeConversationHolder> {
    private final Context context;
    private final Function1<String, String> getAttendeeName;
    private final int iconNameInitialTextSize;
    private final ChimeBaseAdapter.Listener listener;
    private final List<ChimeChatMessage> messages;
    private Timestamp previousTimestamp;

    @Override
    public boolean loadOnScrollingDown() {
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public ChimeConversationAdapter(Context context, Function1<? super String, String> getAttendeeName, ChimeBaseAdapter.Listener listener) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(getAttendeeName, "getAttendeeName");
        Intrinsics.checkNotNullParameter(listener, "listener");
        this.context = context;
        this.getAttendeeName = getAttendeeName;
        this.listener = listener;
        this.iconNameInitialTextSize = AndroidUtil.getDimension(R.dimen.chime_meeting_chat_icon_name_initial_text_size);
        this.messages = new ArrayList();
    }

    @Override
    public int getSize() {
        return this.messages.size();
    }

    @Override
    public ChimeConversationHolder onCreateViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        boolean z = viewType == 1;
        if (z) {
            ChimeConversationItemBinding inflate = ChimeConversationItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
            Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
            return new ChimeConversationItemHolder(inflate);
        }
        if (z) {
            throw new NoWhenBranchMatchedException();
        }
        LinearLayout root = ChimeItemProgressBinding.inflate(LayoutInflater.from(this.context), parent, false).getRoot();
        Intrinsics.checkNotNullExpressionValue(root, "inflate(LayoutInflater.f…ext), parent, false).root");
        return new ConversationProgressViewHolder(root);
    }

    /* JADX WARN: Type inference failed for: r0v10, types: [boolean] */
    @Override
    public void onBindViewHolder(ChimeConversationHolder holder, int position) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        if (holder instanceof ChimeConversationItemHolder) {
            String str = DateFormat.is24HourFormat(this.context) ? "kk:mm" : "hh:mm a";
            ChimeChatMessage chimeChatMessage = this.messages.get(isNextPageAvailable() ? position - 1 : position);
            String invoke = this.getAttendeeName.invoke(chimeChatMessage.getSenderAccountId());
            if (invoke == null) {
                invoke = chimeChatMessage.getDisplayName();
            }
            ChimeConversationItemHolder chimeConversationItemHolder = (ChimeConversationItemHolder) holder;
            chimeConversationItemHolder.getConversationItemBinding().attendeeAvatar.setImageDrawable(AvatarDrawable.getDefaultImage(invoke, invoke, this.iconNameInitialTextSize, true));
            chimeConversationItemHolder.getConversationItemBinding().messageView.setText(chimeChatMessage.getContent());
            chimeConversationItemHolder.getConversationItemBinding().nameView.setText(invoke);
            chimeConversationItemHolder.getConversationItemBinding().timeView.setText(DateFormat.format(str, chimeChatMessage.getCreatedAt().toDate()));
            updateViewsVisibility(chimeConversationItemHolder, MessageStatus.INSTANCE.from(chimeChatMessage.getStatus()));
            ?? isNextPageAvailable = isNextPageAvailable();
            if (position > isNextPageAvailable) {
                this.previousTimestamp = this.messages.get(position - ((isNextPageAvailable == true ? 1 : 0) + 1)).getCreatedAt();
            } else if (position == isNextPageAvailable) {
                this.previousTimestamp = null;
            }
            if (this.previousTimestamp != null) {
                DateTimeFormatter dateTimeFormatter = DateTimeFormatter.INSTANCE;
                Date date = chimeChatMessage.getCreatedAt().toDate();
                Intrinsics.checkNotNullExpressionValue(date, "message.createdAt.toDate()");
                Timestamp timestamp = this.previousTimestamp;
                Intrinsics.checkNotNull(timestamp);
                Date date2 = timestamp.toDate();
                Intrinsics.checkNotNullExpressionValue(date2, "previousTimestamp!!.toDate()");
                if (dateTimeFormatter.isSameDay(date, date2)) {
                    chimeConversationItemHolder.getConversationItemBinding().chatDateView.setVisibility(8);
                    return;
                }
            }
            chimeConversationItemHolder.getConversationItemBinding().chatDateView.setVisibility(0);
            ChatDateView chatDateView = chimeConversationItemHolder.getConversationItemBinding().chatDateView;
            DateTimeFormatter dateTimeFormatter2 = DateTimeFormatter.INSTANCE;
            Context context = this.context;
            Date date3 = chimeChatMessage.getCreatedAt().toDate();
            Intrinsics.checkNotNullExpressionValue(date3, "message.createdAt.toDate()");
            chatDateView.setDate(dateTimeFormatter2.getShortenedFormattedDate(context, date3));
        }
    }

    @Override
    public boolean itemViewCondition(int position) {
        return isNextPageAvailable() && position == 0;
    }

    @Override
    public boolean isNextPageAvailable() {
        return this.listener.getIsNextPageAvailable();
    }

    private final void updateViewsVisibility(ChimeConversationItemHolder holder, MessageStatus status) {
        ProgressBar progressBar = holder.getConversationItemBinding().progressbar;
        Intrinsics.checkNotNullExpressionValue(progressBar, "holder.conversationItemBinding.progressbar");
        updateViewsVisibility(progressBar, status == MessageStatus.SENDING);
        AppCompatImageView appCompatImageView = holder.getConversationItemBinding().failedView;
        Intrinsics.checkNotNullExpressionValue(appCompatImageView, "holder.conversationItemBinding.failedView");
        updateViewsVisibility(appCompatImageView, status == MessageStatus.FAILED);
        TextView textView = holder.getConversationItemBinding().timeView;
        Intrinsics.checkNotNullExpressionValue(textView, "holder.conversationItemBinding.timeView");
        updateViewsVisibility(textView, (status == MessageStatus.SENDING || status == MessageStatus.FAILED) ? false : true);
    }

    private final void updateViewsVisibility(View view, boolean visible) {
        if (visible) {
            view.setVisibility(0);
        } else {
            if (visible) {
                return;
            }
            view.setVisibility(8);
        }
    }

    public final void refreshData(Collection<ChimeChatMessage> chatMessages) {
        Intrinsics.checkNotNullParameter(chatMessages, "chatMessages");
        List<ChimeChatMessage> list = this.messages;
        list.clear();
        list.addAll(chatMessages);
        notifyDataSetChanged();
    }
}
