package cz.acrobits.forms.storage;

import cz.acrobits.ali.Log;
import cz.acrobits.forms.widget.ContactSourcesWidget;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.mergeable.MergeableNodeAttributes;
import cz.acrobits.util.Types;

public class AccountXmlStorage implements Storage {
    private static final Log LOG = new Log(AccountXmlStorage.class);
    private final AccountXml mAccountXml;

    public AccountXmlStorage(AccountXml accountXml) {
        this.mAccountXml = accountXml;
    }

    @Override
    public Object load(String str) {
        return this.mAccountXml.getString(str);
    }

    @Override
    public void reset(String str) {
        this.mAccountXml.removeAll(str);
    }

    @Override
    public void save(String str, Object obj, Integer num) {
        this.mAccountXml.mergeValue(str, Types.toString(obj, ""), attributesForPriority(num));
    }

    @Override
    public boolean canSave(String str, Integer num) {
        return this.mAccountXml.canMergeValue(str, "", attributesForPriority(num));
    }

    private MergeableNodeAttributes attributesForPriority(Integer num) {
        if (num == null) {
            return MergeableNodeAttributes.gui();
        }
        return new MergeableNodeAttributes(ContactSourcesWidget.Attributes.FORM, num.intValue());
    }

    public AccountXml getAccountXml() {
        return this.mAccountXml;
    }
}
