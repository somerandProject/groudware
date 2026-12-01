package cz.acrobits.browser;

import android.app.PendingIntent;
import android.content.Context;
import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.style.URLSpan;
import android.view.View;
import java.util.Objects;

public class BrowserURLSpan extends URLSpan implements Parcelable {
    public static final Parcelable.Creator<BrowserURLSpan> CREATOR = new Parcelable.Creator<BrowserURLSpan>() {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public BrowserURLSpan createFromParcel(Parcel parcel) {
            return new BrowserURLSpan(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public BrowserURLSpan[] newArray(int i) {
            return new BrowserURLSpan[i];
        }
    };
    private final PendingIntent mActionIntent;
    private final String mActionText;

    @Override
    public int describeContents() {
        return 0;
    }

    protected BrowserURLSpan(String str, String str2, PendingIntent pendingIntent) {
        super(str);
        this.mActionText = str2;
        this.mActionIntent = pendingIntent;
    }

    protected BrowserURLSpan(Parcel parcel) {
        super(parcel);
        this.mActionText = parcel.readString();
        this.mActionIntent = PendingIntent.readPendingIntentOrNullFromParcel(parcel);
    }

    public static BrowserURLSpan of(String str, String str2, PendingIntent pendingIntent) {
        Objects.requireNonNull(str, "url is null");
        Objects.requireNonNull(str2, "actionText is null");
        return new BrowserURLSpan(str, str2, pendingIntent);
    }

    @Override
    public void writeToParcel(Parcel parcel, int i) {
        super.writeToParcel(parcel, i);
        parcel.writeString(this.mActionText);
        PendingIntent.writePendingIntentOrNullToParcel(this.mActionIntent, parcel);
    }

    @Override
    public void onClick(View view) {
        Uri parse = Uri.parse(getURL());
        Context context = view.getContext();
        context.startActivity(BrowserActivity.getIntent(context, parse, this.mActionText, this.mActionIntent));
    }
}
