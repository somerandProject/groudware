package cz.acrobits.softphone.message;

import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.Context;
import android.content.Intent;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.text.SpannableStringBuilder;
import android.text.TextUtils;
import android.text.style.URLSpan;
import android.text.util.Linkify;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.core.graphics.drawable.DrawableCompat;
import androidx.core.net.MailTo;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Activity;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.softphone.graphics.drawable.AvatarDrawable;
import cz.acrobits.softphone.message.LinkMovementMethod;
import cz.acrobits.softphone.widget.MenuPopup;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Units;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.regex.Pattern;

public class ProgressTextView extends RelativeLayout {
    public static final int MENU_COPY = 1;
    public static final int MENU_OPEN = 0;
    public static final int MENU_SHARE = 2;
    public static final int MIN_DIGIT_LIMIT = 8;
    private final AttachmentView mAttachmentView;
    private final TextView mForwardTextView;
    private final View mForwardView;
    private LinkMenuPopup mLinkMenuPopup;
    MenuPopup.OnMenuItemClickListener mMenuPopupClickListener;
    private final ViewGroup mMessageContainer;
    private final ImageView mMessageStatus;
    public Linkify.MatchFilter mPhoneNumberMatchFilter;
    private final int mPopupTopMargin;
    private final ViewGroup mProgress;
    private final TextView mProgressText;
    private final ImageView mProtectedView;
    private final View mRemoteUserNameContainer;
    private final TextView mRemoteUserNameView;
    private final Map<String, String> mStringMap;
    private final LinearLayout mTextContainer;
    private TextView mTextView;
    private URLSpan mURLSpan;
    private int mYOffset;
    private static final Pattern PHONE_NUMBER_PATTERN = Pattern.compile("[\\+]?[0-9.-]+");
    private static final String LABEL_OPEN = AndroidUtil.getResources().getString(R.string.open);

    public interface OnDownloadStartListener {
        void onDownloadRequested(long j, List<Long> list, boolean z);
    }

    public ProgressTextView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mStringMap = new HashMap<String, String>() {
            {
                put("geo:", AndroidUtil.getResources().getString(R.string.lbl_map));
                put(MailTo.MAILTO_SCHEME, AndroidUtil.getResources().getString(R.string.contact_email));
                put("tel:", AndroidUtil.getResources().getString(R.string.lbl_call));
                put("http:", ProgressTextView.LABEL_OPEN);
                put("https:", ProgressTextView.LABEL_OPEN);
                put("rtsp:", ProgressTextView.LABEL_OPEN);
            }
        };
        this.mPhoneNumberMatchFilter = new Linkify.MatchFilter() {
            @Override
            public final boolean acceptMatch(CharSequence charSequence, int i, int i2) {
                return ProgressTextView.lambda$new$0(charSequence, i, i2);
            }
        };
        this.mMenuPopupClickListener = new MenuPopup.OnMenuItemClickListener() {
            @Override
            public final void onMenuItemSelected(int i) {
                ProgressTextView.this.m1149lambda$new$1$czacrobitssoftphonemessageProgressTextView(i);
            }
        };
        LayoutInflater.from(context).inflate(R.layout.progress_text_view, this);
        this.mMessageContainer = (ViewGroup) findViewById(R.id.msg_container);
        this.mTextView = (TextView) findViewById(R.id.chat_text);
        this.mAttachmentView = (AttachmentView) findViewById(R.id.attachment_view);
        this.mTextContainer = (LinearLayout) findViewById(R.id.text_container);
        this.mRemoteUserNameView = (TextView) findViewById(R.id.remote_user_name);
        this.mRemoteUserNameContainer = findViewById(R.id.remote_user_name_container);
        this.mForwardView = findViewById(R.id.forward_view);
        this.mForwardTextView = (TextView) findViewById(R.id.forward_text);
        this.mProtectedView = (ImageView) findViewById(R.id.protected_view);
        this.mMessageStatus = (ImageView) findViewById(R.id.message_status);
        this.mTextView.setOnTouchListener(new View.OnTouchListener() {
            @Override
            public final boolean onTouch(View view, MotionEvent motionEvent) {
                boolean onItemTouch;
                onItemTouch = ProgressTextView.this.onItemTouch(view, motionEvent);
                return onItemTouch;
            }
        });
        this.mPopupTopMargin = Units.dp(12.0f);
        this.mProgress = (ViewGroup) findViewById(R.id.progress_view);
        this.mProgressText = (TextView) findViewById(R.id.progress_view_text);
    }

    public void showAttachment(MessageEvent messageEvent, int i) {
        int attachmentCount = messageEvent.getAttachmentCount();
        if (attachmentCount > 0) {
            this.mAttachmentView.setVisibility(0);
            this.mAttachmentView.showAttachment(messageEvent, i);
            adjustTextViewDimensions((AttachmentConstant.THUMB_SIZE * (attachmentCount > 1 ? 2 : 1)) + AttachmentConstant.ATTACHMENT_MARGIN);
            this.mTextContainer.setVisibility(TextUtils.isEmpty(messageEvent.getBody()) ? 8 : 0);
            return;
        }
        this.mAttachmentView.setVisibility(8);
        this.mTextContainer.setVisibility(0);
    }

    public void showInProgress(String str) {
        if (!TextUtils.isEmpty(str)) {
            this.mProgressText.setText(str);
        }
        this.mProgress.setVisibility(0);
        this.mMessageContainer.setAlpha(0.3f);
    }

    public void hideInProgress() {
        this.mProgress.setVisibility(8);
        this.mMessageContainer.setAlpha(1.0f);
    }

    public void setOnDownloadStartListener(OnDownloadStartListener onDownloadStartListener) {
        this.mAttachmentView.setOnDownloadStartListener(onDownloadStartListener);
    }

    public void checkIfForwarded(String str) {
        this.mForwardView.setVisibility(TextUtils.isEmpty(str) ? 8 : 0);
    }

    public void setText(String str) {
        this.mTextView.setText(str);
        Linkify.addLinks(this.mTextView, 15);
        Linkify.addLinks(this.mTextView, PHONE_NUMBER_PATTERN, "tel:", this.mPhoneNumberMatchFilter, Linkify.sPhoneNumberTransformFilter);
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(this.mTextView.getText());
        for (URLSpan uRLSpan : (URLSpan[]) spannableStringBuilder.getSpans(0, this.mTextView.getText().length(), URLSpan.class)) {
            spannableStringBuilder.setSpan(new LongClickableSpan(uRLSpan), spannableStringBuilder.getSpanStart(uRLSpan), spannableStringBuilder.getSpanEnd(uRLSpan), spannableStringBuilder.getSpanFlags(uRLSpan));
            spannableStringBuilder.removeSpan(uRLSpan);
        }
        this.mTextView.setText(spannableStringBuilder);
        this.mTextView.setLinksClickable(true);
    }

    static boolean lambda$new$0(CharSequence charSequence, int i, int i2) {
        int i3 = 0;
        while (i < i2) {
            if (Character.isDigit(charSequence.charAt(i)) && (i3 = i3 + 1) >= 8) {
                return true;
            }
            i++;
        }
        return false;
    }

    public void setRemoteUserName(RemoteUser remoteUser, String str, boolean z) {
        int pickColor;
        this.mRemoteUserNameView.setText(remoteUser.getDisplayName());
        TextView textView = this.mRemoteUserNameView;
        if (!TextUtils.isEmpty(str)) {
            pickColor = AvatarDrawable.pickColor(Integer.parseInt(str));
        } else {
            pickColor = AvatarDrawable.pickColor(remoteUser.toStreamParty());
        }
        textView.setTextColor(pickColor);
        this.mRemoteUserNameContainer.setVisibility(!z ? 0 : 8);
    }

    public void setMessageStatus(int i, int i2, int i3) {
        MessageUtil.setMessageStatusIcon(this.mMessageStatus, i, i2, i3);
        setMessageStatusVisibility(0);
    }

    public void setMessageStatusVisibility(int i) {
        this.mMessageStatus.setVisibility(i);
    }

    public void setMessageClickListener(View.OnClickListener onClickListener) {
        this.mMessageStatus.setOnClickListener(onClickListener);
    }

    public void setTextColor(int i) {
        this.mTextView.setTextColor(i);
        this.mForwardTextView.setTextColor(i);
    }

    public void setLinkColor(int i) {
        this.mTextView.setLinkTextColor(i);
    }

    public void setTextGravity(int i) {
        this.mTextView.setGravity(i);
    }

    public void setMinHeight(int i) {
        this.mTextView.setMinHeight(i);
    }

    public void updateProtectedView(boolean z, int i) {
        this.mProtectedView.setVisibility(z ? 0 : 8);
        Drawable drawable = Theme.getDrawable("@ic_protected_lock");
        DrawableCompat.setTint(drawable, i);
        this.mProtectedView.setImageDrawable(drawable);
    }

    public void adjustTextViewDimensions(int i) {
        LinearLayout.LayoutParams layoutParams = (LinearLayout.LayoutParams) this.mTextView.getLayoutParams();
        layoutParams.width = i;
        this.mTextView.setLayoutParams(layoutParams);
    }

    public void adjustDocViewDimensions(int i) {
        this.mAttachmentView.adjustDocViewDimensions(i);
        adjustTextViewDimensions(i);
    }

    public AttachmentView getAttachmentView() {
        return this.mAttachmentView;
    }

    private String getTextFromUrl(String str) {
        return (str.startsWith("tel:") || str.startsWith(MailTo.MAILTO_SCHEME)) ? str.substring(str.indexOf(EventStream.Prefix.NAMED) + 1) : str;
    }

    public void copyLink() {
        String textFromUrl = getTextFromUrl(this.mURLSpan.getURL());
        ((ClipboardManager) AndroidUtil.getContext().getSystemService("clipboard")).setPrimaryClip(ClipData.newPlainText(textFromUrl, textFromUrl));
    }

    public void m1149lambda$new$1$czacrobitssoftphonemessageProgressTextView(int i) {
        if (i == 0) {
            this.mURLSpan.onClick(this.mTextView);
            return;
        }
        if (i == 1) {
            copyLink();
            return;
        }
        if (i != 2) {
            return;
        }
        Intent intent = new Intent("android.intent.action.SEND");
        intent.setType("text/plain");
        intent.putExtra("android.intent.extra.TEXT", getTextFromUrl(this.mURLSpan.getURL()));
        Context context = AndroidUtil.getContext();
        Intent intent2 = new Intent("android.intent.action.CHOOSER");
        intent2.putExtra("android.intent.extra.INTENT", intent);
        intent2.putExtra("android.intent.extra.TITLE", context.getString(R.string.share_with));
        context.startActivity(intent2);
    }

    public boolean onItemTouch(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() == 0) {
            this.mYOffset = (int) motionEvent.getY();
        }
        return view.onTouchEvent(motionEvent);
    }

    class LongClickableSpan extends LinkMovementMethod.LongClickableSpan {
        private final URLSpan mSpan;

        public LongClickableSpan(URLSpan uRLSpan) {
            this.mSpan = uRLSpan;
        }

        @Override
        public void onClick(View view) {
            try {
                if (ProgressTextView.this.mLinkMenuPopup == null || !ProgressTextView.this.mLinkMenuPopup.isShowing()) {
                    ProgressTextView.this.mURLSpan = this.mSpan;
                    Drawable applicationIcon = AndroidUtil.getContext().getPackageManager().getApplicationIcon(AndroidUtil.getContext().getPackageManager().queryIntentActivities(new Intent(Activity.ACTION_VIEW, Uri.parse(ProgressTextView.this.mURLSpan.getURL())), 0).get(0).activityInfo.packageName);
                    String url = ProgressTextView.this.mURLSpan.getURL();
                    String substring = url.substring(0, url.indexOf(EventStream.Prefix.NAMED) + 1);
                    ProgressTextView.this.mLinkMenuPopup = new LinkMenuPopup(AndroidUtil.getContext(), R.layout.gallery_popup);
                    ProgressTextView.this.mLinkMenuPopup.setFocusable(false);
                    ProgressTextView.this.mLinkMenuPopup.addMenu(0, (String) ProgressTextView.this.mStringMap.get(substring), applicationIcon);
                    ProgressTextView.this.mLinkMenuPopup.addMenu(1, AndroidUtil.getResources().getString(R.string.copy), null);
                    ProgressTextView.this.mLinkMenuPopup.addMenu(2, AndroidUtil.getResources().getString(R.string.share), null);
                    ProgressTextView.this.mLinkMenuPopup.setOnMenuItemClickListener(ProgressTextView.this.mMenuPopupClickListener);
                    ProgressTextView.this.mLinkMenuPopup.show(ProgressTextView.this.mTextView, ProgressTextView.this.mYOffset - ProgressTextView.this.mPopupTopMargin);
                }
            } catch (Exception e) {
                e.printStackTrace();
            }
        }

        @Override
        public void onLongClick(View view) {
            ProgressTextView.this.mURLSpan = this.mSpan;
            view.performHapticFeedback(0);
            ProgressTextView.this.copyLink();
            ToastUtil.longToast(R.string.lbl_link_copied);
        }
    }
}
