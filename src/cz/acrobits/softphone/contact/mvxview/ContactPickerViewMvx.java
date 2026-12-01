package cz.acrobits.softphone.contact.mvxview;

import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import androidx.appcompat.widget.Toolbar;
import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.contact.Contact;
import cz.acrobits.contact.ContactFilter;
import cz.acrobits.softphone.message.data.Participant;

public interface ContactPickerViewMvx extends ObservableViewMvx<Listener> {

    public interface Listener {
        void onBackPressed();

        void onContactClicked(Contact contact);

        void onContactFilterSelected(ContactFilter contactFilter);

        void onDeleteParticipantClicked(Participant participant);

        void onDoneClicked();

        void onSearchQueryChanged(String str);
    }

    public interface ParticipantList {
        int getCount();

        Participant getParticipant(int i);
    }

    Toolbar getSupportActionBar();

    boolean onCreateOptionsMenu(MenuInflater menuInflater, Menu menu);

    boolean onOptionsItemSelected(MenuItem menuItem);

    void onParticipantsChanged(ParticipantList participantList);

    void setTitle(String str);
}
