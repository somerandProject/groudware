package cz.acrobits.softphone.contact;

import cz.acrobits.softphone.contact.ContactLoader;

public final class ContactsFragment$$ExternalSyntheticLambda8 implements ContactLoader.Listener {
    public final ContactAdapter f$0;

    @Override
    public final void onLoaderItemsChanged() {
        this.f$0.notifyDataSetChanged();
    }
}
