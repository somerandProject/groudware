package cz.acrobits.softphone.message;

import android.view.Menu;
import android.view.MenuItem;
import androidx.appcompat.view.ActionMode;
import cz.acrobits.forms.activity.LocationAlertActivity;
import cz.acrobits.forms.condition.CallIntegrationCondition;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import cz.acrobits.softphone.quickdial.QuickDial;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.Map;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\t\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010$\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u00002\u00020\u0001B\u001b\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007J\r\u0010\u000f\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0010J\u0012\u0010\u0011\u001a\u000e\u0012\u0004\u0012\u00020\f\u0012\u0004\u0012\u00020\r0\u0012J\u0006\u0010\u0013\u001a\u00020\u0014J\u0018\u0010\u0015\u001a\u00020\u00142\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u0018\u0010\u0018\u001a\u00020\u00142\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\u0019\u001a\u00020\u001aH\u0016J\u0010\u0010\u001b\u001a\u00020\u00062\u0006\u0010\b\u001a\u00020\tH\u0016J\u0018\u0010\u001c\u001a\u00020\u00142\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\u0019\u001a\u00020\u001aH\u0016J\u000e\u0010\u001d\u001a\u00020\u00062\u0006\u0010\u001e\u001a\u00020\rJ\u0006\u0010\u001f\u001a\u00020\u0006R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\b\u001a\u0004\u0018\u00010\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\n\u001a\u001e\u0012\u0004\u0012\u00020\f\u0012\u0004\u0012\u00020\r0\u000bj\u000e\u0012\u0004\u0012\u00020\f\u0012\u0004\u0012\u00020\r`\u000eX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcz/acrobits/softphone/message/MessagesSelectionMode;", "Landroidx/appcompat/view/ActionMode$Callback;", "menuInterface", "Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;", "onUpdateCallback", "Lkotlin/Function0;", "", "(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;Lkotlin/jvm/functions/Function0;)V", CallIntegrationCondition.Attributes.MODE, "Landroidx/appcompat/view/ActionMode;", "selectedMessages", "Ljava/util/LinkedHashMap;", "", "Lcz/acrobits/libsoftphone/event/MessageEvent;", "Lkotlin/collections/LinkedHashMap;", LocationAlertActivity.DISMISS_DIALOG, "()Lkotlin/Unit;", "getSelectedMessages", "", "isShown", "", "onActionItemClicked", QuickDial.ITEM, "Landroid/view/MenuItem;", "onCreateActionMode", "menu", "Landroid/view/Menu;", "onDestroyActionMode", "onPrepareActionMode", "selectMessage", "event", "show", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MessagesSelectionMode implements ActionMode.Callback {
    private final MessageDetailMvx.ConversationActionMenu menuInterface;
    private ActionMode mode;
    private final Function0<Unit> onUpdateCallback;
    private final LinkedHashMap<Long, MessageEvent> selectedMessages;

    @Override
    public boolean onPrepareActionMode(ActionMode mode, Menu menu) {
        Intrinsics.checkNotNullParameter(mode, "mode");
        Intrinsics.checkNotNullParameter(menu, "menu");
        return true;
    }

    public MessagesSelectionMode(MessageDetailMvx.ConversationActionMenu menuInterface, Function0<Unit> onUpdateCallback) {
        Intrinsics.checkNotNullParameter(menuInterface, "menuInterface");
        Intrinsics.checkNotNullParameter(onUpdateCallback, "onUpdateCallback");
        this.menuInterface = menuInterface;
        this.onUpdateCallback = onUpdateCallback;
        this.selectedMessages = new LinkedHashMap<>();
    }

    @Override
    public boolean onCreateActionMode(ActionMode mode, Menu menu) {
        Intrinsics.checkNotNullParameter(mode, "mode");
        Intrinsics.checkNotNullParameter(menu, "menu");
        mode.getMenuInflater().inflate(R.menu.messages_selection_actions_menu, menu);
        this.menuInterface.onUpdateActionMenu(menu, new ArrayList(this.selectedMessages.values()));
        this.onUpdateCallback.invoke();
        return true;
    }

    @Override
    public boolean onActionItemClicked(ActionMode mode, MenuItem item) {
        Intrinsics.checkNotNullParameter(mode, "mode");
        Intrinsics.checkNotNullParameter(item, "item");
        if (!this.menuInterface.onActionMenuItemClick(item.getItemId(), new ArrayList(this.selectedMessages.values()))) {
            return true;
        }
        dismiss();
        return true;
    }

    @Override
    public void onDestroyActionMode(ActionMode mode) {
        Intrinsics.checkNotNullParameter(mode, "mode");
        this.mode = null;
        this.selectedMessages.clear();
        this.onUpdateCallback.invoke();
    }

    public final void show() {
        if (isShown()) {
            return;
        }
        this.mode = this.menuInterface.getDelegate().startSupportActionMode(this);
    }

    public final boolean isShown() {
        return this.mode != null;
    }

    public final Unit dismiss() {
        ActionMode actionMode = this.mode;
        if (actionMode == null) {
            return null;
        }
        actionMode.finish();
        return Unit.INSTANCE;
    }

    public final void selectMessage(MessageEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        ActionMode actionMode = this.mode;
        if (actionMode != null) {
            if (this.selectedMessages.containsKey(Long.valueOf(event.getEventId()))) {
                this.selectedMessages.remove(Long.valueOf(event.getEventId()));
            } else {
                this.selectedMessages.put(Long.valueOf(event.getEventId()), event);
            }
            if (!this.selectedMessages.isEmpty()) {
                actionMode.setTitle(String.valueOf(this.selectedMessages.size()));
            }
            this.menuInterface.onUpdateActionMenu(actionMode.getMenu(), new ArrayList(this.selectedMessages.values()));
            this.onUpdateCallback.invoke();
        }
    }

    public final Map<Long, MessageEvent> getSelectedMessages() {
        return new LinkedHashMap(this.selectedMessages);
    }
}
