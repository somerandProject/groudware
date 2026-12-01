package cz.acrobits.libsoftphone;

import android.app.Notification;
import android.content.Context;
import android.net.Uri;
import android.os.Looper;
import android.widget.Toast;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Handle;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.PeerAddress;
import cz.acrobits.ali.Xml;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.libsoftphone.account.AccountValidationResult;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.callback.ContentProgressCallback;
import cz.acrobits.libsoftphone.callback.ContentStatusCallback;
import cz.acrobits.libsoftphone.callback.InviteCallback;
import cz.acrobits.libsoftphone.callback.LocalAudioCallback;
import cz.acrobits.libsoftphone.callback.RateCallback;
import cz.acrobits.libsoftphone.callback.RemoteAudioCallback;
import cz.acrobits.libsoftphone.contacts.ContactId;
import cz.acrobits.libsoftphone.contacts.ContactIterator;
import cz.acrobits.libsoftphone.contacts.ContactQuery;
import cz.acrobits.libsoftphone.contacts.ContactSection;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.contacts.ContactSourceState;
import cz.acrobits.libsoftphone.data.Addon;
import cz.acrobits.libsoftphone.data.AudioRoute;
import cz.acrobits.libsoftphone.data.Balance;
import cz.acrobits.libsoftphone.data.BusyLampField;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.data.CertificateExceptions;
import cz.acrobits.libsoftphone.data.CodecInfo;
import cz.acrobits.libsoftphone.data.DialAction;
import cz.acrobits.libsoftphone.data.DialActionItem;
import cz.acrobits.libsoftphone.data.Microphone;
import cz.acrobits.libsoftphone.data.NetworkStatus;
import cz.acrobits.libsoftphone.data.RegistrationState;
import cz.acrobits.libsoftphone.data.ResolvedPeerAddress;
import cz.acrobits.libsoftphone.data.ResponseStatusLine;
import cz.acrobits.libsoftphone.data.StreamAvailability;
import cz.acrobits.libsoftphone.data.SubscriptionRequest;
import cz.acrobits.libsoftphone.data.Voicemail;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.ComposingInfo;
import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.InboundComposingInfo;
import cz.acrobits.libsoftphone.event.MediaTransferHandle;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.libsoftphone.event.history.EventFetchResult;
import cz.acrobits.libsoftphone.event.history.EventPaging;
import cz.acrobits.libsoftphone.event.history.EventQuery;
import cz.acrobits.libsoftphone.event.history.StreamFetchResult;
import cz.acrobits.libsoftphone.event.history.StreamPaging;
import cz.acrobits.libsoftphone.event.history.StreamQuery;
import cz.acrobits.libsoftphone.filestorage.FileUtil;
import cz.acrobits.libsoftphone.index.IndexMatch;
import cz.acrobits.libsoftphone.index.IndexQuery;
import cz.acrobits.libsoftphone.internal.process.PrivilegedManager;
import cz.acrobits.libsoftphone.messaging.CreateGroupChatResultCallback;
import cz.acrobits.libsoftphone.messaging.GroupChatMetadata;
import cz.acrobits.libsoftphone.messaging.GroupChatProperties;
import cz.acrobits.libsoftphone.messaging.ModifyGroupChatResultCallback;
import cz.acrobits.libsoftphone.network.NetworkConditions;
import cz.acrobits.libsoftphone.support.SDKServices;
import j$.util.DesugarArrays;
import java.io.File;
import java.io.InputStream;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Set;

public final class Instance {
    private static final cz.acrobits.ali.Log LOG = new cz.acrobits.ali.Log("libSoftphone", new String[0]);

    @JNI
    public static String library = null;

    @JNI
    public static Preferences preferences = null;

    public static final class DNS {
        @JNI
        public static native boolean cancelQuery(long j);

        @JNI
        public static native long querySrv(String str);
    }

    public static final class GroupManagement {
        @JNI
        public static native int addMembers(String str, EventStream eventStream, StreamParty[] streamPartyArr, ModifyGroupChatResultCallback modifyGroupChatResultCallback);

        @JNI
        public static native boolean cancel(String str, int i);

        @JNI
        public static native int createGroupChat(String str, GroupChatMetadata groupChatMetadata, CreateGroupChatResultCallback createGroupChatResultCallback);

        @JNI
        public static native String getErrorMessage(String str);

        @JNI
        public static native boolean isPending(String str);

        @JNI
        public static native int removeMembers(String str, EventStream eventStream, int[] iArr, ModifyGroupChatResultCallback modifyGroupChatResultCallback);

        @JNI
        public static native int updateGroupChat(String str, EventStream eventStream, GroupChatProperties groupChatProperties, ModifyGroupChatResultCallback modifyGroupChatResultCallback);

        @JNI
        public static native int updateMembers(String str, EventStream eventStream, StreamParty[] streamPartyArr, ModifyGroupChatResultCallback modifyGroupChatResultCallback);
    }

    public static final class Log {
        @JNI
        public static native void clear();

        @JNI
        public static native String get();

        @JNI
        public static native String getDeviceInfo();

        @JNI
        public static native String seize();
    }

    public static final class Network {

        public static class Certificates {
            @JNI
            public static native void addException(String str, String str2);

            @JNI
            public static native CertificateExceptions[] getExceptions();

            @JNI
            public static native boolean isException(String str, String str2);

            @JNI
            public static native void removeException(String str, String str2);

            @JNI
            public static native void removeExceptions(String str);
        }

        @JNI
        public static native cz.acrobits.libsoftphone.network.Network get();

        @JNI
        public static native NetworkConditions getConditions();

        @JNI
        public static native void rescan();
    }

    public static final class Security {

        public static final class DTLS {
            @JNI
            public static native String getAllCipherSuites();
        }

        public static final class SDES {
            @JNI
            public static native String getAllCipherSuites();
        }

        public static final class TLS {
            @JNI
            public static native String getAllCipherSuites();

            @JNI
            public static native String getAllNamedEllipticCurves();
        }

        public static final class ZRTP {
            @JNI
            public static native void clearCache();

            @JNI
            public static native boolean dismissSas(CallEvent callEvent);

            @JNI
            public static native String getCallerId(CallEvent callEvent);

            @JNI
            public static native boolean isEnrollmentDismissed(CallEvent callEvent);

            @JNI
            public static native boolean isSasDismissed(CallEvent callEvent);

            @JNI
            public static native boolean setCallerId(CallEvent callEvent, String str);

            @JNI
            public static native boolean setSasVerified(CallEvent callEvent, boolean z);

            @JNI
            public static native boolean toggleEnrollmentAccepted(CallEvent callEvent);
        }
    }

    public static final class Storage {

        public static final class DialAction {
            @JNI
            public static native DialActionItem deleteDialAction(String str);

            @JNI
            public static native int getActionCount();

            @JNI
            public static native String getActionId(int i);

            @JNI
            public static native int getActionIndex(String str);

            @JNI
            public static native DialActionItem getActionItem(int i);

            @JNI
            public static native boolean saveActionItem(DialActionItem dialActionItem);
        }
    }

    public static final class System {
        @JNI
        public static native String dumpSettings();

        @JNI
        public static native CodecInfo[] getAudioCodecs();

        @JNI
        public static native String getUniqueId();

        @JNI
        public static native CodecInfo[] getVideoCodecs();
    }

    public static final class VoiceUnitMonitor {
        @JNI
        public static native void cancelCallLocalAudio();

        @JNI
        public static native void cancelCallRemoteAudio();

        @JNI
        public static native void subscribeCallLocalAudio(LocalAudioCallback localAudioCallback);

        @JNI
        public static native void subscribeCallRemoteAudio(RemoteAudioCallback remoteAudioCallback);
    }

    @JNI
    private static native void deinitNative();

    @JNI
    private static native boolean init(Xml xml, Preferences.Factory factory);

    @JNI
    private static native boolean isValidJwtLicense(String str);

    @JNI
    public static native void setObserver(Observer observer);

    public static final class Audio {
        @JNI
        public static native void dtmfOff();

        @JNI
        public static native void dtmfOn(byte b, boolean z);

        @JNI
        public static native AudioRoute[] getAvailableCallAudioRoutes();

        @JNI
        public static native AudioRoute getCallAudioRoute();

        @JNI
        public static native AudioRoute getCurrentHardwareAudioRoute();

        @JNI
        public static native boolean isDeviceMuted();

        @JNI
        public static native boolean isMuted(Microphone microphone);

        @JNI
        public static native void setCallAudioRoute(AudioRoute audioRoute);

        @JNI
        public static native void setMuted(Microphone microphone, boolean z);

        public static void dtmfOn(char c, boolean z) {
            dtmfOn((byte) c, z);
        }

        public static void dtmfOn(byte b) {
            dtmfOn(b, true);
        }

        public static void dtmfOn(char c) {
            dtmfOn((byte) c, true);
        }

        public static boolean isMuted() {
            return isMuted(Microphone.Physical);
        }

        public static void setMuted(boolean z) {
            setMuted(Microphone.Physical, z);
        }
    }

    public static final class Calls {
        @JNI
        public static native boolean answerIncoming(CallEvent callEvent, Call.AnswerIntent answerIntent);

        @JNI
        public static native boolean answerIncoming(CallEvent callEvent, Call.DesiredMedia desiredMedia);

        @JNI
        public static native void clearDtmfDigits(CallEvent callEvent);

        @JNI
        public static native void close(CallEvent callEvent);

        @JNI
        public static native void executeDtmfAndClear(CallEvent callEvent, boolean z);

        @JNI
        public static native Xml findSipHeader(CallEvent callEvent, String str);

        @JNI
        public static native CallEvent[] getActive();

        @JNI
        public static native double getDefaultIncomingAudioEnergyUpdatePeriodInSeconds(CallEvent callEvent);

        @JNI
        public static native double getDefaultOutgoingAudioEnergyUpdatePeriodInSeconds(CallEvent callEvent);

        @JNI
        public static native Call.DesiredMedia getDesiredMedia(CallEvent callEvent);

        @JNI
        public static native String getDtmfDigits(CallEvent callEvent);

        @JNI
        public static native String getDtmfToDial(CallEvent callEvent);

        @JNI
        public static native float getIncomingAudioEnergy(CallEvent callEvent);

        @JNI
        public static native double getIncomingAudioEnergyUpdatePeriodInSeconds(CallEvent callEvent);

        @JNI
        public static native ResponseStatusLine getInviteResponseStatusLine(CallEvent callEvent);

        @JNI
        public static native Call.MediaStatus getMediaStatus(CallEvent callEvent);

        @JNI
        public static native NetworkStatus getNetworkStatus(CallEvent callEvent);

        @JNI
        public static native int getNonTerminalCount();

        @JNI
        public static native float getOutgoingAudioEnergy(CallEvent callEvent);

        @JNI
        public static native double getOutgoingAudioEnergyUpdatePeriodInSeconds(CallEvent callEvent);

        @JNI
        public static native int getRecommendedIncomingAudioEnergySamplingPeriodInMilliseconds(CallEvent callEvent, double d);

        @JNI
        public static native int getRecommendedOutgoingAudioEnergySamplingPeriodInMilliseconds(CallEvent callEvent, double d);

        @JNI
        public static native Call.State getState(CallEvent callEvent);

        @JNI
        public static native Call.Statistics getStatistics(CallEvent callEvent);

        @JNI
        public static native boolean hangup(CallEvent callEvent, String str);

        @JNI
        public static native boolean ignoreIncoming(CallEvent callEvent);

        @JNI
        public static native boolean isAlive(CallEvent callEvent);

        @JNI
        public static native boolean isCallWaitingForDtmfConfirmation(CallEvent callEvent);

        @JNI
        public static native Call.HoldStates isHeld(CallEvent callEvent);

        @JNI
        public static native Call.RecordingStatus isRecording(CallEvent callEvent);

        @JNI
        public static native boolean isSimulatedMicrophone();

        @JNI
        public static native StreamAvailability isVideoAvailable(CallEvent callEvent);

        @JNI
        public static native boolean offersIncomingVideo(CallEvent callEvent);

        @JNI
        public static native boolean rejectIncoming(CallEvent callEvent, String str, String str2, String str3);

        @JNI
        public static native boolean rejectIncomingEverywhere(CallEvent callEvent, String str);

        @JNI
        public static native boolean rejectIncomingHere(CallEvent callEvent, String str);

        @JNI
        public static native boolean setDesiredMedia(CallEvent callEvent, Call.DesiredMedia desiredMedia);

        @JNI
        public static native void setHeld(CallEvent callEvent, boolean z);

        @JNI
        public static native void setIncomingAudioEnergyUpdatePeriodInSeconds(CallEvent callEvent, double d);

        @JNI
        public static native void setOutgoingAudioEnergyUpdatePeriodInSeconds(CallEvent callEvent, double d);

        @JNI
        public static native boolean setRecording(CallEvent callEvent, boolean z);

        @JNI
        public static native void setSimulatedMicrophone(InputStream inputStream, boolean z);

        public static final class Conferences {
            @JNI
            public static native CallEvent acceptOfferedTransfer(CallEvent callEvent, Call.DesiredMedia desiredMedia);

            @JNI
            public static native boolean attendedTransfer(CallEvent callEvent, CallEvent callEvent2);

            @JNI
            public static native int count();

            @JNI
            public static native void forward(CallEvent callEvent, ResolvedPeerAddress resolvedPeerAddress);

            @JNI
            public static native String generate(String str);

            @JNI
            public static native String get(CallEvent callEvent);

            @JNI
            public static native String getActive();

            @JNI
            public static native CallEvent[] getCalls(String str);

            @JNI
            public static native int getSize(String str);

            @JNI
            public static native String[] list();

            @JNI
            public static native String[] list(String str);

            @JNI
            public static native boolean move(CallEvent callEvent, String str);

            @JNI
            public static native boolean rejectOfferedTransfer(CallEvent callEvent);

            @JNI
            public static native boolean setActive(String str);

            @JNI
            public static native void split(CallEvent callEvent, boolean z);

            @JNI
            public static native void transfer(CallEvent callEvent, CallEvent callEvent2);

            public static String generate(EventStream eventStream) {
                return generate(eventStream.key);
            }

            public static CallEvent[] getCalls(CallEvent callEvent) {
                return getCalls(get(callEvent));
            }

            public static String[] list(EventStream eventStream) {
                return list(eventStream.key);
            }

            public static int getSize(CallEvent callEvent) {
                return getSize(get(callEvent));
            }

            public static boolean setActive(CallEvent callEvent) {
                return setActive(callEvent == null ? null : get(callEvent));
            }

            public static boolean move(CallEvent callEvent, CallEvent callEvent2) {
                return move(callEvent, get(callEvent2));
            }
        }

        @Deprecated
        public static boolean rejectIncomingHere(CallEvent callEvent) {
            return rejectIncomingHere(callEvent, null);
        }

        @Deprecated
        public static boolean rejectIncomingEverywhere(CallEvent callEvent) {
            return rejectIncomingEverywhere(callEvent, null);
        }

        public static void setSimulatedMicrophone(InputStream inputStream) {
            setSimulatedMicrophone(inputStream, inputStream != null);
        }

        public static boolean hangup(CallEvent callEvent) {
            return hangup(callEvent, null);
        }
    }

    public static final class Contacts {

        public static final class Smart {
            @JNI
            public static native PeerAddress canonize(String str);

            @JNI
            public static native void ensureValidState();

            @JNI
            public static native Json.Dict find(String str);

            @JNI
            public static native Handle invite(String[] strArr, String str, InviteCallback inviteCallback);

            @JNI
            public static native boolean isEnabled();

            @JNI
            public static native boolean isInvitationCreatedServiceConfigured();

            @JNI
            public static native ContactId[] list();
        }

        @JNI
        public static native void ensureValidState(ContactSource contactSource);

        @JNI
        public static native Json.Dict get(ContactSource contactSource, int i);

        @JNI
        public static native Json.Dict get(ContactSource contactSource, String str);

        @JNI
        public static native File getAvatarPath(ContactSource contactSource, String str);

        @JNI
        public static native int getBlockBitCount(ContactSource contactSource);

        @JNI
        public static native ContactSourceState getContactSourceState(ContactSource contactSource);

        @JNI
        public static native int getCount(ContactSource contactSource, ContactQuery contactQuery);

        @JNI
        public static native ContactSection[] getSections(ContactSource contactSource);

        @JNI
        public static native ContactSection[] getSections(ContactSource contactSource, ContactQuery contactQuery);

        @JNI
        public static native ContactSource[] getSources();

        @JNI
        public static native String getStorageChecksum(ContactSource contactSource);

        @JNI
        public static native ContactIterator iterateAlphabetically(ContactSource contactSource, int i, int i2);

        @JNI
        public static native ContactIterator iterateAlphabetically(ContactSource contactSource, ContactQuery contactQuery, int i, int i2);

        @JNI
        public static native ContactIterator iterateUnordered(ContactSource contactSource, int i, int i2);

        @JNI
        public static native IndexMatch[] search(IndexQuery indexQuery, int i, boolean z, String str);

        @JNI
        public static native boolean setAuxiliary(ContactSource contactSource, String str, Json.Dict dict);

        public static final class NumberRewriting {
            @JNI
            public static native Xml getIncomingCallRewritingRules();

            @JNI
            public static native Xml getRewriterRules(String str);

            @JNI
            public static native String[] matchIncomingCallRewriting(String str);

            @JNI
            public static native Result rewrite(String str, Xml xml, boolean z);

            @JNI
            public static native Result rewrite(String str, String str2);

            @JNI
            public static native boolean setIncomingCallRewritingRules(Xml xml);

            @JNI
            public static native boolean setRewriterRules(String str, Xml xml);

            public static final class Result {

                @JNI
                public boolean askUser;

                @JNI
                public DialAction dialAction;

                @JNI
                public String number;

                @JNI
                public boolean overrideDialOutAccount;

                @JNI
                public boolean shouldAutoRecord;

                @JNI
                public Result(String str, boolean z, boolean z2, boolean z3, DialAction dialAction) {
                    this.number = str;
                    this.overrideDialOutAccount = z;
                    this.askUser = z2;
                    this.shouldAutoRecord = z3;
                    this.dialAction = dialAction;
                }
            }
        }

        public static int getCount(ContactSource contactSource) {
            return getCount(contactSource, null);
        }

        public static Json.Dict get(ContactId contactId) {
            return get(contactId.source, contactId.id);
        }

        public static ContactIterator iterateUnordered(ContactSource contactSource) {
            return iterateUnordered(contactSource, 0, -1);
        }

        public static ContactIterator iterateUnordered(ContactSource contactSource, int i) {
            return iterateUnordered(contactSource, i, -1);
        }

        public static ContactIterator iterateAlphabetically(ContactSource contactSource) {
            return iterateAlphabetically(contactSource, 0, -1);
        }

        public static ContactIterator iterateAlphabetically(ContactSource contactSource, int i) {
            return iterateAlphabetically(contactSource, i, -1);
        }

        public static ContactIterator iterateAlphabetically(ContactSource contactSource, ContactQuery contactQuery) {
            return iterateAlphabetically(contactSource, contactQuery, 0, -1);
        }

        public static ContactIterator iterateAlphabetically(ContactSource contactSource, ContactQuery contactQuery, int i) {
            return iterateAlphabetically(contactSource, contactQuery, i, -1);
        }

        public static ContactSection[] getSections(ContactSource contactSource, Set<String> set) {
            return getSections(contactSource, new ContactQuery(set));
        }

        public static IndexMatch[] search(IndexQuery indexQuery) {
            return search(indexQuery, 0, false);
        }

        public static IndexMatch[] search(IndexQuery indexQuery, int i) {
            return search(indexQuery, i, false);
        }

        public static IndexMatch[] search(IndexQuery indexQuery, boolean z) {
            return search(indexQuery, 0, z);
        }

        public static IndexMatch[] search(IndexQuery indexQuery, int i, boolean z) {
            return search(indexQuery, i, z, null);
        }
    }

    public static final class Events {

        public static final class PostResult {
            public static final int ACCOUNT_OVERRIDE = 1500;
            public static final int INVALID_RECIPIENT = 2004;
            public static final int INVALID_STREAM = 2003;
            public static final int NO_ACCOUNT = 1001;
            public static final int NO_NETWORK = 1;
            public static final int NO_RECIPIENT = 1002;
            public static final int NO_STREAM = 1004;
            public static final int PROCESSING_FAILED = 1100;
            public static final int SUCCESS = 0;
            public static final int TOO_MANY_RECIPIENTS = 1003;
            public static final int UNPOSTABLE_TYPE = 2001;
            public static final int UNSUPPORTED_BY_ACCOUNT = 1005;
            public static final int UNSUPPORTED_FEATURE = 2002;
            public static final int USED_EVENT = 2000;
            public static final int WRONG_STREAM = 1000;

            @Retention(RetentionPolicy.SOURCE)
            public @interface Value {
            }
        }

        public static final class Transients {
            public static final String ACCOUNT_OVERRIDE = "accountOverride";
        }

        @JNI
        public static native Handle addContentDownloadProgressCallback(ContentProgressCallback contentProgressCallback);

        @JNI
        public static native Handle addContentUploadProgressCallback(ContentProgressCallback contentProgressCallback);

        @JNI
        public static native boolean canDownloadContent(Event event, long j, boolean z);

        @JNI
        public static native void changeStreamKey(String str, String str2);

        @JNI
        public static native MediaTransferHandle downloadContent(Event event, long j, ContentStatusCallback contentStatusCallback);

        @JNI
        public static native EventFetchResult fetch(EventQuery eventQuery, EventPaging eventPaging);

        @JNI
        public static native StreamFetchResult fetch(StreamQuery streamQuery, StreamPaging streamPaging);

        @JNI
        public static native EventFetchResult fetchAllDrafts();

        @JNI
        public static native Event fetchDraft(String str);

        @JNI
        public static native InboundComposingInfo[] getActiveComposingInfos();

        @JNI
        public static native int getUnreadCount(StreamQuery streamQuery);

        @JNI
        public static native Event[] load(long[] jArr);

        @JNI
        public static native String matchStreamParties(String str);

        @JNI
        public static native int post(Event event);

        @JNI
        public static native void remove(Event event, long j);

        @JNI
        public static native void remove(EventQuery eventQuery);

        @JNI
        public static native void remove(StreamQuery streamQuery);

        @JNI
        public static native void remove(String str);

        @JNI
        public static native void removeAll();

        @JNI
        public static native void removeDraft(String str);

        @JNI
        private static native void removeNative(long[] jArr);

        @JNI
        public static native boolean repost(Event event);

        @JNI
        public static native void saveDraft(Event event);

        @JNI
        public static native void sendComposingInfo(ComposingInfo composingInfo);

        public static EventFetchResult fetch(EventQuery eventQuery) {
            return fetch(eventQuery, (EventPaging) null);
        }

        public static StreamFetchResult fetch(StreamQuery streamQuery) {
            return fetch(streamQuery, (StreamPaging) null);
        }

        public static Event load(long j) {
            Event[] load = load(new long[]{j});
            if (load.length > 0) {
                return load[0];
            }
            return null;
        }

        public static void remove(long[] jArr) {
            removeNative(DesugarArrays.stream(jArr).distinct().toArray());
        }

        public static void remove(long j) {
            remove(new long[]{j});
        }

        public static void remove(Event[] eventArr) {
            long[] jArr = new long[eventArr.length];
            for (int i = 0; i < eventArr.length; i++) {
                jArr[i] = eventArr[i].getEventId();
            }
            remove(jArr);
        }

        public static void remove(Event event) {
            remove(new long[]{event.getEventId()});
        }

        public static void remove(EventStream eventStream) {
            remove(eventStream.key);
        }
    }

    public static final class Notifications {
        public static final String CHANNEL_ID = "SDKForegroundServiceRepository";

        public static final class Push {
            @JNI
            public static native boolean handle(Xml xml, boolean z);

            @JNI
            public static native boolean scheduleTest(String str, int i);

            @JNI
            public static native void setRegistrationId(String str);
        }

        public static void update(Notification notification) {
            PrivilegedManager.getInstance().setNotification(notification);
        }
    }

    public static final class Playback {
        @JNI
        public static native int getDuration();

        @JNI
        public static native Integer getDuration(InputStream inputStream);

        @JNI
        public static native Integer getDuration(Integer num);

        @JNI
        public static native int getPosition();

        @JNI
        public static native boolean isPlaying();

        @JNI
        public static native void pause();

        @JNI
        public static native void resume();

        @JNI
        public static native void seek(int i);

        @JNI
        public static native void setSpeed(int i);

        @JNI
        public static native boolean start(InputStream inputStream, boolean z);

        @JNI
        public static native boolean start(Integer num, boolean z);

        @JNI
        public static native void stop();

        public static boolean start(InputStream inputStream) {
            return start(inputStream, false);
        }

        public static boolean start(Uri uri) {
            return start(Integer.valueOf(FileUtil.getNativeFileDescriptor(uri, "r")), false);
        }

        public static Integer getDuration(Uri uri) {
            return getDuration(Integer.valueOf(FileUtil.getNativeFileDescriptor(uri, "r")));
        }
    }

    public static final class Recording {
        @JNI
        public static native int getDuration();

        @JNI
        public static native boolean isRecording();

        @JNI
        public static native boolean start(File file, String str);

        @JNI
        public static native void stop();

        public static boolean start(File file) {
            return start(file, null);
        }
    }

    public static final class Registration {
        @JNI
        public static native void addBlf(String str, String str2, String str3, String str4);

        @JNI
        public static native String addSubscription(String str, SubscriptionRequest subscriptionRequest);

        @JNI
        public static native void checkBalance(String str);

        @JNI
        public static native void deleteAccount(String str);

        @JNI
        public static native void excludeNonStandardSipHeader(String str, String str2, String str3, String str4);

        @JNI
        public static native void fillDefaultsForAccount(AccountXml accountXml);

        @JNI
        public static native AccountXml getAccount(int i);

        @JNI
        public static native int getAccountCount();

        @JNI
        public static native String getAccountId(int i);

        @JNI
        public static native String getAccountIdForSelector(String str);

        @JNI
        public static native int getAccountIndex(String str);

        @JNI
        public static native String[] getAllBlfUris(String str);

        @JNI
        public static native String[] getAllSubscriptionIds(String str);

        @JNI
        public static native Balance.Record getBalance(String str);

        @JNI
        public static native BusyLampField getBlf(String str, String str2);

        @JNI
        public static native String getDefaultAccountId();

        @JNI
        public static native int[] getDisabledAccountIndexes();

        @JNI
        public static native int[] getEnabledAccountIndexes();

        @JNI
        public static native RegistrationState getRegistrationState(String str);

        @JNI
        public static native Voicemail.Record getVoicemail(String str);

        @JNI
        public static native void includeNonStandardSipHeader(String str, String str2, String str3, String str4, String str5);

        @JNI
        public static native boolean isAccountEnabled(int i);

        @JNI
        public static native boolean isDndActive(String str);

        @JNI
        public static native void loadValidatorsForAllAccounts();

        @JNI
        public static native void moveAccount(int i, int i2);

        @JNI
        public static native Handle queryRate(String str, PeerAddress peerAddress, RateCallback rateCallback);

        @JNI
        public static native boolean readyForCallThrough(String str);

        @JNI
        public static native boolean readyForMessaging(String str);

        @JNI
        public static native boolean readyForVideo(String str);

        @JNI
        public static native boolean readyForWebCallback(String str);

        @JNI
        public static native void removeBlf(String str, String str2, String str3, String str4);

        @JNI
        public static native void removeSubscription(String str, String str2);

        @JNI
        public static native void sanitizeAccount(AccountXml accountXml);

        @JNI
        public static native String saveAccount(AccountXml accountXml);

        @JNI
        public static native void setDefaultAccount(String str);

        @JNI
        public static native boolean supportsWebCallback(Xml xml);

        @JNI
        public static native void updateAll();

        @JNI
        public static native AccountValidationResult validateAccount(AccountXml accountXml);

        public static String[] getAccounts() {
            int accountCount = getAccountCount();
            String[] strArr = new String[accountCount];
            for (int i = 0; i < accountCount; i++) {
                strArr[i] = getAccountId(i);
            }
            return strArr;
        }

        public static String[] getEnabledAccounts() {
            int[] enabledAccountIndexes = getEnabledAccountIndexes();
            String[] strArr = new String[enabledAccountIndexes.length];
            for (int i = 0; i < enabledAccountIndexes.length; i++) {
                strArr[i] = getAccountId(enabledAccountIndexes[i]);
            }
            return strArr;
        }

        public static String[] getDisabledAccounts() {
            int[] disabledAccountIndexes = getDisabledAccountIndexes();
            String[] strArr = new String[disabledAccountIndexes.length];
            for (int i = 0; i < disabledAccountIndexes.length; i++) {
                strArr[i] = getAccountId(disabledAccountIndexes[i]);
            }
            return strArr;
        }

        public static boolean isAccountEnabled(String str) {
            int accountIndex = getAccountIndex(str);
            return accountIndex >= 0 && isAccountEnabled(accountIndex);
        }

        public static AccountXml getAccount(String str) {
            int accountIndex = getAccountIndex(str);
            if (accountIndex >= 0) {
                return getAccount(accountIndex);
            }
            return null;
        }

        public static void deleteAccount(int i) {
            deleteAccount(getAccountId(i));
        }

        public static void includeNonStandardSipHeader(int i, String str, String str2, String str3, String str4) {
            includeNonStandardSipHeader(getAccountId(i), str, str2, str3, str4);
        }

        public static void excludeNonStandardSipHeader(int i, String str, String str2, String str3) {
            excludeNonStandardSipHeader(getAccountId(i), str, str2, str3);
        }

        public static RegistrationState getRegistrationState(int i) {
            return getRegistrationState(getAccountId(i));
        }

        public static Balance.Record getBalance(int i) {
            return getBalance(getAccountId(i));
        }

        public static void checkBalance(int i) {
            checkBalance(getAccountId(i));
        }

        public static Handle queryRate(String str, String str2, RateCallback rateCallback) {
            return queryRate(str, new PeerAddress(str2), rateCallback);
        }

        public static Handle queryRate(int i, PeerAddress peerAddress, RateCallback rateCallback) {
            return queryRate(getAccountId(i), peerAddress, rateCallback);
        }

        public static Handle queryRate(int i, String str, RateCallback rateCallback) {
            return queryRate(getAccountId(i), new PeerAddress(str), rateCallback);
        }

        public static AccountXml getDefaultAccount() {
            String defaultAccountId = getDefaultAccountId();
            if (defaultAccountId == null) {
                return null;
            }
            return getAccount(defaultAccountId);
        }

        public static int getDefaultAccountIndex() {
            String defaultAccountId = getDefaultAccountId();
            if (defaultAccountId == null) {
                return -1;
            }
            return getAccountIndex(defaultAccountId);
        }

        public static void setDefaultAccount(int i) {
            setDefaultAccount(i >= 0 ? getAccountId(i) : null);
        }

        public static Voicemail.Record getVoicemail(int i) {
            return getVoicemail(getAccountId(i));
        }

        public static boolean readyForMessaging(int i) {
            return readyForMessaging(getAccountId(i));
        }

        public static boolean readyForVideo(int i) {
            return readyForVideo(getAccountId(i));
        }

        public static boolean readyForCallThrough(int i) {
            return readyForCallThrough(getAccountId(i));
        }

        public static boolean readyForWebCallback(int i) {
            return readyForWebCallback(getAccountId(i));
        }
    }

    public static final class Settings {
        @JNI
        public static native String getAddonId(Addon addon);

        @JNI
        public static native String getPrivateValue(String str, String str2);

        @JNI
        public static native boolean isAddonEnabled(String str);

        @JNI
        public static native void setAddonEnabled(String str, boolean z);

        @JNI
        public static native void setPrivateValue(String str, String str2, String str3);

        public static boolean isAddonEnabled(Addon addon) {
            String addonId = getAddonId(addon);
            return addonId != null && isAddonEnabled(addonId);
        }

        public static void setAddonEnabled(Addon addon, boolean z) {
            String addonId = getAddonId(addon);
            if (addonId != null) {
                setAddonEnabled(addonId, z);
            }
        }
    }

    @JNI
    public enum State {
        None,
        Background,
        Inactive,
        Active;

        @JNI
        public static native State get();

        @JNI
        public static native boolean isTerminated();

        @JNI
        public static native boolean isTerminating();

        @JNI
        public static native void respawn();

        @JNI
        public static native void terminate();

        @JNI
        public static native void update(State state);

        public boolean is(State state) {
            return ordinal() >= state.ordinal();
        }
    }

    public static boolean isValidJwtLicense(Context context, String str) {
        loadLibrary(context);
        return isValidJwtLicense(str);
    }

    public static boolean init(Context context, Xml xml, Preferences.Factory factory) {
        loadLibrary(context);
        return init(xml, factory);
    }

    public static boolean init(Context context, Xml xml, final Class<? extends Preferences> cls) {
        return init(context, xml, cls == null ? null : new Preferences.Factory() {
            @Override
            public final Preferences create() {
                return Instance.lambda$init$0(cls);
            }
        });
    }

    static Preferences lambda$init$0(Class cls) {
        try {
            return (Preferences) cls.newInstance();
        } catch (Exception e) {
            throw new IllegalArgumentException("Failed to construct preferences", e);
        }
    }

    public static void deinit() {
        SDKServices.terminate();
        deinitNative();
    }

    public static void loadLibrary(Context context) {
        if (!AndroidUtil.hasContext()) {
            AndroidUtil.setContext(context);
        }
        if (library != null) {
            return;
        }
        try {
            cz.acrobits.ali.Log log = LOG;
            log.debug("Loading library...");
            java.lang.System.loadLibrary("softphone");
            library = "softphone";
            Object[] objArr = new Object[3];
            objArr[0] = SDK.cpuVersion;
            objArr[1] = Integer.valueOf(SDK.build);
            objArr[2] = SDK.debug ? " (debug)" : "";
            log.info("Loaded %s %d%s", objArr);
            SDKServices.init(context);
        } catch (UnsatisfiedLinkError e) {
            Toast.makeText(AndroidUtil.getContext(), AndroidUtil.getText("acrobits_start_failed"), 1).show();
            AndroidUtil.handler.postDelayed(new Runnable() {
                @Override
                public final void run() {
                    Instance.lambda$loadLibrary$1(e);
                }
            }, 2500L);
            Looper.loop();
        }
    }

    static void lambda$loadLibrary$1(UnsatisfiedLinkError unsatisfiedLinkError) {
        throw unsatisfiedLinkError;
    }
}
