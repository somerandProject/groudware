package cz.acrobits.forms.storage;

import cz.acrobits.ali.Json;
import cz.acrobits.contact.Contact;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.util.Types;

public class ContactRingtoneStorage implements Storage {
    private final Contact mContact;

    @Override
    public boolean canSave(String str, Integer num) {
        return true;
    }

    public ContactRingtoneStorage(Contact contact) {
        this.mContact = contact;
    }

    @Override
    public Object load(String str) {
        return this.mContact.getAppRingtone();
    }

    @Override
    public void reset(String str) {
        Instance.Contacts.setAuxiliary(this.mContact.getContactId().source, this.mContact.getContactId().id, null);
    }

    @Override
    public void save(String str, Object obj, Integer num) {
        Json.Dict dict = new Json.Dict();
        dict.put(str, Types.toString(obj));
        Instance.Contacts.setAuxiliary(this.mContact.getContactId().source, this.mContact.getContactId().id, dict);
    }
}
