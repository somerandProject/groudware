package cz.acrobits.softphone.call.adapter;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.Color;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.os.SystemClock;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ArrayAdapter;
import android.widget.Chronometer;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import android.widget.TextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Application;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.InstanceExt;
import cz.acrobits.libsoftphone.call.CallRedirectionManager;
import cz.acrobits.libsoftphone.contacts.ContactId;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.libsoftphone.event.Timestamp;
import cz.acrobits.libsoftphone.support.SDKServices;
import cz.acrobits.softphone.call.CallActivity;
import cz.acrobits.softphone.call.GuiCallHandler;
import cz.acrobits.softphone.call.util.CallUtil;
import cz.acrobits.softphone.call.widget.ConferenceCallSeperator;
import cz.acrobits.softphone.graphics.drawable.AvatarDrawable;
import cz.acrobits.theme.Strings;
import cz.acrobits.theme.Theme;
import java.util.ArrayList;
import java.util.Iterator;

public class CallAdapter extends ArrayAdapter {
    public static final int PICK_TYPE_ANOTHER_CALL = 0;
    public static final int PICK_TYPE_ATTENDED_TRANSFER = 2;
    public static final int PICK_TYPE_CONFERENCE = 1;
    public static final int PICK_TYPE_SWITCH = 3;
    private final Context mContext;
    private final ImageLoader mImageLoader;
    private final ArrayList<Item> mItems;
    private int mPickType;

    public static class CallViewHolder {
        public Chronometer mCallTimeView;
        public RelativeLayout mCallView;
        public ConferenceCallSeperator mConferenceCallSeperator;
        public TextView mMixingView;
        public ImageView mPausedView;
        public View mUserPhotoContainer;
        public ImageView mUserPhotoView;
        public TextView mUsernameView;
        public TextView mUsernumberView;
    }

    @Override
    public boolean areAllItemsEnabled() {
        return false;
    }

    @Override
    public boolean isEnabled(int i) {
        return true;
    }

    public static class Item {
        public String mConference;

        public boolean isConference() {
            return true;
        }

        public Item(String str) {
            this.mConference = str;
        }
    }

    public static class CallItem extends Item {
        public CallEvent mEvent;
        public boolean mHeld;

        @Override
        public boolean isConference() {
            return false;
        }

        public CallItem(String str) {
            super(str);
        }

        public CallItem(String str, CallEvent callEvent, boolean z) {
            super(str);
            this.mEvent = callEvent;
            this.mHeld = z;
        }
    }

    public CallAdapter(Context context, ImageLoader imageLoader) {
        super(context, R.layout.call_view);
        this.mPickType = 0;
        this.mContext = context;
        this.mImageLoader = imageLoader;
        this.mItems = new ArrayList<>();
    }

    @Override
    public int getCount() {
        return this.mItems.size();
    }

    @Override
    public View getView(int i, View view, ViewGroup viewGroup) {
        CallViewHolder callViewHolder;
        View view2;
        int length;
        CallEvent callEvent;
        if (view == null) {
            callViewHolder = new CallViewHolder();
            view2 = LayoutInflater.from(this.mContext).inflate(R.layout.call_view, (ViewGroup) null);
            callViewHolder.mUserPhotoContainer = view2.findViewById(R.id.user_photo_container);
            callViewHolder.mUserPhotoView = (ImageView) view2.findViewById(R.id.userPhoto);
            callViewHolder.mUsernameView = (TextView) view2.findViewById(R.id.nameField);
            callViewHolder.mUsernumberView = (TextView) view2.findViewById(R.id.numberField);
            callViewHolder.mMixingView = (TextView) view2.findViewById(R.id.mixingField);
            callViewHolder.mPausedView = (ImageView) view2.findViewById(R.id.pausedIcon);
            callViewHolder.mCallTimeView = (Chronometer) view2.findViewById(R.id.calltime);
            callViewHolder.mCallView = (RelativeLayout) view2.findViewById(R.id.call_view);
            callViewHolder.mConferenceCallSeperator = (ConferenceCallSeperator) view2.findViewById(R.id.conference_call_seperator);
            view2.setTag(callViewHolder);
        } else {
            callViewHolder = (CallViewHolder) view.getTag();
            view2 = view;
        }
        callViewHolder.mPausedView.setVisibility(8);
        callViewHolder.mConferenceCallSeperator.setVisibility(8);
        Item item = getItem(i);
        String str = item.mConference;
        if (!item.isConference()) {
            CallItem callItem = (CallItem) item;
            callEvent = callItem.mEvent;
            RemoteUser remoteUser = callEvent.getRemoteUser();
            String displayName = remoteUser.getDisplayName();
            if (TextUtils.isEmpty(displayName)) {
                displayName = remoteUser.getTransportUri();
            }
            callViewHolder.mUsernameView.setText(displayName);
            String transportUri = TextUtils.isEmpty(remoteUser.getContactLabel()) ? remoteUser.getTransportUri() : remoteUser.getContactLabel() + " " + remoteUser.getTransportUri();
            callViewHolder.mUsernumberView.setText(transportUri);
            ContactId contactId = remoteUser.getContactId();
            if (Instance.Calls.getState(callEvent) == Call.State.IncomingRinging) {
                callViewHolder.mPausedView.setVisibility(8);
                callViewHolder.mUsernumberView.setText(AndroidUtil.getResources().getString(R.string.incoming_call_status, AndroidUtil.getResources().getString(R.string.lbl_incoming_call), transportUri));
                callViewHolder.mCallTimeView.setVisibility(8);
            } else if (callItem.mHeld) {
                callViewHolder.mPausedView.setVisibility(0);
                callViewHolder.mPausedView.setImageResource(R.drawable.ic_pause_24dp);
            }
            if ((i > 0 && getItem(i - 1).mConference.equals(str)) || (i < getCount() - 1 && getItem(i + 1).mConference.equals(str))) {
                boolean z = !str.equals(Instance.Calls.Conferences.getActive());
                if (z) {
                    callViewHolder.mPausedView.setVisibility(8);
                }
                callViewHolder.mMixingView.setVisibility(z ? 0 : 8);
            } else {
                callViewHolder.mMixingView.setVisibility(8);
            }
            callViewHolder.mUserPhotoContainer.setVisibility(0);
            StreamParty streamParty = new StreamParty(callEvent.getRemoteUser().getTransportUri());
            streamParty.match(Instance.Registration.getDefaultAccountId());
            int pickColor = AvatarDrawable.pickColor(streamParty);
            loadContactPhoto(contactId, callViewHolder.mUserPhotoView, Color.argb(179, Color.red(pickColor), Color.green(pickColor), Color.blue(pickColor)));
            if (getPickType() == 0 && i > 0 && i < getCount() - 1 && getItem(i - 1).mConference.equals(str) && !getItem(i + 1).mConference.equals(str)) {
                callViewHolder.mConferenceCallSeperator.setVisibility(0);
            }
        } else {
            callViewHolder.mMixingView.setVisibility(8);
            StringBuilder sb = new StringBuilder();
            if (getPickType() == 0) {
                int i2 = i + 1;
                CallEvent callEvent2 = ((CallItem) getItem(i2)).mEvent;
                RemoteUser remoteUser2 = callEvent2.getRemoteUser();
                String contactLabel = remoteUser2.getContactLabel();
                if (contactLabel == null) {
                    contactLabel = remoteUser2.getTransportUri();
                }
                sb.append(contactLabel);
                int i3 = i2 + 1;
                while (i3 < this.mItems.size() && getItem(i3).mConference.equals(str)) {
                    RemoteUser remoteUser3 = ((CallItem) getItem(i3)).mEvent.getRemoteUser();
                    String contactLabel2 = remoteUser3.getContactLabel();
                    sb.append(". ");
                    if (contactLabel2 == null) {
                        contactLabel2 = remoteUser3.getTransportUri();
                    }
                    sb.append(contactLabel2);
                    i3++;
                }
                length = (i3 - i) - 1;
                callEvent = callEvent2;
            } else {
                CallEvent[] calls = Instance.Calls.Conferences.getCalls(str);
                CallEvent callEvent3 = calls[0];
                RemoteUser remoteUser4 = callEvent3.getRemoteUser();
                String str2 = Strings.get(remoteUser4.getContactLabel());
                sb.append(str2 != null ? str2 : remoteUser4.getTransportUri());
                for (int i4 = 1; i4 < calls.length; i4++) {
                    RemoteUser remoteUser5 = calls[i4].getRemoteUser();
                    sb.append(". ");
                    sb.append(str2 != null ? str2 : remoteUser5.getTransportUri());
                }
                length = calls.length;
                callEvent = callEvent3;
            }
            callViewHolder.mUsernameView.setText(sb.toString());
            callViewHolder.mUsernumberView.setText(AndroidUtil.getResources().getString(R.string.lbl_participants, Integer.valueOf(length)));
            callViewHolder.mUserPhotoContainer.setVisibility(4);
            if (i == 0) {
                ((CallActivity) this.mContext).setConferenceStatusBarColor();
            }
        }
        Timestamp timeEstablished = callEvent.getTimeEstablished();
        if (timeEstablished != null) {
            callViewHolder.mCallTimeView.setBase((SystemClock.elapsedRealtime() - System.currentTimeMillis()) + timeEstablished.toMilliseconds());
            callViewHolder.mCallTimeView.start();
        } else {
            callViewHolder.mCallTimeView.stop();
        }
        return view2;
    }

    private void loadContactPhoto(ContactId contactId, final ImageView imageView, final int i) {
        if (contactId == null) {
            setUserPhoto(imageView, i, Theme.getDrawable("@avatar"));
        } else {
            this.mImageLoader.loadContactAvatar(contactId, false, new ImageLoader.BitmapLoadListener() {
                @Override
                public final void onBitmapLoadFinished(Bitmap bitmap) {
                    CallAdapter.this.m824x28069f42(imageView, i, bitmap);
                }
            });
        }
    }

    public void m824x28069f42(ImageView imageView, int i, Bitmap bitmap) {
        Drawable bitmapDrawable;
        if (bitmap == null) {
            bitmapDrawable = Theme.getDrawable("@avatar");
        } else {
            bitmapDrawable = new BitmapDrawable(this.mContext.getResources(), bitmap);
        }
        setUserPhoto(imageView, i, bitmapDrawable);
    }

    private void setUserPhoto(ImageView imageView, int i, Drawable drawable) {
        imageView.setImageDrawable(new LayerDrawable(new Drawable[]{drawable, new ColorDrawable(i)}));
    }

    private void setUserPhoto(ImageView imageView, int i) {
        imageView.setImageDrawable(new ColorDrawable(i));
    }

    public boolean isPickingAnotherCall() {
        return this.mPickType == 0;
    }

    public int getPickType() {
        return this.mPickType;
    }

    public ArrayList<Item> getItems() {
        return this.mItems;
    }

    public void setPickType(int i) {
        this.mPickType = i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0021, code lost:
    
        if (r1 != 3) goto L38;
     */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public void notifyDataSetChanged() {
        this.mItems.clear();
        CallEvent controlledCall = ((GuiCallHandler) Application.getService(GuiCallHandler.class)).getControlledCall();
        if (controlledCall != null) {
            int pickType = getPickType();
            if (pickType == 0) {
                for (String str : Instance.Calls.Conferences.list()) {
                    ArrayList arrayList = new ArrayList();
                    for (CallEvent callEvent : Instance.Calls.Conferences.getCalls(str)) {
                        if (!Instance.Calls.getState(callEvent).isTerminal()) {
                            arrayList.add(new CallItem(str, callEvent, InstanceExt.Calls.isLocallyOrRemotelyHeld(callEvent)));
                        }
                    }
                    if (arrayList.size() > 1) {
                        this.mItems.add(new Item(str));
                    }
                    this.mItems.addAll(arrayList);
                }
            } else {
                if (pickType != 1) {
                    if (pickType == 2) {
                        for (CallEvent callEvent2 : ((CallRedirectionManager) SDKServices.get(CallRedirectionManager.class)).getRedirectCapabilities(controlledCall).attendedTransferTargets) {
                            this.mItems.add(new CallItem(Instance.Calls.Conferences.get(callEvent2), callEvent2, InstanceExt.Calls.isLocallyOrRemotelyHeld(callEvent2)));
                        }
                    }
                }
                Iterator<String> it = CallUtil.getAlternativeConferences(controlledCall).iterator();
                while (it.hasNext()) {
                    String next = it.next();
                    CallEvent[] calls = Instance.Calls.Conferences.getCalls(next);
                    if (calls.length != 0) {
                        if (calls.length > 1) {
                            this.mItems.add(new Item(next));
                        } else {
                            this.mItems.add(new CallItem(next, calls[0], InstanceExt.Calls.isLocallyOrRemotelyHeld(calls[0])));
                        }
                    }
                }
            }
        }
        super.notifyDataSetChanged();
    }

    @Override
    public Item getItem(int i) {
        return this.mItems.get(i);
    }
}
