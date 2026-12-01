package cz.acrobits.util;

import cz.acrobits.forms.condition.CallIntegrationCondition;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\b\u0086\b\u0018\u00002\u00020\u0001:\u0003\u0016\u0017\u0018B\u001b\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007J\t\u0010\f\u001a\u00020\u0003HÆ\u0003J\u000f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0003J#\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\u000e\b\u0002\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\t\u0010\u0014\u001a\u00020\u0015HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0017\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u0019"}, d2 = {"Lcz/acrobits/util/TroubleshootingSetting;", "", "defaultAction", "Lcz/acrobits/util/TroubleshootingSetting$Action;", "otherAllowedActions", "", "Lcz/acrobits/util/TroubleshootingSetting$ActionWithSelector;", "(Lcz/acrobits/util/TroubleshootingSetting$Action;Ljava/util/List;)V", "getDefaultAction", "()Lcz/acrobits/util/TroubleshootingSetting$Action;", "getOtherAllowedActions", "()Ljava/util/List;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "", "Action", "ActionMode", "ActionWithSelector", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class TroubleshootingSetting {
    private final Action defaultAction;
    private final List<ActionWithSelector> otherAllowedActions;

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0005\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005¨\u0006\u0006"}, d2 = {"Lcz/acrobits/util/TroubleshootingSetting$ActionMode;", "", "(Ljava/lang/String;I)V", "Off", "Post", "Email", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum ActionMode {
        Off,
        Post,
        Email
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static TroubleshootingSetting copy$default(TroubleshootingSetting troubleshootingSetting, Action action, List list, int i, Object obj) {
        if ((i & 1) != 0) {
            action = troubleshootingSetting.defaultAction;
        }
        if ((i & 2) != 0) {
            list = troubleshootingSetting.otherAllowedActions;
        }
        return troubleshootingSetting.copy(action, list);
    }

    public final Action getDefaultAction() {
        return this.defaultAction;
    }

    public final List<ActionWithSelector> component2() {
        return this.otherAllowedActions;
    }

    public final TroubleshootingSetting copy(Action defaultAction, List<ActionWithSelector> otherAllowedActions) {
        Intrinsics.checkNotNullParameter(defaultAction, "defaultAction");
        Intrinsics.checkNotNullParameter(otherAllowedActions, "otherAllowedActions");
        return new TroubleshootingSetting(defaultAction, otherAllowedActions);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof TroubleshootingSetting)) {
            return false;
        }
        TroubleshootingSetting troubleshootingSetting = (TroubleshootingSetting) other;
        return Intrinsics.areEqual(this.defaultAction, troubleshootingSetting.defaultAction) && Intrinsics.areEqual(this.otherAllowedActions, troubleshootingSetting.otherAllowedActions);
    }

    public int hashCode() {
        return (this.defaultAction.hashCode() * 31) + this.otherAllowedActions.hashCode();
    }

    public String toString() {
        return "TroubleshootingSetting(defaultAction=" + this.defaultAction + ", otherAllowedActions=" + this.otherAllowedActions + ")";
    }

    public TroubleshootingSetting(Action defaultAction, List<ActionWithSelector> otherAllowedActions) {
        Intrinsics.checkNotNullParameter(defaultAction, "defaultAction");
        Intrinsics.checkNotNullParameter(otherAllowedActions, "otherAllowedActions");
        this.defaultAction = defaultAction;
        this.otherAllowedActions = otherAllowedActions;
    }

    public final Action getDefaultAction() {
        return this.defaultAction;
    }

    public final List<ActionWithSelector> getOtherAllowedActions() {
        return this.otherAllowedActions;
    }

    @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0005HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0014"}, d2 = {"Lcz/acrobits/util/TroubleshootingSetting$ActionWithSelector;", "", "action", "Lcz/acrobits/util/TroubleshootingSetting$Action;", "selector", "", "(Lcz/acrobits/util/TroubleshootingSetting$Action;Ljava/lang/String;)V", "getAction", "()Lcz/acrobits/util/TroubleshootingSetting$Action;", "getSelector", "()Ljava/lang/String;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ActionWithSelector {
        private final Action action;
        private final String selector;

        public static ActionWithSelector copy$default(ActionWithSelector actionWithSelector, Action action, String str, int i, Object obj) {
            if ((i & 1) != 0) {
                action = actionWithSelector.action;
            }
            if ((i & 2) != 0) {
                str = actionWithSelector.selector;
            }
            return actionWithSelector.copy(action, str);
        }

        public final Action getAction() {
            return this.action;
        }

        public final String getSelector() {
            return this.selector;
        }

        public final ActionWithSelector copy(Action action, String selector) {
            Intrinsics.checkNotNullParameter(action, "action");
            Intrinsics.checkNotNullParameter(selector, "selector");
            return new ActionWithSelector(action, selector);
        }

        public boolean equals(Object other) {
            if (this == other) {
                return true;
            }
            if (!(other instanceof ActionWithSelector)) {
                return false;
            }
            ActionWithSelector actionWithSelector = (ActionWithSelector) other;
            return Intrinsics.areEqual(this.action, actionWithSelector.action) && Intrinsics.areEqual(this.selector, actionWithSelector.selector);
        }

        public int hashCode() {
            return (this.action.hashCode() * 31) + this.selector.hashCode();
        }

        public String toString() {
            return "ActionWithSelector(action=" + this.action + ", selector=" + this.selector + ")";
        }

        public ActionWithSelector(Action action, String selector) {
            Intrinsics.checkNotNullParameter(action, "action");
            Intrinsics.checkNotNullParameter(selector, "selector");
            this.action = action;
            this.selector = selector;
        }

        public final Action getAction() {
            return this.action;
        }

        public final String getSelector() {
            return this.selector;
        }
    }

    @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\f\u001a\u0004\u0018\u00010\u0005HÆ\u0003J\u001f\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0005HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0014"}, d2 = {"Lcz/acrobits/util/TroubleshootingSetting$Action;", "", CallIntegrationCondition.Attributes.MODE, "Lcz/acrobits/util/TroubleshootingSetting$ActionMode;", "target", "", "(Lcz/acrobits/util/TroubleshootingSetting$ActionMode;Ljava/lang/String;)V", "getMode", "()Lcz/acrobits/util/TroubleshootingSetting$ActionMode;", "getTarget", "()Ljava/lang/String;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Action {
        private final ActionMode mode;
        private final String target;

        public static Action copy$default(Action action, ActionMode actionMode, String str, int i, Object obj) {
            if ((i & 1) != 0) {
                actionMode = action.mode;
            }
            if ((i & 2) != 0) {
                str = action.target;
            }
            return action.copy(actionMode, str);
        }

        public final ActionMode getMode() {
            return this.mode;
        }

        public final String getTarget() {
            return this.target;
        }

        public final Action copy(ActionMode mode, String target) {
            Intrinsics.checkNotNullParameter(mode, "mode");
            return new Action(mode, target);
        }

        public boolean equals(Object other) {
            if (this == other) {
                return true;
            }
            if (!(other instanceof Action)) {
                return false;
            }
            Action action = (Action) other;
            return this.mode == action.mode && Intrinsics.areEqual(this.target, action.target);
        }

        public int hashCode() {
            int hashCode = this.mode.hashCode() * 31;
            String str = this.target;
            return hashCode + (str == null ? 0 : str.hashCode());
        }

        public String toString() {
            return "Action(mode=" + this.mode + ", target=" + this.target + ")";
        }

        public Action(ActionMode mode, String str) {
            Intrinsics.checkNotNullParameter(mode, "mode");
            this.mode = mode;
            this.target = str;
        }

        public final ActionMode getMode() {
            return this.mode;
        }

        public final String getTarget() {
            return this.target;
        }
    }
}
