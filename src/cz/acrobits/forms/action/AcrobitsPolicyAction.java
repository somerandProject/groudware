package cz.acrobits.forms.action;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.widget.Widget;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0007\u0018\u00002\u00020\u0001B\u000f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0016¨\u0006\t"}, d2 = {"Lcz/acrobits/forms/action/AcrobitsPolicyAction;", "Lcz/acrobits/forms/action/PolicyLinkAction;", "dict", "Lcz/acrobits/ali/Json$Dict;", "(Lcz/acrobits/ali/Json$Dict;)V", "trigger", "", "widget", "Lcz/acrobits/forms/widget/Widget;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class AcrobitsPolicyAction extends PolicyLinkAction {
    public AcrobitsPolicyAction(Json.Dict dict) {
        super(dict);
    }

    @Override
    public void trigger(Widget widget) {
        Intrinsics.checkNotNullParameter(widget, "widget");
        openUrl(getDefaultAddress());
    }
}
