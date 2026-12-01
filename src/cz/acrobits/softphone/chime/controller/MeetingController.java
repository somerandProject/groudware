package cz.acrobits.softphone.chime.controller;

import android.content.Context;
import android.hardware.camera2.CameraManager;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsObserver;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.AudioVideoFacade;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.AudioVideoObserver;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.SignalStrength;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.SignalUpdate;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.VolumeLevel;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.VolumeUpdate;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.audio.activespeakerpolicy.DefaultActiveSpeakerPolicy;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.RemoteVideoSource;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoContentHint;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoScalingType;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSink;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoTileObserver;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoTileState;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.DefaultCameraCaptureSource;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.DefaultSurfaceTextureCaptureSourceFactory;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.VideoCaptureFormat;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.DefaultEglCoreFactory;
import com.amazonaws.services.chime.sdk.meetings.device.DeviceChangeObserver;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDevice;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDeviceType;
import com.amazonaws.services.chime.sdk.meetings.realtime.RealtimeObserver;
import com.amazonaws.services.chime.sdk.meetings.session.Attendee;
import com.amazonaws.services.chime.sdk.meetings.session.CreateAttendeeResponse;
import com.amazonaws.services.chime.sdk.meetings.session.CreateMeetingResponse;
import com.amazonaws.services.chime.sdk.meetings.session.DefaultMeetingSession;
import com.amazonaws.services.chime.sdk.meetings.session.MediaPlacement;
import com.amazonaws.services.chime.sdk.meetings.session.Meeting;
import com.amazonaws.services.chime.sdk.meetings.session.MeetingSessionConfiguration;
import com.amazonaws.services.chime.sdk.meetings.session.MeetingSessionStatus;
import com.amazonaws.services.chime.sdk.meetings.session.MeetingSessionStatusCode;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.commons.DisposableHolder;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.event.Timestamp;
import cz.acrobits.libsoftphone.network.Network;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.softphone.app.SoftphoneApplication;
import cz.acrobits.softphone.chime.controller.AttendeesUpdateInfo;
import cz.acrobits.softphone.chime.controller.MeetingController;
import cz.acrobits.softphone.chime.controller.MeetingViewBinder;
import cz.acrobits.softphone.chime.controller.logger.MeetingLogger;
import cz.acrobits.softphone.chime.data.AudioFocusInfo;
import cz.acrobits.softphone.chime.data.ChimeAttendeeInfo;
import cz.acrobits.softphone.chime.data.ChimeChatMessage;
import cz.acrobits.softphone.chime.data.ChimeJoinMeetingInfo;
import cz.acrobits.softphone.chime.data.ChimeMeetingAttendee;
import cz.acrobits.softphone.chime.data.ChimeMeetingModerator;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.MeetingSessionSetUp;
import cz.acrobits.softphone.chime.data.MessageStatus;
import cz.acrobits.softphone.chime.data.RecordingStatus;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.data.VideoCollectionTile;
import cz.acrobits.softphone.chime.data.VideoStreamBroadcaster;
import cz.acrobits.softphone.chime.data.VideoStreamView;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import cz.acrobits.softphone.chime.handler.DataMessageHandler;
import cz.acrobits.softphone.chime.model.MeetingModel;
import cz.acrobits.softphone.chime.role.UserRole;
import cz.acrobits.softphone.chime.utils.AudioDeviceManager;
import cz.acrobits.softphone.chime.utils.ChimeMeetingSensorsListener;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.softphone.chime.utils.MeetingSensorsInterface;
import cz.acrobits.softphone.chime.utils.MessageType;
import cz.acrobits.softphone.tracking.TrackingNative;
import cz.acrobits.util.InternalLiveData;
import cz.acrobits.util.ToastUtil;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Comparator;
import java.util.Date;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CancellationException;
import kotlin.Lazy;
import kotlin.LazyKt;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.collections.SetsKt;
import kotlin.comparisons.ComparisonsKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.Job;

@Metadata(d1 = {"\u0000Æ\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0000\n\u0002\u0010$\n\u0002\b\u0004\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0010!\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000f\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000f\n\u0002\u0018\u0002\n\u0002\b\u000e\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b \u0018\u0000 \u009c\u00022\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u00052\u00020\u00062\u00020\u00072\u00020\b2\u00020\t:\u0006\u009c\u0002\u009d\u0002\u009e\u0002B\u0007\b\u0002¢\u0006\u0002\u0010\nJ\u0010\u0010?\u001a\u00020@2\u0006\u0010A\u001a\u00020\u0004H\u0016J\u0018\u0010B\u001a\u00020@2\u0006\u0010C\u001a\u00020;2\u0006\u0010D\u001a\u00020<H\u0002J\u0018\u0010E\u001a\u00020@2\u0006\u0010F\u001a\u00020;2\u0006\u0010G\u001a\u00020\u001fH\u0002J\u001c\u0010H\u001a\u00020@2\u0012\u0010I\u001a\u000e\u0012\u0004\u0012\u00020K\u0012\u0004\u0012\u00020@0JH\u0002J\u0018\u0010L\u001a\u00020@2\u0006\u0010C\u001a\u00020;2\u0006\u0010M\u001a\u00020<H\u0016J\b\u0010N\u001a\u00020@H\u0002J\u0012\u0010O\u001a\u0004\u0018\u00010P2\u0006\u0010Q\u001a\u00020RH\u0002J\u0010\u0010S\u001a\u00020<2\u0006\u0010T\u001a\u00020UH\u0002J\u0006\u0010V\u001a\u00020@J\u0006\u0010W\u001a\u00020@J\b\u0010X\u001a\u00020@H\u0002J\u001a\u0010Y\u001a\u0004\u0018\u00010<2\u0006\u0010Z\u001a\u00020K2\u0006\u0010[\u001a\u00020\\H\u0016J\b\u0010]\u001a\u00020KH\u0002J\u001a\u0010^\u001a\u0004\u0018\u00010<2\u0006\u0010Z\u001a\u00020K2\u0006\u0010[\u001a\u00020\\H\u0016J\u0010\u0010_\u001a\u00020\u001f2\u0006\u0010`\u001a\u00020KH\u0002J\u001a\u0010a\u001a\u0004\u0018\u00010<2\u0006\u0010Z\u001a\u00020K2\u0006\u0010[\u001a\u00020\\H\u0002J\b\u0010b\u001a\u00020cH\u0016J\u0010\u0010d\u001a\u00020c2\u0006\u0010[\u001a\u00020\\H\u0016J\"\u0010e\u001a\b\u0012\u0004\u0012\u00020g0f2\u0012\u0010h\u001a\u000e\u0012\u0004\u0012\u00020g\u0012\u0004\u0012\u00020\u001f0JH\u0002J\u0010\u0010i\u001a\u0004\u0018\u00010g2\u0006\u0010Z\u001a\u00020KJ\u0016\u0010j\u001a\b\u0012\u0004\u0012\u00020g0f2\u0006\u0010k\u001a\u00020lH\u0002J\u0010\u0010m\u001a\u0004\u0018\u00010g2\u0006\u0010`\u001a\u00020KJ\u0010\u0010n\u001a\u0004\u0018\u00010K2\u0006\u0010`\u001a\u00020KJ\f\u0010o\u001a\b\u0012\u0004\u0012\u00020q0pJ\u000e\u0010r\u001a\b\u0012\u0004\u0012\u00020,0fH\u0016J\f\u0010s\u001a\b\u0012\u0004\u0012\u00020\u00110pJ\f\u0010t\u001a\b\u0012\u0004\u0012\u00020\u00110pJ\u0006\u0010u\u001a\u00020\u0015J\u0010\u0010v\u001a\u00020w2\u0006\u0010Q\u001a\u00020xH\u0002J\u0010\u0010y\u001a\u00020z2\u0006\u0010Q\u001a\u00020RH\u0002J\f\u0010{\u001a\b\u0012\u0004\u0012\u00020g0|J\u0012\u0010}\u001a\u000e\u0012\u0004\u0012\u00020K\u0012\u0004\u0012\u00020g0~J\u0006\u0010\u007f\u001a\u00020\u0017J\u0007\u0010\u0080\u0001\u001a\u00020,J\u0011\u0010\u0081\u0001\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010,0pH\u0016J\b\u0010\u0082\u0001\u001a\u00030\u0083\u0001J\u000f\u0010\u0084\u0001\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001000pJ\r\u0010\u0085\u0001\u001a\b\u0012\u0004\u0012\u00020g0fJ\r\u0010\u0086\u0001\u001a\b\u0012\u0004\u0012\u00020K0fJ\r\u0010\u0087\u0001\u001a\b\u0012\u0004\u0012\u00020g0fJ\u000e\u0010\u0088\u0001\u001a\t\u0012\u0004\u0012\u00020g0\u0089\u0001J\r\u0010\u008a\u0001\u001a\b\u0012\u0004\u0012\u0002080pJ\t\u0010\u008b\u0001\u001a\u0004\u0018\u00010gJ\u001b\u0010\u008c\u0001\u001a\u00020l2\u0007\u0010\u008d\u0001\u001a\u00020l2\u0007\u0010\u008e\u0001\u001a\u00020\u001fH\u0002J\u0017\u0010\u008f\u0001\u001a\b\u0012\u0004\u0012\u00020<0|2\u0006\u0010[\u001a\u00020\\H\u0016J\r\u0010\u0090\u0001\u001a\b\u0012\u0004\u0012\u00020<0|JA\u0010\u0091\u0001\u001a\u00020@2\b\u0010\u0092\u0001\u001a\u00030\u0093\u00012\t\u0010\u0094\u0001\u001a\u0004\u0018\u00010g2\t\u0010\u0095\u0001\u001a\u0004\u0018\u00010g2\n\u0010\u0096\u0001\u001a\u0005\u0018\u00010\u0097\u00012\n\u0010\u0098\u0001\u001a\u0005\u0018\u00010\u0099\u0001H\u0002J\u0019\u0010\u009a\u0001\u001a\u00020@2\b\u0010\u009b\u0001\u001a\u00030\u009c\u00012\u0006\u0010#\u001a\u00020$J\u0007\u0010\u009d\u0001\u001a\u00020\u001fJ\r\u0010\u009e\u0001\u001a\b\u0012\u0004\u0012\u00020\u001f0pJ\r\u0010\u009f\u0001\u001a\b\u0012\u0004\u0012\u00020\u001f0pJ\r\u0010 \u0001\u001a\b\u0012\u0004\u0012\u00020\u001f0pJ\f\u0010\"\u001a\b\u0012\u0004\u0012\u00020\u001f0pJ\t\u0010¡\u0001\u001a\u00020\u001fH\u0002J\u0015\u0010¢\u0001\u001a\u00020@2\n\u0010\u0096\u0001\u001a\u0005\u0018\u00010\u0097\u0001H\u0002J \u0010£\u0001\u001a\u00020@2\u000f\u0010¤\u0001\u001a\n\u0012\u0005\u0012\u00030¦\u00010¥\u0001H\u0016¢\u0006\u0003\u0010§\u0001J \u0010¨\u0001\u001a\u00020@2\u000f\u0010¤\u0001\u001a\n\u0012\u0005\u0012\u00030¦\u00010¥\u0001H\u0016¢\u0006\u0003\u0010§\u0001J \u0010©\u0001\u001a\u00020@2\u000f\u0010¤\u0001\u001a\n\u0012\u0005\u0012\u00030¦\u00010¥\u0001H\u0016¢\u0006\u0003\u0010§\u0001J \u0010ª\u0001\u001a\u00020@2\u000f\u0010¤\u0001\u001a\n\u0012\u0005\u0012\u00030¦\u00010¥\u0001H\u0016¢\u0006\u0003\u0010§\u0001J \u0010«\u0001\u001a\u00020@2\u000f\u0010¤\u0001\u001a\n\u0012\u0005\u0012\u00030¦\u00010¥\u0001H\u0016¢\u0006\u0003\u0010§\u0001J\u0019\u0010¬\u0001\u001a\u00020@2\u000e\u0010\u00ad\u0001\u001a\t\u0012\u0005\u0012\u00030®\u00010fH\u0016J\t\u0010¯\u0001\u001a\u00020@H\u0016J\t\u0010°\u0001\u001a\u00020@H\u0016J\u0012\u0010±\u0001\u001a\u00020@2\u0007\u0010²\u0001\u001a\u00020\u001fH\u0016J\u0012\u0010³\u0001\u001a\u00020@2\u0007\u0010²\u0001\u001a\u00020\u001fH\u0016J\u0013\u0010´\u0001\u001a\u00020@2\b\u0010µ\u0001\u001a\u00030¶\u0001H\u0016J\u001d\u0010·\u0001\u001a\u00020@2\b\u0010¸\u0001\u001a\u00030¹\u00012\b\u0010º\u0001\u001a\u00030»\u0001H\u0016J\t\u0010¼\u0001\u001a\u00020@H\u0002J\t\u0010½\u0001\u001a\u00020@H\u0016J\t\u0010¾\u0001\u001a\u00020@H\u0016J,\u0010¿\u0001\u001a\u00020@2\u000b\b\u0002\u0010\u0095\u0001\u001a\u0004\u0018\u00010g2\t\b\u0002\u0010À\u0001\u001a\u00020\u001f2\t\b\u0002\u0010Á\u0001\u001a\u00020cH\u0002J\u0012\u0010Â\u0001\u001a\u00020@2\u0007\u0010Ã\u0001\u001a\u00020,H\u0002J\u0015\u0010Ä\u0001\u001a\u00020@2\n\u0010\u0098\u0001\u001a\u0005\u0018\u00010\u0099\u0001H\u0002J)\u0010Å\u0001\u001a\u00020@2\u000f\u0010¤\u0001\u001a\n\u0012\u0005\u0012\u00030¦\u00010¥\u00012\u0007\u0010Æ\u0001\u001a\u00020\u001fH\u0002¢\u0006\u0003\u0010Ç\u0001J\t\u0010È\u0001\u001a\u00020@H\u0002J\u0013\u0010É\u0001\u001a\u00020@2\b\u0010Ê\u0001\u001a\u00030Ë\u0001H\u0016J \u0010Ì\u0001\u001a\u00020@2\t\u0010\u0094\u0001\u001a\u0004\u0018\u00010g2\n\u0010\u0098\u0001\u001a\u0005\u0018\u00010\u0099\u0001H\u0002J\u0012\u0010Í\u0001\u001a\u00020@2\u0007\u0010Î\u0001\u001a\u00020KH\u0002J\u0019\u0010Ï\u0001\u001a\u00020@2\u000e\u0010Ð\u0001\u001a\t\u0012\u0005\u0012\u00030Ñ\u00010fH\u0016J\u0019\u0010Ò\u0001\u001a\u00020@2\u000e\u0010Ð\u0001\u001a\t\u0012\u0005\u0012\u00030Ñ\u00010fH\u0016J\u0015\u0010Ó\u0001\u001a\u00020@2\n\u0010\u0098\u0001\u001a\u0005\u0018\u00010\u0099\u0001H\u0002J \u0010Ô\u0001\u001a\u00020@2\u000f\u0010Õ\u0001\u001a\n\u0012\u0005\u0012\u00030Ö\u00010¥\u0001H\u0016¢\u0006\u0003\u0010×\u0001J$\u0010Ø\u0001\u001a\u00020@2\u0007\u0010Q\u001a\u00030Ù\u00012\b\u0010Ú\u0001\u001a\u00030Û\u00012\u0006\u0010`\u001a\u00020KH\u0002J\u0012\u0010Ü\u0001\u001a\u00020@2\u0007\u0010Q\u001a\u00030Ù\u0001H\u0002J\t\u0010Ý\u0001\u001a\u00020@H\u0016J\u0011\u0010Þ\u0001\u001a\u00020@2\u0006\u0010Z\u001a\u00020KH\u0002J\u0011\u0010ß\u0001\u001a\u00020@2\u0006\u0010Z\u001a\u00020KH\u0002J\u0011\u0010à\u0001\u001a\u00020@2\u0006\u0010Z\u001a\u00020KH\u0002J\u0013\u0010á\u0001\u001a\u00020@2\b\u0010µ\u0001\u001a\u00030¶\u0001H\u0016J\t\u0010â\u0001\u001a\u00020@H\u0016J\u0013\u0010ã\u0001\u001a\u00020@2\b\u0010µ\u0001\u001a\u00030¶\u0001H\u0016J\u0011\u0010ä\u0001\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0016J\u0011\u0010å\u0001\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0016J\u0011\u0010æ\u0001\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0016J\u0011\u0010ç\u0001\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0016J\u0011\u0010è\u0001\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0016J \u0010é\u0001\u001a\u00020@2\u000f\u0010ê\u0001\u001a\n\u0012\u0005\u0012\u00030ë\u00010¥\u0001H\u0016¢\u0006\u0003\u0010ì\u0001J\u0007\u0010í\u0001\u001a\u00020@J\u0018\u0010î\u0001\u001a\u00020@2\u0006\u0010Z\u001a\u00020K2\u0007\u0010ï\u0001\u001a\u00020\u001fJ\t\u0010ð\u0001\u001a\u00020@H\u0002J\t\u0010ñ\u0001\u001a\u00020@H\u0016J\u0011\u0010ò\u0001\u001a\u00020@2\u0006\u0010A\u001a\u00020\u0004H\u0016J\u001a\u0010ó\u0001\u001a\u00020@2\u0006\u0010C\u001a\u00020;2\u0007\u0010ô\u0001\u001a\u00020\u001fH\u0016J\u000f\u0010õ\u0001\u001a\u00020@2\u0006\u0010#\u001a\u00020$J\u0010\u0010ö\u0001\u001a\u00020@2\u0007\u0010÷\u0001\u001a\u00020KJ\u001d\u0010ø\u0001\u001a\u00020\u001f2\b\u0010Z\u001a\u0004\u0018\u00010K2\b\u0010ù\u0001\u001a\u00030ú\u0001H\u0002J\u0012\u0010û\u0001\u001a\u00020@2\u0007\u0010ü\u0001\u001a\u00020\u001fH\u0002J\u001d\u0010ý\u0001\u001a\u00020\u001f2\b\u0010Z\u001a\u0004\u0018\u00010K2\b\u0010þ\u0001\u001a\u00030ÿ\u0001H\u0002J\t\u0010\u0080\u0002\u001a\u00020\u001fH\u0002J\u0011\u0010\u0081\u0002\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0002J\t\u0010\u0082\u0002\u001a\u00020@H\u0002J\t\u0010\u0083\u0002\u001a\u00020@H\u0002J\t\u0010\u0084\u0002\u001a\u00020@H\u0002J\t\u0010\u0085\u0002\u001a\u00020@H\u0002J\t\u0010\u0086\u0002\u001a\u00020@H\u0002J\u0007\u0010\u0087\u0002\u001a\u00020@J\u0010\u0010\u0087\u0002\u001a\u00020@2\u0007\u0010\u0088\u0002\u001a\u00020cJ\u0007\u0010\u0089\u0002\u001a\u00020@J\u0011\u0010\u008a\u0002\u001a\u00020@2\b\u0010Z\u001a\u0004\u0018\u00010KJ\u001a\u0010\u008b\u0002\u001a\u00020@2\u000b\b\u0002\u0010\u008c\u0002\u001a\u0004\u0018\u00010\u001f¢\u0006\u0003\u0010\u008d\u0002J\u0007\u0010\u008e\u0002\u001a\u00020@J\u0007\u0010\u008f\u0002\u001a\u00020@J\u0007\u0010\u0090\u0002\u001a\u00020@J\u0012\u0010\u0091\u0002\u001a\u00020@2\u0007\u0010\u0092\u0002\u001a\u00020\u0011H\u0002J\u0013\u0010\u0093\u0002\u001a\u00020@2\b\u0010D\u001a\u0004\u0018\u00010<H\u0016J\u0012\u0010\u0093\u0002\u001a\u00020@2\u0007\u0010\u0094\u0002\u001a\u00020cH\u0016J\t\u0010\u0095\u0002\u001a\u00020@H\u0002J\t\u0010\u0096\u0002\u001a\u00020@H\u0002J\u0010\u0010\u0097\u0002\u001a\u00020@2\u0007\u0010\u0098\u0002\u001a\u000200J\t\u0010\u0099\u0002\u001a\u00020@H\u0002J\u001b\u0010\u0099\u0002\u001a\u00020@2\u0006\u0010`\u001a\u00020K2\b\u0010Ú\u0001\u001a\u00030Û\u0001H\u0002J\u0012\u0010\u009a\u0002\u001a\u00020K2\u0007\u0010\u009b\u0002\u001a\u00020KH\u0002R\u000e\u0010\u000b\u001a\u00020\fX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082.¢\u0006\u0002\n\u0000R\u001c\u0010\u000f\u001a\u0010\u0012\f\u0012\n \u0012*\u0004\u0018\u00010\u00110\u00110\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u0013\u001a\u0010\u0012\f\u0012\n \u0012*\u0004\u0018\u00010\u00110\u00110\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u001a\u001a\u00060\u001bj\u0002`\u001cX\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u001d\u001a\u0010\u0012\f\u0012\n \u0012*\u0004\u0018\u00010\u001f0\u001f0\u001eX\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010 \u001a\u0010\u0012\f\u0012\n \u0012*\u0004\u0018\u00010\u001f0\u001f0\u001eX\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010!\u001a\u0010\u0012\f\u0012\n \u0012*\u0004\u0018\u00010\u001f0\u001f0\u001eX\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\"\u001a\u0010\u0012\f\u0012\n \u0012*\u0004\u0018\u00010\u001f0\u001f0\u001eX\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010#\u001a\u0004\u0018\u00010$X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b%\u0010&\"\u0004\b'\u0010(R\u000e\u0010)\u001a\u00020*X\u0082\u0004¢\u0006\u0002\n\u0000R\u0016\u0010+\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010,0\u001eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010-\u001a\u00020.X\u0082.¢\u0006\u0002\n\u0000R\u0016\u0010/\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001000\u001eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u00101\u001a\u000202X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u00103\u001a\u000204X\u0082.¢\u0006\u0002\n\u0000R\u0010\u00105\u001a\u0004\u0018\u000106X\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u00107\u001a\b\u0012\u0004\u0012\u0002080\u001eX\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u00109\u001a\u000e\u0012\u0004\u0012\u00020;\u0012\u0004\u0012\u00020<0:X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010=\u001a\u00020>X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u009f\u0002"}, d2 = {"Lcz/acrobits/softphone/chime/controller/MeetingController;", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;", "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;", "Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;", "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;", "Lcz/acrobits/softphone/chime/controller/AudioRouteController;", "Lcz/acrobits/app/Application$OnTaskRemoved;", "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;", "()V", "activeSpeakerHandler", "Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;", "audioDeviceManager", "Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;", "changedAttendeesData", "Lcz/acrobits/util/InternalLiveData;", "Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;", "kotlin.jvm.PlatformType", "changedVideoTilesData", "chatStorage", "Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;", "dataMessageHandler", "Lcz/acrobits/softphone/chime/handler/DataMessageHandler;", "disposableHolder", "Lcz/acrobits/commons/DisposableHolder;", "endCallRunnable", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "isCameraOnData", "Landroidx/lifecycle/MutableLiveData;", "", "isMutedData", "isSubscribedData", "isVoiceFocusEnabled", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;", "getListener", "()Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;", "setListener", "(Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;)V", "mainDispatcher", "Lkotlinx/coroutines/CoroutineScope;", "mediaDeviceType", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;", "meetingModel", "Lcz/acrobits/softphone/chime/model/MeetingModel;", "meetingRoom", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "meetingSFX", "Lcz/acrobits/softphone/chime/controller/MeetingSFX;", "meetingSensorsInterface", "Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;", "recordingAwaitJob", "Lkotlinx/coroutines/Job;", "recordingData", "Lcz/acrobits/softphone/chime/controller/RecordingInfo;", "renderViewToVideoTileMap", "", "Lcz/acrobits/softphone/chime/data/VideoStreamView;", "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;", "tracking", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;", "addDeviceChangeObserver", "", "observer", "addView", "videoRenderView", "videoTile", "applyVideoParams", "videoView", "isLocal", "awaitRecordingStart", "callback", "Lkotlin/Function1;", "", "bindView", "videoCollectionTile", "checkIfModeratorJoined", "createSessionConfiguration", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;", "info", "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;", "createVideoCollectionTile", "tileState", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;", "deInit", "endMeeting", "endMeetingIfNoModeratorExists", "findActiveVideo", "attendeeId", "videoPriority", "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;", "findCurrentUserId", "findPausedVideo", "findRosterAttendee", "userId", "findVideo", "getActiveAudioRouteIndex", "", "getActiveVideoCount", "getAttendeeByCond", "", "Lcz/acrobits/softphone/chime/data/RosterAttendee;", Widget.Attributes.CONDITION, "getAttendeeById", "getAttendeeByRole", "userRole", "Lcz/acrobits/softphone/chime/role/UserRole;", "getAttendeeByUserId", "getAttendeeNameByUserId", "getAudioFocus", "Landroidx/lifecycle/LiveData;", "Lcz/acrobits/softphone/chime/data/AudioFocusInfo;", "getAudioRoutes", "getChangedAttendees", "getChangedVideoTiles", "getChimeChatStorage", "getCreateAttendeeResponse", "Lcom/amazonaws/services/chime/sdk/meetings/session/CreateAttendeeResponse;", "Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;", "getCreateMeetingResponse", "Lcom/amazonaws/services/chime/sdk/meetings/session/CreateMeetingResponse;", "getCurrentRosterList", "", "getCurrentRosterMap", "", "getDataMessageHandler", "getInactiveAudioRoute", "getMediaDeviceType", "getMeetingId", "", "getMeetingRoom", "getModerators", "getModeratorsNameList", "getNotModerators", "getParticipantList", "", "getRecordingStatus", "getSelfAttendee", "getUpdatedRole", "attendeeRole", "presentInModerators", "getVideoTiles", "getVideoTilesStates", "handleAction", "messageType", "Lcz/acrobits/softphone/chime/utils/MessageType;", "attendee", "senderAttendee", "moderators", "Lcz/acrobits/ali/Json$Array;", MessageEvent.Attributes.BODY, "Lcz/acrobits/ali/Json$Dict;", "initSession", "sessionSetUp", "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;", "isCurrentUserOwnerOrModerator", "isInMeeting", "isMicMuted", "isVideoOn", "maxVideoTileReached", "meetingPermissionChanged", "onAttendeesDropped", "attendeeInfo", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V", "onAttendeesJoined", "onAttendeesLeft", "onAttendeesMuted", "onAttendeesUnmuted", "onAudioDeviceChanged", "freshAudioDeviceList", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;", "onAudioSessionCancelledReconnect", "onAudioSessionDropped", "onAudioSessionStarted", "reconnecting", "onAudioSessionStartedConnecting", "onAudioSessionStopped", "sessionStatus", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;", "onCallStateChanged", "call", "Lcz/acrobits/libsoftphone/event/CallEvent;", "state", "Lcz/acrobits/libsoftphone/data/Call$State;", "onCameraDisabledByModerator", "onConnectionBecamePoor", "onConnectionRecovered", "onEndMeetingRequestReceived", "terminatedByModerator", "messageResId", "onMediaDeviceTypeChanged", "deviceType", "onMeetingLocked", "onMute", "muted", "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Z)V", "onMuteMicByModerator", "onNetworkChangeDetected", "network", "Lcz/acrobits/libsoftphone/network/Network;", "onPlatformAnnouncement", "onRecordingStarted", "recordingUserId", "onRemoteVideoSourceAvailable", "sources", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;", "onRemoteVideoSourceUnavailable", "onScreenSharingSessionLocked", "onSignalStrengthChanged", "signalUpdates", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;", "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;)V", "onStartRecording", "Lcz/acrobits/softphone/chime/data/StatusInfo;", "recordingStatus", "Lcz/acrobits/softphone/chime/data/RecordingStatus;", "onStopRecording", "onTaskRemoved", "onVideoAddedUpdate", "onVideoChangedUpdate", "onVideoRemovedUpdate", "onVideoSessionStarted", "onVideoSessionStartedConnecting", "onVideoSessionStopped", "onVideoTileAdded", "onVideoTilePaused", "onVideoTileRemoved", "onVideoTileResumed", "onVideoTileSizeChanged", "onVolumeChanged", "volumeUpdates", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;", "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;)V", "pauseSession", "pinAttendee", InputWidget.Type.PIN, "refreshAttendeesInfo", "removeAllViews", "removeDeviceChangeObserver", "removeView", "release", "resumeSession", "sendChatMessage", "message", "setSignalStrength", "strength", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;", "setVoiceFocusEnabled", "enabled", "setVolumeLevel", "volumeLevel", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;", "shouldUpdateLocalVideoMirror", "showVideoTile", "startLocalVideo", "stopCamera", "stopLocalVideo", "subscribeAnalyticsObservers", "subscribeToAttendeeChangeHandlers", "switchAudio", FirebaseAnalytics.Param.INDEX, "switchCamera", "toggleModeratorRole", "toggleMute", "mute", "(Ljava/lang/Boolean;)V", "toggleRecording", "toggleVideo", "toggleVoiceFocus", "triggerChangedAttendees", "updateInfo", "unbindVideo", "tileId", "unsubscribeAnalyticsObservers", "unsubscribeFromAttendeeChangeHandlers", "updateMeetingRoom", "room", "updateRecordingStatus", "urlRewriter", "url", "Companion", "Listener", "SINGLETON", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingController implements RealtimeObserver, AudioVideoObserver, VideoTileObserver, DeviceChangeObserver, Listeners.OnCallStateChanged, MeetingViewBinder, AudioRouteController, Application.OnTaskRemoved, Listeners.OnNetworkChangeDetected {
    private static final int MAX_VIDEO_FORMAT_FPS = 15;
    private static final int MAX_VIDEO_FORMAT_HEIGHT = 800;
    private static final int MAX_VIDEO_TILE_COUNT = 16;
    private static final long WAIT_MODERATOR_UNTIL = 300000;
    private ActiveSpeakerHandler activeSpeakerHandler;
    private AudioDeviceManager audioDeviceManager;
    private final InternalLiveData<AttendeesUpdateInfo> changedAttendeesData;
    private final InternalLiveData<AttendeesUpdateInfo> changedVideoTilesData;
    private ChimeChatStorage chatStorage;
    private DataMessageHandler dataMessageHandler;
    private final DisposableHolder disposableHolder;
    private final Runnable endCallRunnable;
    private MutableLiveData<Boolean> isCameraOnData;
    private MutableLiveData<Boolean> isMutedData;
    private MutableLiveData<Boolean> isSubscribedData;
    private MutableLiveData<Boolean> isVoiceFocusEnabled;
    private Listener listener;
    private final CoroutineScope mainDispatcher;
    private MutableLiveData<MediaDeviceType> mediaDeviceType;
    private MeetingModel meetingModel;
    private MutableLiveData<ChimeMeetingRoom> meetingRoom;
    private final MeetingSFX meetingSFX;
    private MeetingSensorsInterface meetingSensorsInterface;
    private Job recordingAwaitJob;
    private MutableLiveData<RecordingInfo> recordingData;
    private final Map<VideoStreamView, VideoCollectionTile> renderViewToVideoTileMap;
    private final EventAnalyticsObserver tracking;

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(MeetingController.class);
    private static final Lazy<MeetingController> instance$delegate = LazyKt.lazy(new Function0<MeetingController>() {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final MeetingController invoke() {
            return MeetingController.SINGLETON.INSTANCE.getINSTANCE();
        }
    });

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;
        public static final int[] $EnumSwitchMapping$1;
        public static final int[] $EnumSwitchMapping$2;

        static {
            int[] iArr = new int[RecordingStatus.values().length];
            try {
                iArr[RecordingStatus.Starting.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[RecordingStatus.Running.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[MeetingViewBinder.VideoPriority.values().length];
            try {
                iArr2[MeetingViewBinder.VideoPriority.ATTENDEE.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr2[MeetingViewBinder.VideoPriority.CONTENT.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[MeetingViewBinder.VideoPriority.DEFAULT.ordinal()] = 3;
            } catch (NoSuchFieldError unused5) {
            }
            $EnumSwitchMapping$1 = iArr2;
            int[] iArr3 = new int[MessageType.values().length];
            try {
                iArr3[MessageType.DISABLE_MIC.ordinal()] = 1;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr3[MessageType.DISABLE_CAMERA.ordinal()] = 2;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr3[MessageType.KICK_OUT.ordinal()] = 3;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr3[MessageType.TERMINATE_MEETING.ordinal()] = 4;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr3[MessageType.MEETING_PERMISSIONS_CHANGED.ordinal()] = 5;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr3[MessageType.STOP_REC.ordinal()] = 6;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr3[MessageType.START_REC.ordinal()] = 7;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr3[MessageType.LOCK_MEETING.ordinal()] = 8;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr3[MessageType.LOCK_SCREEN_SHARING_SESSION.ordinal()] = 9;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr3[MessageType.PLATFORM_ANNOUNCEMENT.ordinal()] = 10;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                iArr3[MessageType.PLAY_RECORDING_STARTED_LOCALLY.ordinal()] = 11;
            } catch (NoSuchFieldError unused16) {
            }
            $EnumSwitchMapping$2 = iArr3;
        }
    }

    public MeetingController(DefaultConstructorMarker defaultConstructorMarker) {
        this();
    }

    public final String urlRewriter(String url) {
        return url;
    }

    @Override
    public void onAudioSessionCancelledReconnect() {
    }

    @Override
    public void onAudioSessionDropped() {
    }

    @Override
    public void onAudioSessionStartedConnecting(boolean reconnecting) {
    }

    @Override
    public void onConnectionBecamePoor() {
    }

    @Override
    public void onConnectionRecovered() {
    }

    @Override
    public void onRemoteVideoSourceAvailable(List<RemoteVideoSource> sources) {
        Intrinsics.checkNotNullParameter(sources, "sources");
    }

    @Override
    public void onRemoteVideoSourceUnavailable(List<RemoteVideoSource> sources) {
        Intrinsics.checkNotNullParameter(sources, "sources");
    }

    @Override
    public void onVideoSessionStarted(MeetingSessionStatus sessionStatus) {
        Intrinsics.checkNotNullParameter(sessionStatus, "sessionStatus");
    }

    @Override
    public void onVideoSessionStartedConnecting() {
    }

    @Override
    public void onVideoSessionStopped(MeetingSessionStatus sessionStatus) {
        Intrinsics.checkNotNullParameter(sessionStatus, "sessionStatus");
    }

    @Override
    public void onVideoTileSizeChanged(VideoTileState tileState) {
        Intrinsics.checkNotNullParameter(tileState, "tileState");
    }

    private MeetingController() {
        this.mainDispatcher = CoroutineScopeKt.CoroutineScope(Dispatchers.getMain());
        this.meetingSFX = new MeetingSFX();
        TrackingNative.Companion companion = TrackingNative.INSTANCE;
        Application.Service service = Application.getService(TrackingNative.class);
        Intrinsics.checkNotNullExpressionValue(service, "getService(TrackingNative::class.java)");
        this.tracking = companion.chimeMeeting((TrackingNative) service);
        this.renderViewToVideoTileMap = new LinkedHashMap();
        this.changedAttendeesData = new InternalLiveData<>(new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.ATTENDEE));
        this.changedVideoTilesData = new InternalLiveData<>(new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.VIDEO_STATE));
        this.isMutedData = new MutableLiveData<>(false);
        this.isCameraOnData = new MutableLiveData<>(false);
        this.isSubscribedData = new MutableLiveData<>(false);
        this.recordingData = new MutableLiveData<>();
        this.meetingRoom = new MutableLiveData<>();
        this.mediaDeviceType = new MutableLiveData<>();
        this.isVoiceFocusEnabled = new MutableLiveData<>(false);
        this.endCallRunnable = new Runnable() {
            @Override
            public final void run() {
                MeetingController.onEndMeetingRequestReceived$default(MeetingController.this, null, false, R.string.chime_meeting_meeting_ended_no_moderator, 3, null);
            }
        };
        this.disposableHolder = new DisposableHolder();
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\bÂ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0013\u0010\u0003\u001a\u00020\u0004¢\u0006\n\n\u0002\b\u0007\u001a\u0004\b\u0005\u0010\u0006¨\u0006\b"}, d2 = {"Lcz/acrobits/softphone/chime/controller/MeetingController$SINGLETON;", "", "()V", "INSTANCE", "Lcz/acrobits/softphone/chime/controller/MeetingController;", "getINSTANCE", "()Lcz/acrobits/softphone/chime/controller/MeetingController;", "INSTANCE$1", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    static final class SINGLETON {
        public static final SINGLETON INSTANCE = new SINGLETON();

        private static final MeetingController INSTANCE = new MeetingController(null);

        private SINGLETON() {
        }

        public final MeetingController getINSTANCE() {
            return INSTANCE;
        }
    }

    @Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u000e\u0010\u0007\u001a\u00020\bX\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\bX\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\bX\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082T¢\u0006\u0002\n\u0000R\u001b\u0010\r\u001a\u00020\u000e8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u0011\u0010\u0012\u001a\u0004\b\u000f\u0010\u0010¨\u0006\u0013"}, d2 = {"Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "getLOG", "()Lcz/acrobits/ali/Log;", "MAX_VIDEO_FORMAT_FPS", "", "MAX_VIDEO_FORMAT_HEIGHT", "MAX_VIDEO_TILE_COUNT", "WAIT_MODERATOR_UNTIL", "", "instance", "Lcz/acrobits/softphone/chime/controller/MeetingController;", "getInstance", "()Lcz/acrobits/softphone/chime/controller/MeetingController;", "instance$delegate", "Lkotlin/Lazy;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final Log getLOG() {
            return MeetingController.LOG;
        }

        public final MeetingController getInstance() {
            return (MeetingController) MeetingController.instance$delegate.getValue();
        }
    }

    public final Listener getListener() {
        return this.listener;
    }

    public final void setListener(Listener listener) {
        this.listener = listener;
    }

    public final void initSession(MeetingSessionSetUp sessionSetUp, Listener listener) {
        DefaultMeetingSession defaultMeetingSession;
        Intrinsics.checkNotNullParameter(sessionSetUp, "sessionSetUp");
        Intrinsics.checkNotNullParameter(listener, "listener");
        this.listener = listener;
        this.meetingSensorsInterface = ChimeMeetingSensorsListener.INSTANCE.getInstance();
        this.meetingModel = new MeetingModel(sessionSetUp);
        MeetingModel meetingModel = null;
        DefaultEglCoreFactory defaultEglCoreFactory = new DefaultEglCoreFactory(null, 1, null);
        Object systemService = AndroidUtil.getSystemService("camera");
        Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.hardware.camera2.CameraManager");
        CameraManager cameraManager = (CameraManager) systemService;
        MeetingSessionConfiguration createSessionConfiguration = createSessionConfiguration(sessionSetUp.getJoinInfo());
        if (createSessionConfiguration != null) {
            LOG.info("Creating meeting session for meeting Id: " + createSessionConfiguration.getMeetingId(), new Object[0]);
            MeetingLogger logger = MeetingLogger.INSTANCE.getLogger(sessionSetUp);
            Context context = AndroidUtil.getContext();
            Intrinsics.checkNotNullExpressionValue(context, "getContext()");
            defaultMeetingSession = new DefaultMeetingSession(createSessionConfiguration, logger, context, defaultEglCoreFactory, null, 16, null);
        } else {
            defaultMeetingSession = null;
        }
        if (defaultMeetingSession == null) {
            listener.onError();
            return;
        }
        MeetingModel meetingModel2 = this.meetingModel;
        if (meetingModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel2 = null;
        }
        meetingModel2.setMeetingSession(defaultMeetingSession);
        ChimeMeetingRoom meetingRoom = sessionSetUp.getMeetingRoom();
        this.meetingRoom.setValue(meetingRoom);
        updateRecordingStatus(meetingRoom.getRecordingCreatedBy(), meetingRoom.getRecordingCreatedBy().length() > 0 ? RecordingStatus.Running : RecordingStatus.Unknown);
        if (meetingRoom.getRecordingCreatedBy().length() > 0) {
            this.meetingSFX.play(MeetingSFX.RECORDING_IN_PROGRESS);
        }
        MeetingModel meetingModel3 = this.meetingModel;
        if (meetingModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel3 = null;
        }
        Collection<RosterAttendee> values = meetingModel3.getCurrentRoster().values();
        MeetingModel meetingModel4 = this.meetingModel;
        if (meetingModel4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel4 = null;
        }
        AudioVideoFacade audioVideo = meetingModel4.getAudioVideo();
        MeetingModel meetingModel5 = this.meetingModel;
        if (meetingModel5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel5 = null;
        }
        this.dataMessageHandler = new DataMessageHandler(values, audioVideo, meetingModel5.getMeetingTopic(), new MeetingController$initSession$2(this));
        MeetingModel meetingModel6 = this.meetingModel;
        if (meetingModel6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel6 = null;
        }
        this.chatStorage = new ChimeChatStorage(meetingModel6.getMeetingId());
        DataMessageHandler dataMessageHandler = this.dataMessageHandler;
        if (dataMessageHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("dataMessageHandler");
            dataMessageHandler = null;
        }
        ChimeChatStorage chimeChatStorage = this.chatStorage;
        if (chimeChatStorage == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chatStorage");
            chimeChatStorage = null;
        }
        dataMessageHandler.registerListener(chimeChatStorage);
        CoroutineScope coroutineScope = this.mainDispatcher;
        MeetingModel meetingModel7 = this.meetingModel;
        if (meetingModel7 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel7 = null;
        }
        this.activeSpeakerHandler = new ActiveSpeakerHandler(coroutineScope, meetingModel7.getCurrentRoster());
        MeetingModel meetingModel8 = this.meetingModel;
        if (meetingModel8 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel8 = null;
        }
        DefaultSurfaceTextureCaptureSourceFactory defaultSurfaceTextureCaptureSourceFactory = new DefaultSurfaceTextureCaptureSourceFactory(meetingModel8.getLogger(), defaultEglCoreFactory);
        MeetingModel meetingModel9 = this.meetingModel;
        if (meetingModel9 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel9 = null;
        }
        Context applicationContext = AndroidUtil.getApplicationContext();
        Intrinsics.checkNotNullExpressionValue(applicationContext, "getApplicationContext()");
        MeetingModel meetingModel10 = this.meetingModel;
        if (meetingModel10 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel10 = null;
        }
        meetingModel9.setCameraCaptureSource(new DefaultCameraCaptureSource(applicationContext, meetingModel10.getLogger(), defaultSurfaceTextureCaptureSourceFactory, null, 8, null));
        MeetingModel meetingModel11 = this.meetingModel;
        if (meetingModel11 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel11 = null;
        }
        this.audioDeviceManager = new AudioDeviceManager(meetingModel11.getAudioVideo(), new MeetingController$initSession$3(this));
        ArrayList arrayList = new ArrayList();
        List<MediaDevice> listVideoDevices = MediaDevice.INSTANCE.listVideoDevices(cameraManager);
        ArrayList arrayList2 = new ArrayList();
        for (Object obj : listVideoDevices) {
            if (((MediaDevice) obj).getType() != MediaDeviceType.OTHER) {
                arrayList2.add(obj);
            }
        }
        arrayList.addAll(CollectionsKt.sortedWith(arrayList2, new Comparator() {
            /* JADX WARN: Multi-variable type inference failed */
            @Override
            public final int compare(T t, T t2) {
                return ComparisonsKt.compareValues(Integer.valueOf(((MediaDevice) t).getOrder()), Integer.valueOf(((MediaDevice) t2).getOrder()));
            }
        }));
        MeetingModel meetingModel12 = this.meetingModel;
        if (meetingModel12 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel12 = null;
        }
        meetingModel12.getCameraCaptureSource().setDevice((MediaDevice) arrayList.get(0));
        MeetingModel meetingModel13 = this.meetingModel;
        if (meetingModel13 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel13 = null;
        }
        MediaDevice device = meetingModel13.getCameraCaptureSource().getDevice();
        if (device != null) {
            List<VideoCaptureFormat> listSupportedVideoCaptureFormats = MediaDevice.INSTANCE.listSupportedVideoCaptureFormats(cameraManager, device);
            ArrayList<VideoCaptureFormat> arrayList3 = new ArrayList();
            for (Object obj2 : listSupportedVideoCaptureFormats) {
                if (((VideoCaptureFormat) obj2).getHeight() <= MAX_VIDEO_FORMAT_HEIGHT) {
                    arrayList3.add(obj2);
                }
            }
            ArrayList arrayList4 = new ArrayList();
            for (VideoCaptureFormat videoCaptureFormat : arrayList3) {
                arrayList4.add(new VideoCaptureFormat(videoCaptureFormat.getWidth(), videoCaptureFormat.getHeight(), 15));
            }
            MeetingModel meetingModel14 = this.meetingModel;
            if (meetingModel14 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel14 = null;
            }
            meetingModel14.getCameraCaptureSource().setFormat((VideoCaptureFormat) arrayList4.get(0));
        }
        MeetingSensorsInterface meetingSensorsInterface = this.meetingSensorsInterface;
        if (meetingSensorsInterface == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingSensorsInterface");
            meetingSensorsInterface = null;
        }
        meetingSensorsInterface.acquireScreenLock();
        subscribeToAttendeeChangeHandlers();
        subscribeAnalyticsObservers();
        MeetingModel meetingModel15 = this.meetingModel;
        if (meetingModel15 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel15 = null;
        }
        meetingModel15.getAudioVideo().start();
        MeetingModel meetingModel16 = this.meetingModel;
        if (meetingModel16 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
        } else {
            meetingModel = meetingModel16;
        }
        meetingModel.getAudioVideo().startRemoteVideo();
        this.disposableHolder.add(Application.onTaskRemoved.add(this));
    }

    public final void deInit() {
        unsubscribeFromAttendeeChangeHandlers();
        unsubscribeAnalyticsObservers();
        this.disposableHolder.dispose();
        Iterator<T> it = this.renderViewToVideoTileMap.values().iterator();
        while (it.hasNext()) {
            ((VideoCollectionTile) it.next()).getVideoStreamBroadcaster().release();
        }
        this.renderViewToVideoTileMap.clear();
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        meetingModel.getCurrentRoster().clear();
        MeetingModel meetingModel2 = this.meetingModel;
        if (meetingModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel2 = null;
        }
        meetingModel2.getVideoTileStates().clear();
        MeetingModel meetingModel3 = this.meetingModel;
        if (meetingModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel3 = null;
        }
        meetingModel3.setSelfAttendeeId(null);
        MeetingModel meetingModel4 = this.meetingModel;
        if (meetingModel4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel4 = null;
        }
        meetingModel4.setUsingCameraCaptureSource(true);
        this.isMutedData.setValue(false);
        this.isCameraOnData.setValue(false);
        this.isSubscribedData.setValue(false);
        this.isVoiceFocusEnabled.setValue(false);
        this.mediaDeviceType.setValue(null);
        this.meetingRoom.setValue(null);
        this.recordingData.setValue(new RecordingInfo(null, false, null, 7, null));
        Job job = this.recordingAwaitJob;
        if (job != null) {
            Job.DefaultImpls.cancel$default(job, (CancellationException) null, 1, (Object) null);
        }
        this.recordingAwaitJob = null;
    }

    public static void toggleMute$default(MeetingController meetingController, Boolean bool, int i, Object obj) {
        if ((i & 1) != 0) {
            bool = null;
        }
        meetingController.toggleMute(bool);
    }

    public final void toggleMute(Boolean mute) {
        boolean z;
        Boolean value = this.isMutedData.getValue();
        Intrinsics.checkNotNull(value);
        boolean booleanValue = value.booleanValue();
        if (mute != null) {
            z = mute.booleanValue();
        } else {
            z = !booleanValue;
        }
        MeetingModel meetingModel = null;
        if (z) {
            MeetingModel meetingModel2 = this.meetingModel;
            if (meetingModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            } else {
                meetingModel = meetingModel2;
            }
            meetingModel.getAudioVideo().realtimeLocalMute();
        } else {
            MeetingModel meetingModel3 = this.meetingModel;
            if (meetingModel3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            } else {
                meetingModel = meetingModel3;
            }
            meetingModel.getAudioVideo().realtimeLocalUnmute();
        }
        if (z != booleanValue) {
            this.isMutedData.setValue(Boolean.valueOf(z));
        }
    }

    public final void endMeeting() {
        MeetingSensorsInterface meetingSensorsInterface = this.meetingSensorsInterface;
        MeetingModel meetingModel = null;
        if (meetingSensorsInterface == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingSensorsInterface");
            meetingSensorsInterface = null;
        }
        meetingSensorsInterface.releaseScreenLock();
        MeetingModel meetingModel2 = this.meetingModel;
        if (meetingModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel2 = null;
        }
        Iterator<T> it = meetingModel2.getVideoTileStates().iterator();
        while (it.hasNext()) {
            unbindVideo((VideoCollectionTile) it.next());
        }
        MeetingModel meetingModel3 = this.meetingModel;
        if (meetingModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel3 = null;
        }
        meetingModel3.getAudioVideo().stopLocalVideo();
        MeetingModel meetingModel4 = this.meetingModel;
        if (meetingModel4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel4 = null;
        }
        meetingModel4.getAudioVideo().stopRemoteVideo();
        MeetingModel meetingModel5 = this.meetingModel;
        if (meetingModel5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel5 = null;
        }
        meetingModel5.getAudioVideo().stop();
        MeetingModel meetingModel6 = this.meetingModel;
        if (meetingModel6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
        } else {
            meetingModel = meetingModel6;
        }
        meetingModel.getCameraCaptureSource().stop();
        AndroidUtil.handler.removeCallbacks(this.endCallRunnable);
        deInit();
    }

    private final void subscribeToAttendeeChangeHandlers() {
        Boolean value = this.isSubscribedData.getValue();
        Intrinsics.checkNotNull(value);
        if (value.booleanValue()) {
            return;
        }
        SoftphoneApplication.listeners.register(this);
        this.isSubscribedData.setValue(true);
        MeetingModel meetingModel = this.meetingModel;
        DataMessageHandler dataMessageHandler = null;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        meetingModel.getAudioVideo().addAudioVideoObserver(this);
        MeetingModel meetingModel2 = this.meetingModel;
        if (meetingModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel2 = null;
        }
        meetingModel2.getAudioVideo().addDeviceChangeObserver(this);
        MeetingModel meetingModel3 = this.meetingModel;
        if (meetingModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel3 = null;
        }
        meetingModel3.getAudioVideo().addRealtimeObserver(this);
        MeetingModel meetingModel4 = this.meetingModel;
        if (meetingModel4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel4 = null;
        }
        meetingModel4.getAudioVideo().addVideoTileObserver(this);
        MeetingModel meetingModel5 = this.meetingModel;
        if (meetingModel5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel5 = null;
        }
        AudioVideoFacade audioVideo = meetingModel5.getAudioVideo();
        DefaultActiveSpeakerPolicy defaultActiveSpeakerPolicy = new DefaultActiveSpeakerPolicy(0.0d, 0.0d, 0.0d, 0.0d, 15, null);
        ActiveSpeakerHandler activeSpeakerHandler = this.activeSpeakerHandler;
        if (activeSpeakerHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("activeSpeakerHandler");
            activeSpeakerHandler = null;
        }
        audioVideo.addActiveSpeakerObserver(defaultActiveSpeakerPolicy, activeSpeakerHandler);
        DataMessageHandler dataMessageHandler2 = this.dataMessageHandler;
        if (dataMessageHandler2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("dataMessageHandler");
        } else {
            dataMessageHandler = dataMessageHandler2;
        }
        dataMessageHandler.subscribeToDataMessage();
    }

    private final void unsubscribeFromAttendeeChangeHandlers() {
        Boolean value = this.isSubscribedData.getValue();
        Intrinsics.checkNotNull(value);
        if (value.booleanValue()) {
            AndroidUtil.handler.postDelayed(new Runnable() {
                @Override
                public final void run() {
                    MeetingController.unsubscribeFromAttendeeChangeHandlers$lambda$9(MeetingController.this);
                }
            }, 100L);
            this.isSubscribedData.setValue(false);
            MeetingModel meetingModel = this.meetingModel;
            ChimeChatStorage chimeChatStorage = null;
            if (meetingModel == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel = null;
            }
            meetingModel.getAudioVideo().removeAudioVideoObserver(this);
            MeetingModel meetingModel2 = this.meetingModel;
            if (meetingModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel2 = null;
            }
            meetingModel2.getAudioVideo().removeDeviceChangeObserver(this);
            MeetingModel meetingModel3 = this.meetingModel;
            if (meetingModel3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel3 = null;
            }
            meetingModel3.getAudioVideo().removeRealtimeObserver(this);
            MeetingModel meetingModel4 = this.meetingModel;
            if (meetingModel4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel4 = null;
            }
            meetingModel4.getAudioVideo().removeVideoTileObserver(this);
            MeetingModel meetingModel5 = this.meetingModel;
            if (meetingModel5 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel5 = null;
            }
            AudioVideoFacade audioVideo = meetingModel5.getAudioVideo();
            ActiveSpeakerHandler activeSpeakerHandler = this.activeSpeakerHandler;
            if (activeSpeakerHandler == null) {
                Intrinsics.throwUninitializedPropertyAccessException("activeSpeakerHandler");
                activeSpeakerHandler = null;
            }
            audioVideo.removeActiveSpeakerObserver(activeSpeakerHandler);
            DataMessageHandler dataMessageHandler = this.dataMessageHandler;
            if (dataMessageHandler == null) {
                Intrinsics.throwUninitializedPropertyAccessException("dataMessageHandler");
                dataMessageHandler = null;
            }
            dataMessageHandler.unsubscribeFromDataMessage();
            ChimeChatStorage chimeChatStorage2 = this.chatStorage;
            if (chimeChatStorage2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("chatStorage");
                chimeChatStorage2 = null;
            }
            chimeChatStorage2.clearStorage();
            DataMessageHandler dataMessageHandler2 = this.dataMessageHandler;
            if (dataMessageHandler2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("dataMessageHandler");
                dataMessageHandler2 = null;
            }
            ChimeChatStorage chimeChatStorage3 = this.chatStorage;
            if (chimeChatStorage3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("chatStorage");
            } else {
                chimeChatStorage = chimeChatStorage3;
            }
            dataMessageHandler2.unregisterListener(chimeChatStorage);
        }
    }

    public static final void unsubscribeFromAttendeeChangeHandlers$lambda$9(MeetingController this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        SoftphoneApplication.listeners.m652xc3ce5a81(this$0);
    }

    private final void subscribeAnalyticsObservers() {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        AudioVideoFacade audioVideo = meetingModel.getAudioVideo();
        audioVideo.addEventAnalyticsObserver(meetingModel.getLogger());
        audioVideo.addEventAnalyticsObserver(this.tracking);
    }

    private final void unsubscribeAnalyticsObservers() {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        AudioVideoFacade audioVideo = meetingModel.getAudioVideo();
        audioVideo.removeEventAnalyticsObserver(meetingModel.getLogger());
        audioVideo.removeEventAnalyticsObserver(this.tracking);
    }

    private final MeetingSessionConfiguration createSessionConfiguration(ChimeJoinMeetingInfo info) {
        try {
            return new MeetingSessionConfiguration(getCreateMeetingResponse(info), getCreateAttendeeResponse(info.getAttendeeInfo()), new MeetingController$createSessionConfiguration$1(this));
        } catch (Exception e) {
            LOG.error("Error creating session configuration: " + e.getLocalizedMessage(), new Object[0]);
            return null;
        }
    }

    private final CreateMeetingResponse getCreateMeetingResponse(ChimeJoinMeetingInfo info) {
        return new CreateMeetingResponse(new Meeting(String.valueOf(info.getExternalMeetingId()), new MediaPlacement(info.getMediaPlacementInfo().getAudioFallbackUrl(), info.getMediaPlacementInfo().getAudioHostUrl(), info.getMediaPlacementInfo().getSignalingUrl(), info.getMediaPlacementInfo().getTurnControlUrl(), null, 16, null), info.getMediaRegion(), info.getChimeMeetingId()));
    }

    private final CreateAttendeeResponse getCreateAttendeeResponse(ChimeAttendeeInfo info) {
        Attendee attendee = new Attendee(info.getAttendeeId(), info.getExternalUserId(), info.getJoinToken());
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        meetingModel.setSelfAttendeeId(info.getAttendeeId());
        return new CreateAttendeeResponse(attendee);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final VideoCollectionTile createVideoCollectionTile(VideoTileState tileState) {
        String str;
        String attendeeId = RosterAttendee.INSTANCE.getAttendeeId(tileState.getAttendeeId());
        MeetingModel meetingModel = this.meetingModel;
        VideoContentHint videoContentHint = null;
        Object[] objArr = 0;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        RosterAttendee rosterAttendee = meetingModel.getCurrentRoster().get(attendeeId);
        if (rosterAttendee == null || (str = rosterAttendee.getAttendeeName()) == null) {
            str = "";
        }
        return new VideoCollectionTile(attendeeId, str, tileState, new VideoStreamBroadcaster(videoContentHint, 1, objArr == true ? 1 : 0), 0, 16, null);
    }

    private final void startLocalVideo() {
        MeetingModel meetingModel = this.meetingModel;
        MeetingModel meetingModel2 = null;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        if (meetingModel.getIsUsingCameraCaptureSource()) {
            MeetingModel meetingModel3 = this.meetingModel;
            if (meetingModel3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel3 = null;
            }
            meetingModel3.getCameraCaptureSource().start();
            MeetingModel meetingModel4 = this.meetingModel;
            if (meetingModel4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel4 = null;
            }
            AudioVideoFacade audioVideo = meetingModel4.getAudioVideo();
            MeetingModel meetingModel5 = this.meetingModel;
            if (meetingModel5 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            } else {
                meetingModel2 = meetingModel5;
            }
            audioVideo.startLocalVideo(meetingModel2.getCameraCaptureSource());
            return;
        }
        MeetingModel meetingModel6 = this.meetingModel;
        if (meetingModel6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
        } else {
            meetingModel2 = meetingModel6;
        }
        meetingModel2.getAudioVideo().startLocalVideo();
    }

    private final void stopLocalVideo() {
        MeetingModel meetingModel = this.meetingModel;
        MeetingModel meetingModel2 = null;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        if (meetingModel.getIsUsingCameraCaptureSource()) {
            MeetingModel meetingModel3 = this.meetingModel;
            if (meetingModel3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel3 = null;
            }
            meetingModel3.getCameraCaptureSource().stop();
        }
        MeetingModel meetingModel4 = this.meetingModel;
        if (meetingModel4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
        } else {
            meetingModel2 = meetingModel4;
        }
        meetingModel2.getAudioVideo().stopLocalVideo();
    }

    private final void stopCamera() {
        Boolean value = this.isCameraOnData.getValue();
        Intrinsics.checkNotNull(value);
        if (value.booleanValue()) {
            toggleVideo();
        }
    }

    public final void toggleVideo() {
        if (Instance.Network.get() == Network.None) {
            return;
        }
        Boolean value = this.isCameraOnData.getValue();
        Intrinsics.checkNotNull(value);
        boolean booleanValue = value.booleanValue();
        if (booleanValue) {
            stopLocalVideo();
        } else {
            if (maxVideoTileReached()) {
                ToastUtil.longToast(R.string.chime_meeting_max_video_count_reached);
                return;
            }
            startLocalVideo();
        }
        this.isCameraOnData.setValue(Boolean.valueOf(!booleanValue));
    }

    public final void toggleRecording() {
        RecordingInfo value = this.recordingData.getValue();
        Boolean valueOf = value != null ? Boolean.valueOf(value.isRecordingActive()) : null;
        boolean z = true;
        if (Intrinsics.areEqual((Object) valueOf, (Object) true)) {
            updateRecordingStatus("", RecordingStatus.Unknown);
            ChimeMeetingHandler.INSTANCE.getInstance().stopRecording(getMeetingId(), new MeetingController$toggleRecording$1(this));
            return;
        }
        if (!Intrinsics.areEqual((Object) valueOf, (Object) false) && valueOf != null) {
            z = false;
        }
        if (z) {
            updateRecordingStatus(findCurrentUserId(), RecordingStatus.Starting);
            ChimeMeetingHandler.INSTANCE.getInstance().startRecording(getMeetingId(), new MeetingController$toggleRecording$2(this));
        }
    }

    public final void onStopRecording(StatusInfo info) {
        if (info.getSuccess()) {
            Job job = this.recordingAwaitJob;
            DataMessageHandler dataMessageHandler = null;
            if (job != null) {
                Job.DefaultImpls.cancel$default(job, (CancellationException) null, 1, (Object) null);
            }
            DataMessageHandler dataMessageHandler2 = this.dataMessageHandler;
            if (dataMessageHandler2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("dataMessageHandler");
            } else {
                dataMessageHandler = dataMessageHandler2;
            }
            dataMessageHandler.sendStopRecordingMessage();
            return;
        }
        if (info.getMessage().length() > 0) {
            ToastUtil.longToast(info.getMessage());
        } else {
            ToastUtil.longToast(R.string.chime_meeting_cannot_stop_recording);
        }
    }

    public final void onStartRecording(StatusInfo info, RecordingStatus recordingStatus, String userId) {
        if (info.getSuccess()) {
            if (recordingStatus == RecordingStatus.Running) {
                onRecordingStarted(userId);
            } else {
                awaitRecordingStart(new Function1<String, Unit>() {
                    {
                        super(1);
                    }

                    @Override
                    public Unit invoke(String str) {
                        invoke2(str);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(String recordingUserId) {
                        Intrinsics.checkNotNullParameter(recordingUserId, "recordingUserId");
                        MeetingController.this.onRecordingStarted(recordingUserId);
                        MeetingController.this.updateRecordingStatus(recordingUserId, RecordingStatus.Running);
                    }
                });
            }
            updateRecordingStatus(userId, recordingStatus);
            return;
        }
        updateRecordingStatus("", RecordingStatus.Unknown);
        if (info.getMessage().length() > 0) {
            ToastUtil.longToast(info.getMessage());
        } else {
            ToastUtil.longToast(R.string.chime_meeting_cannot_start_recording);
        }
    }

    private final void awaitRecordingStart(Function1<? super String, Unit> callback) {
        Job launch$default;
        Job job = this.recordingAwaitJob;
        if (job != null && job.isActive()) {
            return;
        }
        launch$default = BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$awaitRecordingStart$1(this, callback, null), 3, null);
        this.recordingAwaitJob = launch$default;
    }

    public final void onRecordingStarted(String recordingUserId) {
        if (Intrinsics.areEqual(recordingUserId, findCurrentUserId())) {
            MeetingModel meetingModel = this.meetingModel;
            DataMessageHandler dataMessageHandler = null;
            if (meetingModel == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel = null;
            }
            Collection<RosterAttendee> values = meetingModel.getCurrentRoster().values();
            ArrayList arrayList = new ArrayList();
            for (Object obj : values) {
                if (((RosterAttendee) obj).isWeb()) {
                    arrayList.add(obj);
                }
            }
            ArrayList arrayList2 = arrayList;
            if (!arrayList2.isEmpty()) {
                DataMessageHandler dataMessageHandler2 = this.dataMessageHandler;
                if (dataMessageHandler2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("dataMessageHandler");
                    dataMessageHandler2 = null;
                }
                dataMessageHandler2.sendPlayRecordingStarted(((RosterAttendee) arrayList2.get(0)).getAttendeeId());
            } else {
                this.meetingSFX.play(MeetingSFX.RECORDING_STARTED);
                DataMessageHandler dataMessageHandler3 = this.dataMessageHandler;
                if (dataMessageHandler3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("dataMessageHandler");
                    dataMessageHandler3 = null;
                }
                dataMessageHandler3.sendPlayRecordingStartedLocally();
            }
            DataMessageHandler dataMessageHandler4 = this.dataMessageHandler;
            if (dataMessageHandler4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("dataMessageHandler");
            } else {
                dataMessageHandler = dataMessageHandler4;
            }
            dataMessageHandler.sendStartRecordingMessage();
        }
    }

    public final void updateRecordingStatus() {
        RecordingInfo value = this.recordingData.getValue();
        if (value == null || !value.isRecordingActive()) {
            return;
        }
        updateRecordingStatus(value.getUserId(), value.getStatus());
    }

    public final void updateRecordingStatus(String userId, RecordingStatus recordingStatus) {
        if (userId.length() == 0) {
            this.recordingData.setValue(new RecordingInfo(null, false, null, 7, null));
            return;
        }
        boolean areEqual = Intrinsics.areEqual(userId, findCurrentUserId());
        int i = WhenMappings.$EnumSwitchMapping$0[recordingStatus.ordinal()];
        if (i == 1) {
            this.recordingData.setValue(new RecordingInfo(userId, areEqual, recordingStatus));
            return;
        }
        if (i != 2) {
            this.recordingData.setValue(new RecordingInfo(null, false, null, 7, null));
            return;
        }
        if (areEqual) {
            this.recordingData.setValue(new RecordingInfo(userId, areEqual, recordingStatus));
            return;
        }
        if (!findRosterAttendee(userId) && isCurrentUserOwnerOrModerator()) {
            userId = findCurrentUserId();
        }
        this.recordingData.setValue(new RecordingInfo(userId, Intrinsics.areEqual(userId, findCurrentUserId()), recordingStatus));
    }

    private final void setVoiceFocusEnabled(boolean enabled) {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        if (meetingModel.getAudioVideo().realtimeSetVoiceFocusEnabled(enabled)) {
            this.isVoiceFocusEnabled.setValue(Boolean.valueOf(enabled));
        } else {
            ToastUtil.longToast(R.string.chime_meeting_voice_focus_state_error);
        }
    }

    private final String findCurrentUserId() {
        RosterAttendee selfAttendee = getSelfAttendee();
        boolean z = selfAttendee != null;
        if (z) {
            return selfAttendee.getUserId();
        }
        if (z) {
            throw new NoWhenBranchMatchedException();
        }
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        return meetingModel.getInitialSetUp().getUserId();
    }

    private final boolean findRosterAttendee(String userId) {
        if (!getCurrentRosterList().isEmpty()) {
            if (getAttendeeByUserId(userId) != null) {
                return true;
            }
        } else {
            MeetingModel meetingModel = this.meetingModel;
            Object obj = null;
            if (meetingModel == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel = null;
            }
            Iterator<T> it = meetingModel.getInitialSetUp().getAttendees().iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                Object next = it.next();
                if (Intrinsics.areEqual(RosterAttendee.INSTANCE.getUserIdFromExternalUserId(((ChimeMeetingAttendee) next).getExternalUserId()), userId)) {
                    obj = next;
                    break;
                }
            }
            if (obj != null) {
                return true;
            }
        }
        return false;
    }

    public final void showVideoTile(VideoTileState tileState) {
        Boolean value;
        if (maxVideoTileReached()) {
            return;
        }
        String attendeeId = RosterAttendee.INSTANCE.getAttendeeId(tileState.getAttendeeId());
        VideoCollectionTile createVideoCollectionTile = createVideoCollectionTile(tileState);
        if (tileState.isLocalTile() && (value = this.isCameraOnData.getValue()) != null && !value.booleanValue()) {
            this.isCameraOnData.setValue(true);
        }
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        meetingModel.getVideoTileStates().add(createVideoCollectionTile);
        onVideoAddedUpdate(attendeeId);
    }

    public final void onVideoChangedUpdate(String attendeeId) {
        AttendeesUpdateInfo attendeesUpdateInfo = new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.VIDEO_STATE);
        attendeesUpdateInfo.setChanged(SetsKt.setOf(attendeeId));
        this.changedVideoTilesData.setValue(attendeesUpdateInfo);
    }

    private final void onVideoAddedUpdate(String attendeeId) {
        AttendeesUpdateInfo attendeesUpdateInfo = new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.VIDEO_STATE);
        attendeesUpdateInfo.setAdded(SetsKt.setOf(attendeeId));
        this.changedVideoTilesData.setValue(attendeesUpdateInfo);
    }

    public final void onVideoRemovedUpdate(String attendeeId) {
        AttendeesUpdateInfo attendeesUpdateInfo = new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.VIDEO_STATE);
        attendeesUpdateInfo.setRemoved(SetsKt.setOf(attendeeId));
        this.changedVideoTilesData.setValue(attendeesUpdateInfo);
    }

    @Override
    public void onCallStateChanged(CallEvent call, Call.State state) {
        Intrinsics.checkNotNullParameter(call, "call");
        Intrinsics.checkNotNullParameter(state, "state");
        if (state == Call.State.Established) {
            onEndMeetingRequestReceived$default(this, null, false, 0, 7, null);
        }
    }

    @Override
    public void onAttendeesDropped(AttendeeInfo[] attendeeInfo) {
        Intrinsics.checkNotNullParameter(attendeeInfo, "attendeeInfo");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$onAttendeesDropped$1(attendeeInfo, this, null), 3, null);
    }

    @Override
    public void onAttendeesJoined(AttendeeInfo[] attendeeInfo) {
        Intrinsics.checkNotNullParameter(attendeeInfo, "attendeeInfo");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$onAttendeesJoined$1(attendeeInfo, this, null), 3, null);
    }

    public final void refreshAttendeesInfo() {
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$refreshAttendeesInfo$1(this, null), 3, null);
    }

    @Override
    public void onAttendeesLeft(AttendeeInfo[] attendeeInfo) {
        Intrinsics.checkNotNullParameter(attendeeInfo, "attendeeInfo");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$onAttendeesLeft$1(attendeeInfo, this, null), 3, null);
    }

    @Override
    public void onAttendeesMuted(AttendeeInfo[] attendeeInfo) {
        Intrinsics.checkNotNullParameter(attendeeInfo, "attendeeInfo");
        onMute(attendeeInfo, true);
    }

    @Override
    public void onAttendeesUnmuted(AttendeeInfo[] attendeeInfo) {
        Intrinsics.checkNotNullParameter(attendeeInfo, "attendeeInfo");
        onMute(attendeeInfo, false);
    }

    @Override
    public void onSignalStrengthChanged(SignalUpdate[] signalUpdates) {
        Intrinsics.checkNotNullParameter(signalUpdates, "signalUpdates");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$onSignalStrengthChanged$1(signalUpdates, this, null), 3, null);
    }

    @Override
    public void onVolumeChanged(VolumeUpdate[] volumeUpdates) {
        Intrinsics.checkNotNullParameter(volumeUpdates, "volumeUpdates");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$onVolumeChanged$1(volumeUpdates, this, null), 3, null);
    }

    @Override
    public void onAudioSessionStarted(boolean reconnecting) {
        setVoiceFocusEnabled(true);
        MeetingModel meetingModel = this.meetingModel;
        AudioDeviceManager audioDeviceManager = null;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        toggleMute(Boolean.valueOf(meetingModel.getInitialSetUp().getJoinAsMuted()));
        ArrayList arrayList = new ArrayList();
        MeetingModel meetingModel2 = this.meetingModel;
        if (meetingModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel2 = null;
        }
        List<MediaDevice> listAudioDevices = meetingModel2.getAudioVideo().listAudioDevices();
        ArrayList arrayList2 = new ArrayList();
        Iterator<T> it = listAudioDevices.iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Object next = it.next();
            if (((MediaDevice) next).getType() != MediaDeviceType.OTHER) {
                arrayList2.add(next);
            }
        }
        arrayList.addAll(CollectionsKt.sortedWith(arrayList2, new Comparator() {
            /* JADX WARN: Multi-variable type inference failed */
            @Override
            public final int compare(T t, T t2) {
                return ComparisonsKt.compareValues(Integer.valueOf(((MediaDevice) t).getOrder()), Integer.valueOf(((MediaDevice) t2).getOrder()));
            }
        }));
        MediaDevice mediaDevice = (MediaDevice) arrayList.get(0);
        MeetingModel meetingModel3 = this.meetingModel;
        if (meetingModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel3 = null;
        }
        meetingModel3.getAudioVideo().chooseAudioDevice(mediaDevice);
        AudioDeviceManager audioDeviceManager2 = this.audioDeviceManager;
        if (audioDeviceManager2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioDeviceManager");
        } else {
            audioDeviceManager = audioDeviceManager2;
        }
        audioDeviceManager.setActiveAudioDevice(mediaDevice);
        Listener listener = this.listener;
        if (listener != null) {
            listener.onAudioSessionStarted();
        }
    }

    @Override
    public void onAudioSessionStopped(MeetingSessionStatus sessionStatus) {
        Intrinsics.checkNotNullParameter(sessionStatus, "sessionStatus");
        if (sessionStatus.getStatusCode() != MeetingSessionStatusCode.OK) {
            Listener listener = this.listener;
            boolean z = listener != null;
            if (z) {
                if (listener != null) {
                    listener.onAudioSessionStopped();
                }
            } else {
                if (z) {
                    return;
                }
                endMeeting();
            }
        }
    }

    @Override
    public void onVideoTileAdded(VideoTileState tileState) {
        Intrinsics.checkNotNullParameter(tileState, "tileState");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$onVideoTileAdded$1(this, tileState, null), 3, null);
    }

    @Override
    public void onVideoTilePaused(VideoTileState tileState) {
        Intrinsics.checkNotNullParameter(tileState, "tileState");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$onVideoTilePaused$1(this, tileState, null), 3, null);
    }

    @Override
    public void onVideoTileResumed(VideoTileState tileState) {
        Intrinsics.checkNotNullParameter(tileState, "tileState");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$onVideoTileResumed$1(this, tileState, null), 3, null);
    }

    @Override
    public void onVideoTileRemoved(VideoTileState tileState) {
        Intrinsics.checkNotNullParameter(tileState, "tileState");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$onVideoTileRemoved$1(tileState, this, null), 3, null);
    }

    public final boolean setSignalStrength(String attendeeId, SignalStrength strength) {
        RosterAttendee copy;
        String str = attendeeId;
        if (str == null || str.length() == 0) {
            return false;
        }
        MeetingModel meetingModel = this.meetingModel;
        MeetingModel meetingModel2 = null;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        RosterAttendee rosterAttendee = meetingModel.getCurrentRoster().get(attendeeId);
        if (rosterAttendee == null) {
            return false;
        }
        MeetingModel meetingModel3 = this.meetingModel;
        if (meetingModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
        } else {
            meetingModel2 = meetingModel3;
        }
        Map<String, RosterAttendee> currentRoster = meetingModel2.getCurrentRoster();
        copy = rosterAttendee.copy((r24 & 1) != 0 ? rosterAttendee.attendeeId : null, (r24 & 2) != 0 ? rosterAttendee.attendeeName : null, (r24 & 4) != 0 ? rosterAttendee.userId : null, (r24 & 8) != 0 ? rosterAttendee.role : null, (r24 & 16) != 0 ? rosterAttendee.volumeLevel : null, (r24 & 32) != 0 ? rosterAttendee.signalStrength : strength, (r24 & 64) != 0 ? rosterAttendee.isActiveSpeaker : false, (r24 & 128) != 0 ? rosterAttendee.isMuted : false, (r24 & 256) != 0 ? rosterAttendee.isSelf : false, (r24 & 512) != 0 ? rosterAttendee.isPinned : false, (r24 & 1024) != 0 ? rosterAttendee.isWeb : false);
        currentRoster.put(attendeeId, copy);
        return true;
    }

    public final boolean setVolumeLevel(String attendeeId, VolumeLevel volumeLevel) {
        RosterAttendee copy;
        String str = attendeeId;
        if (str == null || str.length() == 0) {
            return false;
        }
        MeetingModel meetingModel = this.meetingModel;
        MeetingModel meetingModel2 = null;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        RosterAttendee rosterAttendee = meetingModel.getCurrentRoster().get(attendeeId);
        if (rosterAttendee == null) {
            return false;
        }
        MeetingModel meetingModel3 = this.meetingModel;
        if (meetingModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
        } else {
            meetingModel2 = meetingModel3;
        }
        Map<String, RosterAttendee> currentRoster = meetingModel2.getCurrentRoster();
        copy = rosterAttendee.copy((r24 & 1) != 0 ? rosterAttendee.attendeeId : null, (r24 & 2) != 0 ? rosterAttendee.attendeeName : null, (r24 & 4) != 0 ? rosterAttendee.userId : null, (r24 & 8) != 0 ? rosterAttendee.role : null, (r24 & 16) != 0 ? rosterAttendee.volumeLevel : volumeLevel, (r24 & 32) != 0 ? rosterAttendee.signalStrength : null, (r24 & 64) != 0 ? rosterAttendee.isActiveSpeaker : false, (r24 & 128) != 0 ? rosterAttendee.isMuted : false, (r24 & 256) != 0 ? rosterAttendee.isSelf : false, (r24 & 512) != 0 ? rosterAttendee.isPinned : false, (r24 & 1024) != 0 ? rosterAttendee.isWeb : false);
        currentRoster.put(attendeeId, copy);
        return true;
    }

    @Override
    public void onAudioDeviceChanged(List<MediaDevice> freshAudioDeviceList) {
        Intrinsics.checkNotNullParameter(freshAudioDeviceList, "freshAudioDeviceList");
        MeetingModel meetingModel = this.meetingModel;
        AudioDeviceManager audioDeviceManager = null;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        ArrayList arrayList = new ArrayList();
        for (Object obj : freshAudioDeviceList) {
            if (((MediaDevice) obj).getType() != MediaDeviceType.OTHER) {
                arrayList.add(obj);
            }
        }
        meetingModel.setCurrentMediaDevices(CollectionsKt.sortedWith(arrayList, new Comparator() {
            /* JADX WARN: Multi-variable type inference failed */
            @Override
            public final int compare(T t, T t2) {
                return ComparisonsKt.compareValues(Integer.valueOf(((MediaDevice) t).getOrder()), Integer.valueOf(((MediaDevice) t2).getOrder()));
            }
        }));
        AudioDeviceManager audioDeviceManager2 = this.audioDeviceManager;
        if (audioDeviceManager2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioDeviceManager");
        } else {
            audioDeviceManager = audioDeviceManager2;
        }
        audioDeviceManager.reconfigureActiveAudioDevice();
    }

    @Override
    public void onNetworkChangeDetected(Network network) {
        Intrinsics.checkNotNullParameter(network, "network");
        if (network != Network.None) {
            refreshAttendeesInfo();
        }
    }

    private final void onMute(AttendeeInfo[] attendeeInfo, boolean muted) {
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingController$onMute$1(attendeeInfo, this, muted, null), 3, null);
    }

    private final boolean maxVideoTileReached() {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        Set<VideoCollectionTile> videoTileStates = meetingModel.getVideoTileStates();
        ArrayList arrayList = new ArrayList();
        for (Object obj : videoTileStates) {
            if (!((VideoCollectionTile) obj).getVideoTileState().isLocalTile()) {
                arrayList.add(obj);
            }
        }
        return arrayList.size() >= 16;
    }

    private final boolean shouldUpdateLocalVideoMirror() {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        MediaDevice activeCamera = meetingModel.getAudioVideo().getActiveCamera();
        if ((activeCamera != null ? activeCamera.getType() : null) != MediaDeviceType.VIDEO_FRONT_CAMERA) {
            MeetingModel meetingModel2 = this.meetingModel;
            if (meetingModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel2 = null;
            }
            if (meetingModel2.getAudioVideo().getActiveCamera() == null) {
                MeetingModel meetingModel3 = this.meetingModel;
                if (meetingModel3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                    meetingModel3 = null;
                }
                MediaDevice device = meetingModel3.getCameraCaptureSource().getDevice();
                if ((device != null ? device.getType() : null) == MediaDeviceType.VIDEO_FRONT_CAMERA) {
                }
            }
            return false;
        }
        return true;
    }

    private final void applyVideoParams(VideoStreamView videoView, boolean isLocal) {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        videoView.setLogger(meetingModel.getLogger());
        videoView.setScalingType(VideoScalingType.AspectFill);
        if (isLocal) {
            videoView.setMirror(shouldUpdateLocalVideoMirror());
        } else {
            if (isLocal) {
                return;
            }
            videoView.setMirror(false);
        }
    }

    @Override
    public VideoCollectionTile findActiveVideo(String attendeeId, MeetingViewBinder.VideoPriority videoPriority) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        Intrinsics.checkNotNullParameter(videoPriority, "videoPriority");
        VideoCollectionTile findVideo = findVideo(attendeeId, videoPriority);
        if (findVideo == null || !findVideo.isActive()) {
            return null;
        }
        return findVideo;
    }

    @Override
    public VideoCollectionTile findPausedVideo(String attendeeId, MeetingViewBinder.VideoPriority videoPriority) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        Intrinsics.checkNotNullParameter(videoPriority, "videoPriority");
        VideoCollectionTile findVideo = findVideo(attendeeId, videoPriority);
        if (findVideo == null || findVideo.isActive()) {
            return null;
        }
        return findVideo;
    }

    private final VideoCollectionTile findVideo(String attendeeId, MeetingViewBinder.VideoPriority videoPriority) {
        Object obj;
        MeetingModel meetingModel = this.meetingModel;
        Object obj2 = null;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        Set<VideoCollectionTile> videoTileStates = meetingModel.getVideoTileStates();
        ArrayList arrayList = new ArrayList();
        for (Object obj3 : videoTileStates) {
            if (Intrinsics.areEqual(((VideoCollectionTile) obj3).getAttendeeId(), attendeeId)) {
                arrayList.add(obj3);
            }
        }
        ArrayList arrayList2 = arrayList;
        if (arrayList2.isEmpty()) {
            return null;
        }
        int i = WhenMappings.$EnumSwitchMapping$1[videoPriority.ordinal()];
        if (i == 1) {
            Iterator it = arrayList2.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                Object next = it.next();
                if (!((VideoCollectionTile) next).isContent()) {
                    obj2 = next;
                    break;
                }
            }
            return (VideoCollectionTile) obj2;
        }
        if (i == 2) {
            Iterator it2 = arrayList2.iterator();
            while (true) {
                if (!it2.hasNext()) {
                    break;
                }
                Object next2 = it2.next();
                if (((VideoCollectionTile) next2).isContent()) {
                    obj2 = next2;
                    break;
                }
            }
            return (VideoCollectionTile) obj2;
        }
        if (i != 3) {
            throw new NoWhenBranchMatchedException();
        }
        ArrayList arrayList3 = arrayList2;
        Iterator it3 = arrayList3.iterator();
        while (true) {
            if (!it3.hasNext()) {
                obj = null;
                break;
            }
            obj = it3.next();
            if (((VideoCollectionTile) obj).isContent()) {
                break;
            }
        }
        VideoCollectionTile videoCollectionTile = (VideoCollectionTile) obj;
        if (videoCollectionTile != null) {
            return videoCollectionTile;
        }
        Iterator it4 = arrayList3.iterator();
        while (true) {
            if (!it4.hasNext()) {
                break;
            }
            Object next3 = it4.next();
            if (!((VideoCollectionTile) next3).isContent()) {
                obj2 = next3;
                break;
            }
        }
        return (VideoCollectionTile) obj2;
    }

    @Override
    public Collection<VideoCollectionTile> getVideoTiles(MeetingViewBinder.VideoPriority videoPriority) {
        Intrinsics.checkNotNullParameter(videoPriority, "videoPriority");
        int i = WhenMappings.$EnumSwitchMapping$1[videoPriority.ordinal()];
        MeetingModel meetingModel = null;
        if (i == 1) {
            MeetingModel meetingModel2 = this.meetingModel;
            if (meetingModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            } else {
                meetingModel = meetingModel2;
            }
            Set<VideoCollectionTile> videoTileStates = meetingModel.getVideoTileStates();
            ArrayList arrayList = new ArrayList();
            for (Object obj : videoTileStates) {
                if (!((VideoCollectionTile) obj).isContent()) {
                    arrayList.add(obj);
                }
            }
            return arrayList;
        }
        if (i != 2) {
            if (i != 3) {
                throw new NoWhenBranchMatchedException();
            }
            MeetingModel meetingModel3 = this.meetingModel;
            if (meetingModel3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            } else {
                meetingModel = meetingModel3;
            }
            return new HashSet(meetingModel.getVideoTileStates());
        }
        MeetingModel meetingModel4 = this.meetingModel;
        if (meetingModel4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
        } else {
            meetingModel = meetingModel4;
        }
        Set<VideoCollectionTile> videoTileStates2 = meetingModel.getVideoTileStates();
        ArrayList arrayList2 = new ArrayList();
        for (Object obj2 : videoTileStates2) {
            if (((VideoCollectionTile) obj2).isContent()) {
                arrayList2.add(obj2);
            }
        }
        return arrayList2;
    }

    @Override
    public int getActiveVideoCount(MeetingViewBinder.VideoPriority videoPriority) {
        Intrinsics.checkNotNullParameter(videoPriority, "videoPriority");
        int i = WhenMappings.$EnumSwitchMapping$1[videoPriority.ordinal()];
        MeetingModel meetingModel = null;
        if (i == 1) {
            MeetingModel meetingModel2 = this.meetingModel;
            if (meetingModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            } else {
                meetingModel = meetingModel2;
            }
            Set<VideoCollectionTile> videoTileStates = meetingModel.getVideoTileStates();
            ArrayList arrayList = new ArrayList();
            for (Object obj : videoTileStates) {
                VideoCollectionTile videoCollectionTile = (VideoCollectionTile) obj;
                if (!videoCollectionTile.isContent() && videoCollectionTile.isActive()) {
                    arrayList.add(obj);
                }
            }
            return arrayList.size();
        }
        if (i == 2) {
            MeetingModel meetingModel3 = this.meetingModel;
            if (meetingModel3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            } else {
                meetingModel = meetingModel3;
            }
            Set<VideoCollectionTile> videoTileStates2 = meetingModel.getVideoTileStates();
            ArrayList arrayList2 = new ArrayList();
            for (Object obj2 : videoTileStates2) {
                VideoCollectionTile videoCollectionTile2 = (VideoCollectionTile) obj2;
                if (videoCollectionTile2.isContent() && videoCollectionTile2.isActive()) {
                    arrayList2.add(obj2);
                }
            }
            return arrayList2.size();
        }
        if (i != 3) {
            throw new NoWhenBranchMatchedException();
        }
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        LinkedHashSet linkedHashSet2 = new LinkedHashSet();
        MeetingModel meetingModel4 = this.meetingModel;
        if (meetingModel4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
        } else {
            meetingModel = meetingModel4;
        }
        for (VideoCollectionTile videoCollectionTile3 : meetingModel.getVideoTileStates()) {
            if (videoCollectionTile3.isActive()) {
                linkedHashSet.add(videoCollectionTile3.getAttendeeId());
            } else if (videoCollectionTile3.isContent()) {
                linkedHashSet2.add(videoCollectionTile3.getAttendeeId());
            }
        }
        LinkedHashSet linkedHashSet3 = linkedHashSet2;
        if (!linkedHashSet3.isEmpty()) {
            linkedHashSet.removeAll(linkedHashSet3);
        }
        return linkedHashSet.size();
    }

    @Override
    public void bindView(VideoStreamView videoRenderView, VideoCollectionTile videoCollectionTile) {
        Intrinsics.checkNotNullParameter(videoRenderView, "videoRenderView");
        Intrinsics.checkNotNullParameter(videoCollectionTile, "videoCollectionTile");
        VideoCollectionTile videoCollectionTile2 = this.renderViewToVideoTileMap.get(videoRenderView);
        if (videoCollectionTile2 != null) {
            if (videoCollectionTile2.getVideoTileState().getTileId() == videoCollectionTile.getVideoTileState().getTileId()) {
                return;
            } else {
                removeView(videoRenderView, false);
            }
        }
        addView(videoRenderView, videoCollectionTile);
        if (videoCollectionTile.getVideoStreamBroadcaster().getIsActive()) {
            return;
        }
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        meetingModel.getAudioVideo().bindVideoView(videoCollectionTile.getVideoStreamBroadcaster(), videoCollectionTile.getVideoTileState().getTileId());
    }

    @Override
    public void unbindVideo(int tileId) {
        MeetingModel meetingModel = this.meetingModel;
        Object obj = null;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        Iterator<T> it = meetingModel.getVideoTileStates().iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Object next = it.next();
            if (((VideoCollectionTile) next).getVideoTileState().getTileId() == tileId) {
                obj = next;
                break;
            }
        }
        unbindVideo((VideoCollectionTile) obj);
    }

    @Override
    public void unbindVideo(VideoCollectionTile videoTile) {
        VideoTileState videoTileState;
        VideoStreamBroadcaster videoStreamBroadcaster;
        Set<VideoSink> videoViews;
        VideoTileState videoTileState2;
        if (videoTile != null && (videoStreamBroadcaster = videoTile.getVideoStreamBroadcaster()) != null && (videoViews = videoStreamBroadcaster.getVideoViews()) != null) {
            for (VideoSink videoSink : videoViews) {
                VideoCollectionTile videoCollectionTile = this.renderViewToVideoTileMap.get(videoSink);
                boolean z = false;
                if (videoCollectionTile != null && (videoTileState2 = videoCollectionTile.getVideoTileState()) != null && videoTileState2.getTileId() == videoTile.getVideoTileState().getTileId()) {
                    z = true;
                }
                if (z) {
                    TypeIntrinsics.asMutableMap(this.renderViewToVideoTileMap).remove(videoSink);
                }
            }
        }
        if (videoTile == null || (videoTileState = videoTile.getVideoTileState()) == null) {
            return;
        }
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        meetingModel.getAudioVideo().unbindVideoView(videoTileState.getTileId());
    }

    @Override
    public void removeView(VideoStreamView videoRenderView, boolean release) {
        Intrinsics.checkNotNullParameter(videoRenderView, "videoRenderView");
        VideoCollectionTile videoCollectionTile = this.renderViewToVideoTileMap.get(videoRenderView);
        if (videoCollectionTile != null) {
            this.renderViewToVideoTileMap.remove(videoRenderView);
            videoCollectionTile.getVideoStreamBroadcaster().removeVideoSink(videoRenderView);
            if (release && videoRenderView.getIsActive()) {
                videoRenderView.release();
            }
        }
    }

    @Override
    public void removeAllViews() {
        Iterator<T> it = this.renderViewToVideoTileMap.values().iterator();
        while (it.hasNext()) {
            ((VideoCollectionTile) it.next()).getVideoStreamBroadcaster().releaseViews();
        }
        this.renderViewToVideoTileMap.clear();
    }

    private final void addView(VideoStreamView videoRenderView, VideoCollectionTile videoTile) {
        if (this.renderViewToVideoTileMap.get(videoRenderView) != null) {
            removeView(videoRenderView, false);
        }
        applyVideoParams(videoRenderView, videoTile.getVideoTileState().isLocalTile());
        this.renderViewToVideoTileMap.put(videoRenderView, videoTile);
        videoTile.getVideoStreamBroadcaster().addVideoSink(videoRenderView);
    }

    public final void handleAction(MessageType messageType, RosterAttendee attendee, RosterAttendee senderAttendee, Json.Array moderators, Json.Dict body) {
        String userId;
        String str = "";
        switch (WhenMappings.$EnumSwitchMapping$2[messageType.ordinal()]) {
            case 1:
                onMuteMicByModerator();
                break;
            case 2:
                onCameraDisabledByModerator();
                break;
            case 3:
                onEndMeetingRequestReceived$default(this, senderAttendee, false, 0, 6, null);
                break;
            case 4:
                onEndMeetingRequestReceived$default(this, senderAttendee, true, 0, 4, null);
                break;
            case 5:
                meetingPermissionChanged(moderators);
                break;
            case 6:
                updateRecordingStatus("", RecordingStatus.Unknown);
                break;
            case 7:
                if (senderAttendee != null && (userId = senderAttendee.getUserId()) != null) {
                    str = userId;
                }
                updateRecordingStatus(str, RecordingStatus.Running);
                break;
            case 8:
                onMeetingLocked(body);
                break;
            case 9:
                onScreenSharingSessionLocked(body);
                break;
            case 10:
                onPlatformAnnouncement(attendee, body);
                break;
            case 11:
                this.meetingSFX.play(MeetingSFX.RECORDING_STARTED);
                break;
        }
    }

    private final void onPlatformAnnouncement(RosterAttendee attendee, Json.Dict body) {
        RosterAttendee copy;
        if (body != null) {
            Json json = (Json) body.get("platform");
            MeetingModel meetingModel = null;
            if (!Intrinsics.areEqual(json != null ? json.asString() : null, "WEB") || attendee == null) {
                return;
            }
            MeetingModel meetingModel2 = this.meetingModel;
            if (meetingModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            } else {
                meetingModel = meetingModel2;
            }
            Map<String, RosterAttendee> currentRoster = meetingModel.getCurrentRoster();
            String attendeeId = attendee.getAttendeeId();
            copy = attendee.copy((r24 & 1) != 0 ? attendee.attendeeId : null, (r24 & 2) != 0 ? attendee.attendeeName : null, (r24 & 4) != 0 ? attendee.userId : null, (r24 & 8) != 0 ? attendee.role : null, (r24 & 16) != 0 ? attendee.volumeLevel : null, (r24 & 32) != 0 ? attendee.signalStrength : null, (r24 & 64) != 0 ? attendee.isActiveSpeaker : false, (r24 & 128) != 0 ? attendee.isMuted : false, (r24 & 256) != 0 ? attendee.isSelf : false, (r24 & 512) != 0 ? attendee.isPinned : false, (r24 & 1024) != 0 ? attendee.isWeb : true);
            currentRoster.put(attendeeId, copy);
        }
    }

    private final void onMeetingLocked(Json.Dict body) {
        Listener listener;
        if (body != null) {
            Json json = (Json) body.get("meetingLocked");
            Boolean asBool = json != null ? json.asBool() : null;
            RosterAttendee selfAttendee = getSelfAttendee();
            if (selfAttendee != null) {
                if ((selfAttendee.getRole() == UserRole.MODERATOR || selfAttendee.getRole() == UserRole.OWNER) && (listener = this.listener) != null) {
                    listener.onMeetingLocked(selfAttendee.getRole(), asBool != null ? asBool.booleanValue() : false);
                }
            }
        }
    }

    private final void onScreenSharingSessionLocked(Json.Dict body) {
        Boolean bool;
        Listener listener;
        if (body != null) {
            Json json = (Json) body.get("lockedScreenSharingSession");
            if (json == null || (bool = json.asBool()) == null) {
                bool = false;
            }
            Intrinsics.checkNotNullExpressionValue(bool, "it[\"lockedScreenSharingS…sion\"]?.asBool() ?: false");
            boolean booleanValue = bool.booleanValue();
            RosterAttendee selfAttendee = getSelfAttendee();
            if (selfAttendee != null) {
                ChimeMeetingRoom value = this.meetingRoom.getValue();
                if (value != null) {
                    value.setLockedScreenSharingSession(booleanValue);
                }
                if ((selfAttendee.getRole() == UserRole.MODERATOR || selfAttendee.getRole() == UserRole.OWNER) && (listener = this.listener) != null) {
                    listener.onScreenSharingSessionLocked(selfAttendee.getRole(), booleanValue);
                }
            }
        }
    }

    private final void meetingPermissionChanged(Json.Array moderators) {
        ChimeMeetingModerator[] chimeMeetingModeratorArr;
        RosterAttendee copy;
        boolean z;
        Listener listener;
        RosterAttendee selfAttendee = getSelfAttendee();
        if (moderators != null) {
            ChimeMeetingModerator[] moderatorsFromJson = ChimeUtilsKt.getModeratorsFromJson(moderators);
            ChimeMeetingRoom room = this.meetingRoom.getValue();
            if (room != null) {
                UserRole myRole = room.getMyRole();
                MutableLiveData<ChimeMeetingRoom> mutableLiveData = this.meetingRoom;
                UserRole myRole2 = room.getMyRole();
                int length = moderatorsFromJson.length;
                int i = 0;
                while (true) {
                    if (i >= length) {
                        z = false;
                        break;
                    }
                    if (Intrinsics.areEqual(moderatorsFromJson[i].getId(), selfAttendee != null ? selfAttendee.getUserId() : null)) {
                        z = true;
                        break;
                    }
                    i++;
                }
                UserRole updatedRole = getUpdatedRole(myRole2, z);
                Intrinsics.checkNotNullExpressionValue(room, "room");
                chimeMeetingModeratorArr = moderatorsFromJson;
                mutableLiveData.setValue(ChimeMeetingRoom.copy$default(room, 0L, null, null, 0L, 0L, null, null, false, false, false, false, false, null, false, null, 0.0d, 0.0d, 0.0d, updatedRole, null, 0L, chimeMeetingModeratorArr, null, 6029311, null));
                ChimeMeetingRoom value = this.meetingRoom.getValue();
                if (myRole != (value != null ? value.getMyRole() : null) && (listener = this.listener) != null) {
                    ChimeMeetingRoom value2 = this.meetingRoom.getValue();
                    listener.onSelfRoleChanged(value2 != null ? value2.getMyRole() : null);
                }
            } else {
                chimeMeetingModeratorArr = moderatorsFromJson;
            }
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            for (RosterAttendee rosterAttendee : getCurrentRosterList()) {
                ArrayList arrayList = new ArrayList();
                for (ChimeMeetingModerator chimeMeetingModerator : chimeMeetingModeratorArr) {
                    if (Intrinsics.areEqual(chimeMeetingModerator.getId(), rosterAttendee.getUserId())) {
                        arrayList.add(chimeMeetingModerator);
                    }
                }
                UserRole updatedRole2 = getUpdatedRole(rosterAttendee.getRole(), !arrayList.isEmpty());
                linkedHashSet.add(rosterAttendee.getAttendeeId());
                MeetingModel meetingModel = this.meetingModel;
                if (meetingModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                    meetingModel = null;
                }
                Map<String, RosterAttendee> currentRoster = meetingModel.getCurrentRoster();
                String attendeeId = rosterAttendee.getAttendeeId();
                copy = rosterAttendee.copy((r24 & 1) != 0 ? rosterAttendee.attendeeId : null, (r24 & 2) != 0 ? rosterAttendee.attendeeName : null, (r24 & 4) != 0 ? rosterAttendee.userId : null, (r24 & 8) != 0 ? rosterAttendee.role : updatedRole2, (r24 & 16) != 0 ? rosterAttendee.volumeLevel : null, (r24 & 32) != 0 ? rosterAttendee.signalStrength : null, (r24 & 64) != 0 ? rosterAttendee.isActiveSpeaker : false, (r24 & 128) != 0 ? rosterAttendee.isMuted : false, (r24 & 256) != 0 ? rosterAttendee.isSelf : false, (r24 & 512) != 0 ? rosterAttendee.isPinned : false, (r24 & 1024) != 0 ? rosterAttendee.isWeb : false);
                currentRoster.put(attendeeId, copy);
            }
            if (!linkedHashSet.isEmpty()) {
                AttendeesUpdateInfo attendeesUpdateInfo = new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.ATTENDEE);
                attendeesUpdateInfo.setChanged(linkedHashSet);
                triggerChangedAttendees(attendeesUpdateInfo);
            }
        }
    }

    private final UserRole getUpdatedRole(UserRole attendeeRole, boolean presentInModerators) {
        boolean z;
        if (presentInModerators) {
            z = attendeeRole == UserRole.AUTHORIZED_USER;
            if (z) {
                return UserRole.MODERATOR;
            }
            if (z) {
                throw new NoWhenBranchMatchedException();
            }
            return attendeeRole;
        }
        if (presentInModerators) {
            throw new NoWhenBranchMatchedException();
        }
        z = attendeeRole == UserRole.MODERATOR;
        if (z) {
            return UserRole.AUTHORIZED_USER;
        }
        if (z) {
            throw new NoWhenBranchMatchedException();
        }
        return attendeeRole;
    }

    public final void updateMeetingRoom(ChimeMeetingRoom room) {
        Intrinsics.checkNotNullParameter(room, "room");
        this.meetingRoom.setValue(room);
    }

    /* JADX WARN: Removed duplicated region for block: B:47:0x0113 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0095 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final List<RosterAttendee> getParticipantList() {
        boolean z;
        ArrayList arrayList = new ArrayList();
        RosterAttendee selfAttendee = getSelfAttendee();
        Intrinsics.checkNotNull(selfAttendee);
        List<RosterAttendee> attendeeByRole = getAttendeeByRole(UserRole.OWNER);
        ArrayList arrayList2 = new ArrayList();
        for (Object obj : attendeeByRole) {
            if (true ^ ((RosterAttendee) obj).isSelf()) {
                arrayList2.add(obj);
            }
        }
        ArrayList arrayList3 = arrayList2;
        List<RosterAttendee> attendeeByRole2 = getAttendeeByRole(UserRole.MODERATOR);
        ArrayList arrayList4 = new ArrayList();
        for (Object obj2 : attendeeByRole2) {
            if (!((RosterAttendee) obj2).isSelf()) {
                arrayList4.add(obj2);
            }
        }
        List sortedWith = CollectionsKt.sortedWith(arrayList4, new Comparator() {
            /* JADX WARN: Multi-variable type inference failed */
            @Override
            public final int compare(T t, T t2) {
                return ComparisonsKt.compareValues(((RosterAttendee) t).getAttendeeName(), ((RosterAttendee) t2).getAttendeeName());
            }
        });
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        Collection<RosterAttendee> values = meetingModel.getCurrentRoster().values();
        ArrayList arrayList5 = new ArrayList();
        for (Object obj3 : values) {
            RosterAttendee rosterAttendee = (RosterAttendee) obj3;
            if (!rosterAttendee.isSelf()) {
                List list = sortedWith;
                ArrayList arrayList6 = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    arrayList6.add(((RosterAttendee) it.next()).getAttendeeId());
                }
                if (!arrayList6.contains(rosterAttendee.getAttendeeId())) {
                    ArrayList arrayList7 = arrayList3;
                    ArrayList arrayList8 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList7, 10));
                    Iterator it2 = arrayList7.iterator();
                    while (it2.hasNext()) {
                        arrayList8.add(((RosterAttendee) it2.next()).getAttendeeId());
                    }
                    if (!arrayList8.contains(rosterAttendee.getAttendeeId())) {
                        z = true;
                        if (!z) {
                            arrayList5.add(obj3);
                        }
                    }
                }
            }
            z = false;
            if (!z) {
            }
        }
        List sortedWith2 = CollectionsKt.sortedWith(arrayList5, new Comparator() {
            /* JADX WARN: Multi-variable type inference failed */
            @Override
            public final int compare(T t, T t2) {
                return ComparisonsKt.compareValues(((RosterAttendee) t).getAttendeeName(), ((RosterAttendee) t2).getAttendeeName());
            }
        });
        arrayList.add(selfAttendee);
        arrayList.addAll(arrayList3);
        arrayList.addAll(sortedWith);
        arrayList.addAll(sortedWith2);
        return arrayList;
    }

    public final void pauseSession() {
        this.listener = null;
        MeetingSensorsInterface meetingSensorsInterface = this.meetingSensorsInterface;
        if (meetingSensorsInterface == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingSensorsInterface");
            meetingSensorsInterface = null;
        }
        meetingSensorsInterface.releaseScreenLock();
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        for (VideoCollectionTile videoCollectionTile : meetingModel.getVideoTileStates()) {
            MeetingModel meetingModel2 = this.meetingModel;
            if (meetingModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel2 = null;
            }
            meetingModel2.getAudioVideo().pauseRemoteVideoTile(videoCollectionTile.getVideoTileState().getTileId());
        }
    }

    public final void resumeSession(Listener listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        this.listener = listener;
        MeetingSensorsInterface meetingSensorsInterface = this.meetingSensorsInterface;
        if (meetingSensorsInterface == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingSensorsInterface");
            meetingSensorsInterface = null;
        }
        meetingSensorsInterface.acquireScreenLock();
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        for (VideoCollectionTile videoCollectionTile : meetingModel.getVideoTileStates()) {
            MeetingModel meetingModel2 = this.meetingModel;
            if (meetingModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel2 = null;
            }
            meetingModel2.getAudioVideo().resumeRemoteVideoTile(videoCollectionTile.getVideoTileState().getTileId());
        }
    }

    public final void toggleModeratorRole(String attendeeId) {
        RosterAttendee copy;
        MeetingModel meetingModel = this.meetingModel;
        MeetingModel meetingModel2 = null;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        RosterAttendee rosterAttendee = meetingModel.getCurrentRoster().get(attendeeId);
        if (rosterAttendee != null) {
            UserRole userRole = rosterAttendee.getRole() == UserRole.MODERATOR ? UserRole.AUTHORIZED_USER : UserRole.MODERATOR;
            MeetingModel meetingModel3 = this.meetingModel;
            if (meetingModel3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            } else {
                meetingModel2 = meetingModel3;
            }
            Map<String, RosterAttendee> currentRoster = meetingModel2.getCurrentRoster();
            String attendeeId2 = rosterAttendee.getAttendeeId();
            copy = rosterAttendee.copy((r24 & 1) != 0 ? rosterAttendee.attendeeId : null, (r24 & 2) != 0 ? rosterAttendee.attendeeName : null, (r24 & 4) != 0 ? rosterAttendee.userId : null, (r24 & 8) != 0 ? rosterAttendee.role : userRole, (r24 & 16) != 0 ? rosterAttendee.volumeLevel : null, (r24 & 32) != 0 ? rosterAttendee.signalStrength : null, (r24 & 64) != 0 ? rosterAttendee.isActiveSpeaker : false, (r24 & 128) != 0 ? rosterAttendee.isMuted : false, (r24 & 256) != 0 ? rosterAttendee.isSelf : false, (r24 & 512) != 0 ? rosterAttendee.isPinned : false, (r24 & 1024) != 0 ? rosterAttendee.isWeb : false);
            currentRoster.put(attendeeId2, copy);
            AttendeesUpdateInfo attendeesUpdateInfo = new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.ATTENDEE);
            attendeesUpdateInfo.setChanged(SetsKt.setOf(rosterAttendee.getAttendeeId()));
            triggerChangedAttendees(attendeesUpdateInfo);
        }
    }

    public final void toggleVoiceFocus() {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        setVoiceFocusEnabled(!meetingModel.getAudioVideo().realtimeIsVoiceFocusEnabled());
    }

    public final void sendChatMessage(String message) {
        Intrinsics.checkNotNullParameter(message, "message");
        RosterAttendee selfAttendee = getSelfAttendee();
        Intrinsics.checkNotNull(selfAttendee);
        MeetingModel meetingModel = null;
        final String messageId$default = ChimeUtilsKt.getMessageId$default(0, 1, null);
        ChimeChatStorage chimeChatStorage = this.chatStorage;
        if (chimeChatStorage == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chatStorage");
            chimeChatStorage = null;
        }
        String userId = selfAttendee.getUserId();
        String attendeeName = selfAttendee.getAttendeeName();
        Timestamp fromDate = Timestamp.fromDate(new Date());
        Intrinsics.checkNotNullExpressionValue(fromDate, "fromDate(Date())");
        chimeChatStorage.addMessage(new ChimeChatMessage(messageId$default, userId, attendeeName, message, fromDate, MessageStatus.SENDING.getValue()));
        ChimeMeetingHandler companion = ChimeMeetingHandler.INSTANCE.getInstance();
        MeetingModel meetingModel2 = this.meetingModel;
        if (meetingModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
        } else {
            meetingModel = meetingModel2;
        }
        companion.saveMessageOnBackend(meetingModel.getMeetingId(), message, new Function2<String, StatusInfo, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(2);
            }

            @Override
            public Unit invoke(String str, StatusInfo statusInfo) {
                invoke2(str, statusInfo);
                return Unit.INSTANCE;
            }

            public final void invoke2(String messageId, StatusInfo info) {
                ChimeChatStorage chimeChatStorage2;
                ChimeChatStorage chimeChatStorage3;
                Intrinsics.checkNotNullParameter(messageId, "messageId");
                Intrinsics.checkNotNullParameter(info, "info");
                boolean success = info.getSuccess();
                ChimeChatStorage chimeChatStorage4 = null;
                boolean z = true;
                if (success) {
                    chimeChatStorage3 = MeetingController.this.chatStorage;
                    if (chimeChatStorage3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("chatStorage");
                    } else {
                        chimeChatStorage4 = chimeChatStorage3;
                    }
                    String str = messageId$default;
                    final MeetingController meetingController = MeetingController.this;
                    chimeChatStorage4.updateMessage(messageId, str, new Function1<ChimeChatMessage, Unit>() {
                        {
                            super(1);
                        }

                        @Override
                        public Unit invoke(ChimeChatMessage chimeChatMessage) {
                            invoke2(chimeChatMessage);
                            return Unit.INSTANCE;
                        }

                        public final void invoke2(ChimeChatMessage it) {
                            Intrinsics.checkNotNullParameter(it, "it");
                            MeetingController.this.getDataMessageHandler().sendChatMessage(ChimeUtilsKt.convertChatMessageToJson(it));
                        }
                    });
                    return;
                }
                if (success) {
                    return;
                }
                chimeChatStorage2 = MeetingController.this.chatStorage;
                if (chimeChatStorage2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("chatStorage");
                } else {
                    chimeChatStorage4 = chimeChatStorage2;
                }
                chimeChatStorage4.updateMessageFailed(messageId$default);
                String message2 = info.getMessage();
                if (message2 != null && message2.length() != 0) {
                    z = false;
                }
                if (!z) {
                    ToastUtil.longToast(info.getMessage());
                } else {
                    ToastUtil.longToast(R.string.chime_meeting_cant_send_message);
                }
            }
        });
    }

    @Override
    public void onTaskRemoved() {
        endMeeting();
    }

    public final void onMediaDeviceTypeChanged(MediaDeviceType deviceType) {
        this.mediaDeviceType.setValue(deviceType);
    }

    public final MediaDeviceType getInactiveAudioRoute() {
        AudioDeviceManager audioDeviceManager = this.audioDeviceManager;
        if (audioDeviceManager == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioDeviceManager");
            audioDeviceManager = null;
        }
        return audioDeviceManager.getInactiveAudioRoute();
    }

    @Override
    public void addDeviceChangeObserver(DeviceChangeObserver observer) {
        Intrinsics.checkNotNullParameter(observer, "observer");
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        meetingModel.getAudioVideo().addDeviceChangeObserver(observer);
    }

    @Override
    public void removeDeviceChangeObserver(DeviceChangeObserver observer) {
        Intrinsics.checkNotNullParameter(observer, "observer");
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        meetingModel.getAudioVideo().removeDeviceChangeObserver(observer);
    }

    @Override
    public int getActiveAudioRouteIndex() {
        AudioDeviceManager audioDeviceManager = this.audioDeviceManager;
        if (audioDeviceManager == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioDeviceManager");
            audioDeviceManager = null;
        }
        return audioDeviceManager.getActiveAudioRouteIndex();
    }

    @Override
    public List<MediaDeviceType> getAudioRoutes() {
        AudioDeviceManager audioDeviceManager = this.audioDeviceManager;
        if (audioDeviceManager == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioDeviceManager");
            audioDeviceManager = null;
        }
        return audioDeviceManager.getAudioRoutes();
    }

    @Override
    public LiveData<MediaDeviceType> getMediaDeviceType() {
        return this.mediaDeviceType;
    }

    public final void switchAudio() {
        AudioDeviceManager audioDeviceManager = this.audioDeviceManager;
        if (audioDeviceManager == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioDeviceManager");
            audioDeviceManager = null;
        }
        audioDeviceManager.switchAudio();
    }

    public final void switchAudio(int index) {
        AudioDeviceManager audioDeviceManager = this.audioDeviceManager;
        MeetingModel meetingModel = null;
        if (audioDeviceManager == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioDeviceManager");
            audioDeviceManager = null;
        }
        MeetingModel meetingModel2 = this.meetingModel;
        if (meetingModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
        } else {
            meetingModel = meetingModel2;
        }
        audioDeviceManager.switchAudio(meetingModel.getCurrentMediaDevices().get(index), true);
    }

    public final void switchCamera() {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        meetingModel.getCameraCaptureSource().switchCamera();
    }

    public final long getMeetingId() {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            return 0L;
        }
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        return meetingModel.getMeetingId();
    }

    public final LiveData<RecordingInfo> getRecordingStatus() {
        return this.recordingData;
    }

    public final LiveData<ChimeMeetingRoom> getMeetingRoom() {
        return this.meetingRoom;
    }

    public final LiveData<Boolean> isMicMuted() {
        return this.isMutedData;
    }

    public final LiveData<Boolean> isVideoOn() {
        return this.isCameraOnData;
    }

    public final LiveData<AudioFocusInfo> getAudioFocus() {
        ActiveSpeakerHandler activeSpeakerHandler = this.activeSpeakerHandler;
        if (activeSpeakerHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("activeSpeakerHandler");
            activeSpeakerHandler = null;
        }
        return activeSpeakerHandler.getAudioFocusData();
    }

    public final LiveData<AttendeesUpdateInfo> getChangedAttendees() {
        return this.changedAttendeesData;
    }

    public final LiveData<AttendeesUpdateInfo> getChangedVideoTiles() {
        return this.changedVideoTilesData;
    }

    public final LiveData<Boolean> isInMeeting() {
        return this.isSubscribedData;
    }

    public final LiveData<Boolean> isVoiceFocusEnabled() {
        return this.isVoiceFocusEnabled;
    }

    public final DataMessageHandler getDataMessageHandler() {
        DataMessageHandler dataMessageHandler = this.dataMessageHandler;
        if (dataMessageHandler != null) {
            return dataMessageHandler;
        }
        Intrinsics.throwUninitializedPropertyAccessException("dataMessageHandler");
        return null;
    }

    public final ChimeChatStorage getChimeChatStorage() {
        ChimeChatStorage chimeChatStorage = this.chatStorage;
        if (chimeChatStorage != null) {
            return chimeChatStorage;
        }
        Intrinsics.throwUninitializedPropertyAccessException("chatStorage");
        return null;
    }

    private final List<RosterAttendee> getAttendeeByRole(final UserRole userRole) {
        return getAttendeeByCond(new Function1<RosterAttendee, Boolean>() {
            {
                super(1);
            }

            @Override
            public final Boolean invoke(RosterAttendee it) {
                Intrinsics.checkNotNullParameter(it, "it");
                return Boolean.valueOf(it.getRole() == UserRole.this);
            }
        });
    }

    private final List<RosterAttendee> getAttendeeByCond(Function1<? super RosterAttendee, Boolean> condition) {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        Collection<RosterAttendee> values = meetingModel.getCurrentRoster().values();
        ArrayList arrayList = new ArrayList();
        for (Object obj : values) {
            if (condition.invoke((RosterAttendee) obj).booleanValue()) {
                arrayList.add(obj);
            }
        }
        return arrayList;
    }

    public final List<RosterAttendee> getModerators() {
        return getAttendeeByCond(new Function1<RosterAttendee, Boolean>() {
            @Override
            public final Boolean invoke(RosterAttendee it) {
                Intrinsics.checkNotNullParameter(it, "it");
                return Boolean.valueOf(it.getRole() == UserRole.MODERATOR || it.getRole() == UserRole.OWNER);
            }
        });
    }

    public final List<RosterAttendee> getNotModerators() {
        return getAttendeeByCond(new Function1<RosterAttendee, Boolean>() {
            @Override
            public final Boolean invoke(RosterAttendee it) {
                Intrinsics.checkNotNullParameter(it, "it");
                return Boolean.valueOf((it.getRole() == UserRole.MODERATOR || it.getRole() == UserRole.OWNER) ? false : true);
            }
        });
    }

    public final List<String> getModeratorsNameList() {
        List<RosterAttendee> moderators = getModerators();
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(moderators, 10));
        Iterator<T> it = moderators.iterator();
        while (it.hasNext()) {
            arrayList.add(((RosterAttendee) it.next()).getAttendeeName());
        }
        return CollectionsKt.toList(arrayList);
    }

    public final Collection<RosterAttendee> getCurrentRosterList() {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        return new ArrayList(meetingModel.getCurrentRoster().values());
    }

    public final Map<String, RosterAttendee> getCurrentRosterMap() {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        return new HashMap(meetingModel.getCurrentRoster());
    }

    public final RosterAttendee getAttendeeById(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        return meetingModel.getCurrentRoster().get(attendeeId);
    }

    public final RosterAttendee getSelfAttendee() {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        String selfAttendeeId = meetingModel.getSelfAttendeeId();
        if (selfAttendeeId != null) {
            return getAttendeeById(selfAttendeeId);
        }
        return null;
    }

    public final boolean isCurrentUserOwnerOrModerator() {
        ChimeMeetingRoom value = getMeetingRoom().getValue();
        UserRole myRole = value != null ? value.getMyRole() : null;
        return myRole == UserRole.OWNER || myRole == UserRole.MODERATOR;
    }

    public final RosterAttendee getAttendeeByUserId(String userId) {
        Object obj;
        Intrinsics.checkNotNullParameter(userId, "userId");
        Iterator<T> it = getCurrentRosterList().iterator();
        while (true) {
            if (!it.hasNext()) {
                obj = null;
                break;
            }
            obj = it.next();
            if (Intrinsics.areEqual(((RosterAttendee) obj).getUserId(), userId)) {
                break;
            }
        }
        return (RosterAttendee) obj;
    }

    public final String getAttendeeNameByUserId(String userId) {
        Intrinsics.checkNotNullParameter(userId, "userId");
        RosterAttendee attendeeByUserId = getAttendeeByUserId(userId);
        if (attendeeByUserId != null) {
            return attendeeByUserId.getAttendeeName();
        }
        return null;
    }

    public final void pinAttendee(String attendeeId, boolean pin) {
        RosterAttendee copy;
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        Set<String> mutableSetOf = SetsKt.mutableSetOf(attendeeId);
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        for (RosterAttendee rosterAttendee : meetingModel.getCurrentRoster().values()) {
            if (rosterAttendee.isPinned() && !Intrinsics.areEqual(rosterAttendee.getAttendeeId(), attendeeId)) {
                mutableSetOf.add(rosterAttendee.getAttendeeId());
            }
            MeetingModel meetingModel2 = this.meetingModel;
            if (meetingModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel2 = null;
            }
            Map<String, RosterAttendee> currentRoster = meetingModel2.getCurrentRoster();
            String attendeeId2 = rosterAttendee.getAttendeeId();
            copy = rosterAttendee.copy((r24 & 1) != 0 ? rosterAttendee.attendeeId : null, (r24 & 2) != 0 ? rosterAttendee.attendeeName : null, (r24 & 4) != 0 ? rosterAttendee.userId : null, (r24 & 8) != 0 ? rosterAttendee.role : null, (r24 & 16) != 0 ? rosterAttendee.volumeLevel : null, (r24 & 32) != 0 ? rosterAttendee.signalStrength : null, (r24 & 64) != 0 ? rosterAttendee.isActiveSpeaker : false, (r24 & 128) != 0 ? rosterAttendee.isMuted : false, (r24 & 256) != 0 ? rosterAttendee.isSelf : false, (r24 & 512) != 0 ? rosterAttendee.isPinned : Intrinsics.areEqual(attendeeId, rosterAttendee.getAttendeeId()) & pin, (r24 & 1024) != 0 ? rosterAttendee.isWeb : false);
            currentRoster.put(attendeeId2, copy);
        }
        AttendeesUpdateInfo attendeesUpdateInfo = new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.ATTENDEE);
        attendeesUpdateInfo.setPinned(mutableSetOf);
        triggerChangedAttendees(attendeesUpdateInfo);
    }

    public final Collection<VideoCollectionTile> getVideoTilesStates() {
        MeetingModel meetingModel = this.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        return meetingModel.getVideoTileStates();
    }

    public final void triggerChangedAttendees(AttendeesUpdateInfo updateInfo) {
        this.changedAttendeesData.setValue(updateInfo);
    }

    public final void endMeetingIfNoModeratorExists() {
        ChimeMeetingRoom value = getMeetingRoom().getValue();
        Boolean valueOf = value != null ? Boolean.valueOf(value.getModeratorRequired()) : null;
        Intrinsics.checkNotNull(valueOf);
        if (valueOf.booleanValue() && getModerators().isEmpty()) {
            AndroidUtil.handler.postDelayed(this.endCallRunnable, 300000L);
        }
    }

    public final void checkIfModeratorJoined() {
        if (!getModerators().isEmpty()) {
            AndroidUtil.handler.removeCallbacks(this.endCallRunnable);
        }
    }

    static void onEndMeetingRequestReceived$default(MeetingController meetingController, RosterAttendee rosterAttendee, boolean z, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            rosterAttendee = null;
        }
        if ((i2 & 2) != 0) {
            z = false;
        }
        if ((i2 & 4) != 0) {
            i = -1;
        }
        meetingController.onEndMeetingRequestReceived(rosterAttendee, z, i);
    }

    private final void onEndMeetingRequestReceived(RosterAttendee senderAttendee, boolean terminatedByModerator, int messageResId) {
        UserRole role;
        UserRole role2;
        Listener listener = this.listener;
        boolean z = listener != null;
        String str = null;
        if (z) {
            if (listener != null) {
                String attendeeName = senderAttendee != null ? senderAttendee.getAttendeeName() : null;
                if (senderAttendee != null && (role2 = senderAttendee.getRole()) != null) {
                    str = role2.getRole();
                }
                listener.onEndMeetingRequestReceived(attendeeName, str, terminatedByModerator, messageResId);
                return;
            }
            return;
        }
        if (z) {
            return;
        }
        String attendeeName2 = senderAttendee != null ? senderAttendee.getAttendeeName() : null;
        if (senderAttendee != null && (role = senderAttendee.getRole()) != null) {
            str = role.getRole();
        }
        ChimeUtilsKt.showMeetingTerminateReason(attendeeName2, str, terminatedByModerator, messageResId);
        endMeeting();
    }

    private final void onMuteMicByModerator() {
        toggleMute(true);
        Listener listener = this.listener;
        if (listener != null) {
            listener.onMicMutedByModerator();
        }
    }

    private final void onCameraDisabledByModerator() {
        Boolean value = this.isCameraOnData.getValue();
        Intrinsics.checkNotNull(value);
        if (value.booleanValue()) {
            toggleVideo();
            Listener listener = this.listener;
            if (listener != null) {
                listener.onCameraDisabledByModerator();
            }
        }
    }

    @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0003H&J\b\u0010\u0005\u001a\u00020\u0003H&J4\u0010\u0006\u001a\u00020\u00032\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\b2\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\b2\b\b\u0002\u0010\n\u001a\u00020\u000b2\b\b\u0002\u0010\f\u001a\u00020\rH&J\b\u0010\u000e\u001a\u00020\u0003H&J\u0018\u0010\u000f\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u000bH&J\b\u0010\u0012\u001a\u00020\u0003H&J\u0018\u0010\u0013\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u000bH&J\u0012\u0010\u0014\u001a\u00020\u00032\b\u0010\t\u001a\u0004\u0018\u00010\u0010H&¨\u0006\u0015"}, d2 = {"Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;", "", "onAudioSessionStarted", "", "onAudioSessionStopped", "onCameraDisabledByModerator", "onEndMeetingRequestReceived", "name", "", "role", "terminatedByModerator", "", "messageResId", "", "onError", "onMeetingLocked", "Lcz/acrobits/softphone/chime/role/UserRole;", "locked", "onMicMutedByModerator", "onScreenSharingSessionLocked", "onSelfRoleChanged", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onAudioSessionStarted();

        void onAudioSessionStopped();

        void onCameraDisabledByModerator();

        void onEndMeetingRequestReceived(String name, String role, boolean terminatedByModerator, int messageResId);

        void onError();

        void onMeetingLocked(UserRole role, boolean locked);

        void onMicMutedByModerator();

        void onScreenSharingSessionLocked(UserRole role, boolean locked);

        void onSelfRoleChanged(UserRole role);

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class DefaultImpls {
            public static void onEndMeetingRequestReceived$default(Listener listener, String str, String str2, boolean z, int i, int i2, Object obj) {
                if (obj != null) {
                    throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: onEndMeetingRequestReceived");
                }
                if ((i2 & 1) != 0) {
                    str = null;
                }
                if ((i2 & 2) != 0) {
                    str2 = null;
                }
                if ((i2 & 4) != 0) {
                    z = false;
                }
                if ((i2 & 8) != 0) {
                    i = -1;
                }
                listener.onEndMeetingRequestReceived(str, str2, z, i);
            }
        }
    }
}
