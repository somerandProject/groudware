package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.softphone.quickdial.QuickDial;
import cz.acrobits.util.GoogleApiUtilKt;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B\u000f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0016J\b\u0010\t\u001a\u00020\nH\u0014¨\u0006\u000b"}, d2 = {"Lcz/acrobits/forms/condition/SupportGooglePlayCondition;", "Lcz/acrobits/forms/condition/Condition;", "dict", "Lcz/acrobits/ali/Json$Dict;", "(Lcz/acrobits/ali/Json$Dict;)V", "bind", "", QuickDial.ITEM, "Lcz/acrobits/forms/Item;", "evaluate", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class SupportGooglePlayCondition extends Condition {
    @Override
    public void bind(Item item) {
        Intrinsics.checkNotNullParameter(item, "item");
    }

    public SupportGooglePlayCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        return GoogleApiUtilKt.isGooglePlayServicesAvailable$default(null, 1, null);
    }
}
