package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.os.Bundle;
import android.text.SpannableString;
import android.view.View;
import android.widget.AdapterView;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentActivity;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import com.amazonaws.services.chime.sdk.meetings.device.DeviceChangeObserver;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDevice;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDeviceType;
import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.ClientFragment;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.call.adapter.CallActionItemAdapter;
import cz.acrobits.softphone.call.dialog.CallActionDialogFragment;
import cz.acrobits.softphone.chime.controller.AudioRouteController;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.Util;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\b\u0018\u0000 '2\u00020\u00012\u00020\u00022\b\u0012\u0004\u0012\u00020\u00040\u0003:\u0003&'(B\u0005¢\u0006\u0002\u0010\u0005J\b\u0010\r\u001a\u00020\u0007H\u0014J\n\u0010\u000e\u001a\u0004\u0018\u00010\u0004H\u0016J\b\u0010\u000f\u001a\u00020\u0010H\u0014J\u0016\u0010\u0011\u001a\u00020\u00122\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00150\u0014H\u0016J\u0012\u0010\u0016\u001a\u00020\u00122\b\u0010\u0017\u001a\u0004\u0018\u00010\u0018H\u0016J\b\u0010\u0019\u001a\u00020\u0012H\u0016J0\u0010\u001a\u001a\u00020\u00122\f\u0010\u001b\u001a\b\u0012\u0002\b\u0003\u0018\u00010\u001c2\b\u0010\u001d\u001a\u0004\u0018\u00010\u001e2\u0006\u0010\u001f\u001a\u00020\u00102\u0006\u0010 \u001a\u00020!H\u0014J\u001a\u0010\"\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u001e2\b\u0010#\u001a\u0004\u0018\u00010\u0018H\u0016J\u000e\u0010$\u001a\u00020\u00122\u0006\u0010%\u001a\u00020\tR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082.¢\u0006\u0002\n\u0000R\u0014\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006)"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;", "Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;", "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;", "Lcz/acrobits/app/ClientFragment;", "Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;", "()V", "audioRouteAdapter", "Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;", "audioRouteController", "Lcz/acrobits/softphone/chime/controller/AudioRouteController;", "routes", "", "Landroid/text/SpannableString;", "getAdapter", "getParentInterface", "getViewBgColor", "", "onAudioDeviceChanged", "", "freshAudioDeviceList", "", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;", "onCreate", "savedInstance", "Landroid/os/Bundle;", "onDestroy", "onItemClick", "parent", "Landroid/widget/AdapterView;", "view", "Landroid/view/View;", "position", "id", "", "onViewCreated", "savedInstanceState", "setAudioRouteController", "controller", "ChimeAudioRouteAdapter", "Companion", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeAudioRouteDialogFragment extends CallActionDialogFragment implements DeviceChangeObserver, ClientFragment<Listener> {
    public static final String TAG = "ChimeAudioRouteDialogFragment";
    private ChimeAudioRouteAdapter audioRouteAdapter;
    private AudioRouteController audioRouteController;
    private final List<SpannableString> routes = new ArrayList();

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\b\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;", "", "onAudioRouteChangeRequest", "", FirebaseAnalytics.Param.INDEX, "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onAudioRouteChangeRequest(int index);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public Listener getParentInterface(Class<Listener> cls, Fragment fragment) {
        return (Listener) ClientFragment.DefaultImpls.getParentInterface(this, cls, fragment);
    }

    public final void setAudioRouteController(AudioRouteController controller) {
        Intrinsics.checkNotNullParameter(controller, "controller");
        this.audioRouteController = controller;
    }

    @Override
    public void onCreate(Bundle savedInstance) {
        super.onCreate(savedInstance);
        setStyle(0, R.style.ChimeLeaveMeetingBottomSheetDialogTheme);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public Listener getParentInterface() {
        return (Listener) getParentInterface(Listener.class, (Fragment) this);
    }

    @Override
    public void onAudioDeviceChanged(List<MediaDevice> freshAudioDeviceList) {
        Intrinsics.checkNotNullParameter(freshAudioDeviceList, "freshAudioDeviceList");
        AudioRouteController audioRouteController = this.audioRouteController;
        ChimeAudioRouteAdapter chimeAudioRouteAdapter = null;
        if (audioRouteController == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioRouteController");
            audioRouteController = null;
        }
        if (audioRouteController.getAudioRoutes().size() > 2) {
            this.routes.clear();
            AudioRouteController audioRouteController2 = this.audioRouteController;
            if (audioRouteController2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("audioRouteController");
                audioRouteController2 = null;
            }
            for (MediaDeviceType mediaDeviceType : audioRouteController2.getAudioRoutes()) {
                List<SpannableString> list = this.routes;
                SpannableString fontSpannableString = Util.getFontSpannableString(ChimeUtilsKt.getAudioDeviceName(mediaDeviceType));
                Intrinsics.checkNotNullExpressionValue(fontSpannableString, "getFontSpannableString(getAudioDeviceName(it))");
                list.add(fontSpannableString);
            }
            ChimeAudioRouteAdapter chimeAudioRouteAdapter2 = this.audioRouteAdapter;
            if (chimeAudioRouteAdapter2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("audioRouteAdapter");
                chimeAudioRouteAdapter2 = null;
            }
            AudioRouteController audioRouteController3 = this.audioRouteController;
            if (audioRouteController3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("audioRouteController");
                audioRouteController3 = null;
            }
            chimeAudioRouteAdapter2.setActivePosition(audioRouteController3.getActiveAudioRouteIndex());
            ChimeAudioRouteAdapter chimeAudioRouteAdapter3 = this.audioRouteAdapter;
            if (chimeAudioRouteAdapter3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("audioRouteAdapter");
            } else {
                chimeAudioRouteAdapter = chimeAudioRouteAdapter3;
            }
            chimeAudioRouteAdapter.refreshData(this.routes);
            return;
        }
        dismiss();
    }

    @Override
    public void onViewCreated(View view, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(view, "view");
        super.onViewCreated(view, savedInstanceState);
        AudioRouteController audioRouteController = this.audioRouteController;
        AudioRouteController audioRouteController2 = null;
        if (audioRouteController == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioRouteController");
            audioRouteController = null;
        }
        LiveData<MediaDeviceType> mediaDeviceType = audioRouteController.getMediaDeviceType();
        LifecycleOwner viewLifecycleOwner = getViewLifecycleOwner();
        final ChimeAudioRouteDialogFragment$onViewCreated$1 chimeAudioRouteDialogFragment$onViewCreated$1 = new ChimeAudioRouteDialogFragment$onViewCreated$1(this);
        mediaDeviceType.observe(viewLifecycleOwner, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                ChimeAudioRouteDialogFragment.onViewCreated$lambda$1(Function1.this, obj);
            }
        });
        AudioRouteController audioRouteController3 = this.audioRouteController;
        if (audioRouteController3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioRouteController");
        } else {
            audioRouteController2 = audioRouteController3;
        }
        audioRouteController2.addDeviceChangeObserver(this);
    }

    public static final void onViewCreated$lambda$1(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    @Override
    public void onDestroy() {
        super.onDestroy();
        AudioRouteController audioRouteController = this.audioRouteController;
        if (audioRouteController == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioRouteController");
            audioRouteController = null;
        }
        audioRouteController.removeDeviceChangeObserver(this);
    }

    @Override
    public ChimeAudioRouteAdapter getAdapter() {
        AudioRouteController audioRouteController = this.audioRouteController;
        if (audioRouteController == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioRouteController");
            audioRouteController = null;
        }
        for (MediaDeviceType mediaDeviceType : audioRouteController.getAudioRoutes()) {
            List<SpannableString> list = this.routes;
            SpannableString fontSpannableString = Util.getFontSpannableString(ChimeUtilsKt.getAudioDeviceName(mediaDeviceType));
            Intrinsics.checkNotNullExpressionValue(fontSpannableString, "getFontSpannableString(getAudioDeviceName(it))");
            list.add(fontSpannableString);
        }
        FragmentActivity activity = getActivity();
        AudioRouteController audioRouteController2 = this.audioRouteController;
        if (audioRouteController2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioRouteController");
            audioRouteController2 = null;
        }
        List<SpannableString> list2 = this.routes;
        AudioRouteController audioRouteController3 = this.audioRouteController;
        if (audioRouteController3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioRouteController");
            audioRouteController3 = null;
        }
        ChimeAudioRouteAdapter chimeAudioRouteAdapter = new ChimeAudioRouteAdapter(activity, audioRouteController2, list2, audioRouteController3.getActiveAudioRouteIndex());
        this.audioRouteAdapter = chimeAudioRouteAdapter;
        chimeAudioRouteAdapter.refreshData(this.routes);
        ChimeAudioRouteAdapter chimeAudioRouteAdapter2 = this.audioRouteAdapter;
        if (chimeAudioRouteAdapter2 != null) {
            return chimeAudioRouteAdapter2;
        }
        Intrinsics.throwUninitializedPropertyAccessException("audioRouteAdapter");
        return null;
    }

    @Override
    protected void onItemClick(AdapterView<?> parent, View view, int position, long id) {
        Listener parentInterface = getParentInterface();
        if (parentInterface != null) {
            parentInterface.onAudioRouteChangeRequest(position);
        }
    }

    @Override
    protected int getViewBgColor() {
        return AndroidUtil.getColor(R.color.chime_meeting_leave_meeting_btn_bg_color);
    }

    @Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010!\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u001e\n\u0000\u0018\u00002\u00020\u0001B-\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007\u0012\u0006\u0010\t\u001a\u00020\n¢\u0006\u0002\u0010\u000bJ\b\u0010\r\u001a\u00020\nH\u0016J\u0010\u0010\u000e\u001a\u00020\b2\u0006\u0010\u000f\u001a\u00020\nH\u0016J\u0012\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u000f\u001a\u00020\nH\u0014J\u0014\u0010\u0012\u001a\u00020\u00132\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\b0\u0015R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;", "Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;", "context", "Landroid/content/Context;", "audioRouteController", "Lcz/acrobits/softphone/chime/controller/AudioRouteController;", "routes", "", "Landroid/text/SpannableString;", "activePosition", "", "(Landroid/content/Context;Lcz/acrobits/softphone/chime/controller/AudioRouteController;Ljava/util/List;I)V", "", "getCount", "getItem", "position", "getItemDrawable", "Landroid/graphics/drawable/Drawable;", "refreshData", "", "routeList", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ChimeAudioRouteAdapter extends CallActionItemAdapter {
        private final AudioRouteController audioRouteController;
        private final List<SpannableString> routes;

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public class WhenMappings {
            public static final int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[MediaDeviceType.values().length];
                try {
                    iArr[MediaDeviceType.AUDIO_BUILTIN_SPEAKER.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[MediaDeviceType.AUDIO_BLUETOOTH.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[MediaDeviceType.AUDIO_WIRED_HEADSET.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                try {
                    iArr[MediaDeviceType.AUDIO_HANDSET.ordinal()] = 4;
                } catch (NoSuchFieldError unused4) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public ChimeAudioRouteAdapter(Context context, AudioRouteController audioRouteController, List<? extends SpannableString> routes, int i) {
            super(context, routes, i);
            Intrinsics.checkNotNullParameter(audioRouteController, "audioRouteController");
            Intrinsics.checkNotNullParameter(routes, "routes");
            this.audioRouteController = audioRouteController;
            this.routes = new ArrayList();
        }

        public final void refreshData(Collection<? extends SpannableString> routeList) {
            Intrinsics.checkNotNullParameter(routeList, "routeList");
            List<SpannableString> list = this.routes;
            list.clear();
            list.addAll(routeList);
            notifyDataSetChanged();
        }

        @Override
        public int getCount() {
            return this.routes.size();
        }

        @Override
        public SpannableString getItem(int position) {
            return this.routes.get(position);
        }

        @Override
        protected Drawable getItemDrawable(int position) {
            int i = WhenMappings.$EnumSwitchMapping$0[this.audioRouteController.getAudioRoutes().get(position).ordinal()];
            if (i == 1) {
                return Theme.getDrawable("@ic_volume_up_24dp");
            }
            if (i == 2) {
                return Theme.getDrawable("@ic_route_bluetooth");
            }
            if (i == 3) {
                return Theme.getDrawable("@ic_route_headset");
            }
            if (i != 4) {
                return null;
            }
            return Theme.getDrawable("@ic_route_receiver");
        }
    }
}
