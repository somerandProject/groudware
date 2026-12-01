package cz.acrobits.softphone.message.mvxview;

import android.net.Uri;
import android.os.Build;
import android.text.TextUtils;
import androidx.lifecycle.LifecycleCoroutineScope;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LifecycleOwnerKt;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import com.android.billingclient.api.BillingFlowParams;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.filestorage.FileStorage;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.filestorage.FileUtil;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.mediacompressor.ImageCompressor;
import cz.acrobits.mediacompressor.MediaCompressor;
import cz.acrobits.softphone.message.data.GalleryItem;
import cz.acrobits.softphone.message.data.MediaItem;
import cz.acrobits.softphone.quickdial.QuickDial;
import cz.acrobits.util.Types;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.collections.MapsKt;
import kotlin.coroutines.Continuation;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.RangesKt;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.Job;
import kotlinx.coroutines.JobKt__JobKt;

@Metadata(d1 = {"\u0000\u009c\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\b\u0018\u0000 J2\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0004JKLMB\u0017\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\u000e\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u0014\u0010\u001c\u001a\u00020\u001d2\f\u0010 \u001a\b\u0012\u0004\u0012\u00020\u001f0\u0012J\u0016\u0010!\u001a\u00020\u001d2\f\u0010 \u001a\b\u0012\u0004\u0012\u00020\u00130\u0012H\u0002J\b\u0010\"\u001a\u00020\u001dH\u0002J\u0006\u0010#\u001a\u00020\u001dJ\u0006\u0010$\u001a\u00020\u001dJ\u0012\u0010%\u001a\u0004\u0018\u00010&2\u0006\u0010'\u001a\u00020&H\u0003J%\u0010(\u001a\b\u0012\u0004\u0012\u00020\u00130\u00122\f\u0010 \u001a\b\u0012\u0004\u0012\u00020\u00130\u0012H\u0083@ø\u0001\u0000¢\u0006\u0002\u0010)J\u000e\u0010*\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020+J\u0010\u0010,\u001a\u00020\u00062\u0006\u0010-\u001a\u00020&H\u0003J\u0010\u0010.\u001a\u00020/2\u0006\u0010-\u001a\u00020&H\u0003J\f\u00100\u001a\b\u0012\u0004\u0012\u00020\u001f0\u0012J\u0006\u00101\u001a\u00020\rJ\u0006\u00102\u001a\u00020\rJ\f\u00103\u001a\b\u0012\u0004\u0012\u00020\u00130\u0012J\u0012\u00104\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00130\u001205J\u0006\u00106\u001a\u000207J\u0010\u00108\u001a\u0002072\u0006\u0010\u001e\u001a\u00020+H\u0002J\u0016\u00109\u001a\u00020\u001d2\f\u0010 \u001a\b\u0012\u0004\u0012\u00020\u00130\u0012H\u0002J\b\u0010:\u001a\u00020\u001dH\u0002J\u0010\u0010;\u001a\u00020\u001d2\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006J\b\u0010<\u001a\u00020\u001dH\u0002J%\u0010=\u001a\b\u0012\u0004\u0012\u00020\u00130\u00122\f\u0010 \u001a\b\u0012\u0004\u0012\u00020\u00130\u0012H\u0083@ø\u0001\u0000¢\u0006\u0002\u0010)J\u0015\u0010>\u001a\u00020\u0013*\u00020\u0013H\u0083@ø\u0001\u0000¢\u0006\u0002\u0010?J\f\u0010@\u001a\u00020\u0013*\u00020\u001fH\u0002J\f\u0010A\u001a\u000207*\u00020&H\u0003JE\u0010B\u001a\b\u0012\u0004\u0012\u00020\u00130\u0012*\b\u0012\u0004\u0012\u00020\u00130\u00122\"\u0010C\u001a\u001e\b\u0001\u0012\u0004\u0012\u00020\u0013\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00130E\u0012\u0006\u0012\u0004\u0018\u00010F0DH\u0083@ø\u0001\u0000¢\u0006\u0002\u0010GJ\f\u0010H\u001a\u00020+*\u00020+H\u0003J\u0015\u0010I\u001a\u00020\u0013*\u00020\u0013H\u0083@ø\u0001\u0000¢\u0006\u0002\u0010?R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\rX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\rX\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u0010\u0010\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00130\u00120\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\u0014\u001a\u001e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00130\u0015j\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u0013`\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0017\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00190\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006N"}, d2 = {"Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;", "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;", "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$Listener;", "owner", "Landroidx/lifecycle/LifecycleOwner;", BillingFlowParams.EXTRA_PARAM_KEY_ACCOUNT_ID, "", "(Landroidx/lifecycle/LifecycleOwner;Ljava/lang/String;)V", "imageCompressor", "Lcz/acrobits/mediacompressor/MediaCompressor;", "imageSizeParams", "Lcz/acrobits/mediacompressor/ImageCompressor$Params;", "maxImageSize", "", "maxImageUploadSize", "maxUploadSize", "mediaItemsInfo", "Landroidx/lifecycle/MutableLiveData;", "", "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;", "mediaMap", "Ljava/util/LinkedHashMap;", "Lkotlin/collections/LinkedHashMap;", "processingJobs", "", "Lkotlinx/coroutines/Job;", "processingScope", "Landroidx/lifecycle/LifecycleCoroutineScope;", "addMedia", "", QuickDial.ITEM, "Lcz/acrobits/softphone/message/data/GalleryItem;", "items", "addMediaItems", "cancelMediaItemsProcessing", "clearAllMediaItems", "clearErrorMediaItems", "compressImage", "Landroid/net/Uri;", "original", "compressMediaItems", "(Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "deleteMediaItem", "Lcz/acrobits/softphone/message/data/MediaItem;", "getFileName", "uri", "getFileSize", "", "getGalleryItems", "getMaxImageUploadSize", "getMaxUploadSize", "getMediaItemsInfo", "getMediaItemsInfoLiveData", "Landroidx/lifecycle/LiveData;", "hasMediaItems", "", "isSizeValid", "processMediaItems", "refreshMediaItems", "updateAccount", "updateMediaItemsData", "verifyMediaItems", "compress", "(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "createMediaItemState", "isVirtualFile", "process", "action", "Lkotlin/Function2;", "Lkotlin/coroutines/Continuation;", "", "(Ljava/util/List;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "updateMetadata", "verify", "Companion", "Listener", "MediaItemState", "ProcessState", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MessageMediaPresenter extends BaseObservablePresenterMvx<Listener> {
    private static final int KILOBYTE_TO_BYTE = 1024;
    private final MediaCompressor imageCompressor;
    private ImageCompressor.Params imageSizeParams;
    private int maxImageSize;
    private int maxImageUploadSize;
    private int maxUploadSize;
    private final MutableLiveData<List<MediaItemState>> mediaItemsInfo;
    private final LinkedHashMap<String, MediaItemState> mediaMap;
    private final Map<String, Job> processingJobs;
    private final LifecycleCoroutineScope processingScope;
    private static final Log LOG = new Log(MessageMediaPresenter.class);

    @Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\bf\u0018\u00002\u00020\u0001¨\u0006\u0002"}, d2 = {"Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$Listener;", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[MediaType.values().length];
            try {
                iArr[MediaType.IMAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MessageMediaPresenter(LifecycleOwner owner, String str) {
        super(owner);
        Intrinsics.checkNotNullParameter(owner, "owner");
        this.processingScope = LifecycleOwnerKt.getLifecycleScope(owner);
        this.processingJobs = new LinkedHashMap();
        this.imageCompressor = new ImageCompressor();
        this.imageSizeParams = new ImageCompressor.Params(0, 0, 0.0d, 4, null);
        this.mediaMap = new LinkedHashMap<>();
        this.mediaItemsInfo = new MutableLiveData<>();
        updateAccount(str);
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0006\u0010\u0003\u001a\u00020\u0004J\u0006\u0010\u0005\u001a\u00020\u0004J\u0006\u0010\u0006\u001a\u00020\u0004j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\n¨\u0006\u000b"}, d2 = {"Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;", "", "(Ljava/lang/String;I)V", "isError", "", "isInProcess", "isReady", "PENDING", "READY", "IN_PROCESS", "ERROR", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum ProcessState {
        PENDING,
        READY,
        IN_PROCESS,
        ERROR;

        public final boolean isInProcess() {
            return this == PENDING || this == IN_PROCESS;
        }

        public final boolean isError() {
            return this == ERROR;
        }

        public final boolean isReady() {
            return this == READY;
        }
    }

    @Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0014HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0015"}, d2 = {"Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;", "", "mediaItem", "Lcz/acrobits/softphone/message/data/MediaItem;", "processState", "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;", "(Lcz/acrobits/softphone/message/data/MediaItem;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;)V", "getMediaItem", "()Lcz/acrobits/softphone/message/data/MediaItem;", "getProcessState", "()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class MediaItemState {
        private final MediaItem mediaItem;
        private final ProcessState processState;

        public static MediaItemState copy$default(MediaItemState mediaItemState, MediaItem mediaItem, ProcessState processState, int i, Object obj) {
            if ((i & 1) != 0) {
                mediaItem = mediaItemState.mediaItem;
            }
            if ((i & 2) != 0) {
                processState = mediaItemState.processState;
            }
            return mediaItemState.copy(mediaItem, processState);
        }

        public final MediaItem getMediaItem() {
            return this.mediaItem;
        }

        public final ProcessState getProcessState() {
            return this.processState;
        }

        public final MediaItemState copy(MediaItem mediaItem, ProcessState processState) {
            Intrinsics.checkNotNullParameter(mediaItem, "mediaItem");
            Intrinsics.checkNotNullParameter(processState, "processState");
            return new MediaItemState(mediaItem, processState);
        }

        public boolean equals(Object other) {
            if (this == other) {
                return true;
            }
            if (!(other instanceof MediaItemState)) {
                return false;
            }
            MediaItemState mediaItemState = (MediaItemState) other;
            return Intrinsics.areEqual(this.mediaItem, mediaItemState.mediaItem) && this.processState == mediaItemState.processState;
        }

        public int hashCode() {
            return (this.mediaItem.hashCode() * 31) + this.processState.hashCode();
        }

        public String toString() {
            return "MediaItemState(mediaItem=" + this.mediaItem + ", processState=" + this.processState + ")";
        }

        public MediaItemState(MediaItem mediaItem, ProcessState processState) {
            Intrinsics.checkNotNullParameter(mediaItem, "mediaItem");
            Intrinsics.checkNotNullParameter(processState, "processState");
            this.mediaItem = mediaItem;
            this.processState = processState;
        }

        public final MediaItem getMediaItem() {
            return this.mediaItem;
        }

        public final ProcessState getProcessState() {
            return this.processState;
        }
    }

    public final void updateAccount(String accountId) {
        int i;
        boolean z = false;
        this.maxUploadSize = 0;
        this.maxImageSize = GuiContext.instance().mmmsgMaxImageSizeInKilobytes.get().intValue() * 1024;
        Integer maxImageResolution = GuiContext.instance().mmmsgImageResolution.get();
        AccountXml account = !TextUtils.isEmpty(accountId) ? Instance.Registration.getAccount(accountId) : null;
        if (account != null) {
            Integer num = Types.toInt(account.getString("mmmsgMaxUploadSizeInKilobytes"));
            if (num != null && num.intValue() > 0) {
                this.maxUploadSize = num.intValue() * 1024;
            }
            Integer num2 = Types.toInt(account.getString("mmmsgMaxImageSizeInKilobytes"));
            if (num2 != null && num2.intValue() > 0) {
                this.maxImageSize = num2.intValue() * 1024;
            }
            Integer num3 = Types.toInt(account.getString("mmmsgImageResolution"));
            if (num3 != null && num3.intValue() > 0) {
                maxImageResolution = num3;
            }
        }
        int i2 = this.maxImageSize;
        if (i2 != 0) {
            int i3 = this.maxUploadSize;
            if (1 <= i3 && i3 < i2) {
                z = true;
            }
            if (!z) {
                i = i2;
                Intrinsics.checkNotNullExpressionValue(maxImageResolution, "maxImageResolution");
                this.imageSizeParams = new ImageCompressor.Params(i, maxImageResolution.intValue(), 0.0d, 4, null);
                refreshMediaItems();
            }
        }
        i = this.maxUploadSize;
        Intrinsics.checkNotNullExpressionValue(maxImageResolution, "maxImageResolution");
        this.imageSizeParams = new ImageCompressor.Params(i, maxImageResolution.intValue(), 0.0d, 4, null);
        refreshMediaItems();
    }

    public final int getMaxUploadSize() {
        return this.maxUploadSize;
    }

    public final int getMaxImageSize() {
        return this.maxImageSize;
    }

    public final LiveData<List<MediaItemState>> getMediaItemsInfoLiveData() {
        return this.mediaItemsInfo;
    }

    public final List<MediaItemState> getMediaItemsInfo() {
        List<MediaItemState> value = this.mediaItemsInfo.getValue();
        return value == null ? CollectionsKt.emptyList() : value;
    }

    public final List<GalleryItem> getGalleryItems() {
        List<MediaItemState> value = this.mediaItemsInfo.getValue();
        if (value == null) {
            return CollectionsKt.emptyList();
        }
        List<MediaItemState> list = value;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
        Iterator<T> it = list.iterator();
        while (it.hasNext()) {
            arrayList.add(new GalleryItem(((MediaItemState) it.next()).getMediaItem().getUri()));
        }
        return arrayList;
    }

    public final boolean hasMediaItems() {
        List<MediaItemState> value = this.mediaItemsInfo.getValue();
        return !(value == null || value.isEmpty());
    }

    public final void addMedia(GalleryItem item) {
        Intrinsics.checkNotNullParameter(item, "item");
        addMedia(CollectionsKt.listOf(item));
    }

    public final void addMedia(List<GalleryItem> items) {
        Intrinsics.checkNotNullParameter(items, "items");
        if (items.isEmpty()) {
            return;
        }
        List<GalleryItem> list = items;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
        Iterator<T> it = list.iterator();
        while (it.hasNext()) {
            arrayList.add(createMediaItemState((GalleryItem) it.next()));
        }
        addMediaItems(arrayList);
    }

    public final void deleteMediaItem(MediaItem item) {
        Intrinsics.checkNotNullParameter(item, "item");
        this.mediaMap.remove(item.getId());
        Job remove = this.processingJobs.remove(item.getId());
        if (remove != null) {
            Job.DefaultImpls.cancel$default(remove, (CancellationException) null, 1, (Object) null);
        }
        updateMediaItemsData();
    }

    public final void clearErrorMediaItems() {
        Set<Map.Entry<String, MediaItemState>> entrySet = this.mediaMap.entrySet();
        Intrinsics.checkNotNullExpressionValue(entrySet, "mediaMap.entries");
        ArrayList arrayList = new ArrayList();
        for (Object obj : entrySet) {
            if (((MediaItemState) ((Map.Entry) obj).getValue()).getProcessState().isError()) {
                arrayList.add(obj);
            }
        }
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            deleteMediaItem(((MediaItemState) ((Map.Entry) it.next()).getValue()).getMediaItem());
        }
        updateMediaItemsData();
    }

    public final void clearAllMediaItems() {
        cancelMediaItemsProcessing();
        this.mediaMap.clear();
        updateMediaItemsData();
    }

    private final void addMediaItems(List<MediaItemState> items) {
        ArrayList arrayList = new ArrayList();
        for (Object obj : items) {
            if (!this.mediaMap.containsKey(((MediaItemState) obj).getMediaItem().getId())) {
                arrayList.add(obj);
            }
        }
        ArrayList arrayList2 = arrayList;
        if (arrayList2.isEmpty()) {
            return;
        }
        LinkedHashMap<String, MediaItemState> linkedHashMap = this.mediaMap;
        ArrayList arrayList3 = arrayList2;
        LinkedHashMap linkedHashMap2 = new LinkedHashMap(RangesKt.coerceAtLeast(MapsKt.mapCapacity(CollectionsKt.collectionSizeOrDefault(arrayList3, 10)), 16));
        for (Object obj2 : arrayList3) {
            linkedHashMap2.put(((MediaItemState) obj2).getMediaItem().getId(), obj2);
        }
        linkedHashMap.putAll(linkedHashMap2);
        updateMediaItemsData();
        processMediaItems(arrayList2);
    }

    private final void refreshMediaItems() {
        Collection<MediaItemState> values = this.mediaMap.values();
        Intrinsics.checkNotNullExpressionValue(values, "mediaMap.values");
        Collection<MediaItemState> collection = values;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(collection, 10));
        for (MediaItemState it : collection) {
            Intrinsics.checkNotNullExpressionValue(it, "it");
            arrayList.add(MediaItemState.copy$default(it, null, ProcessState.PENDING, 1, null));
        }
        clearAllMediaItems();
        addMediaItems(arrayList);
    }

    private final void processMediaItems(List<MediaItemState> items) {
        BuildersKt__Builders_commonKt.launch$default(this.processingScope, null, null, new MessageMediaPresenter$processMediaItems$1(this, items, null), 3, null);
    }

    public final Object verifyMediaItems(List<MediaItemState> list, Continuation<? super List<MediaItemState>> continuation) {
        return process(list, new MessageMediaPresenter$verifyMediaItems$2(this, null), continuation);
    }

    public final Object compressMediaItems(List<MediaItemState> list, Continuation<? super List<MediaItemState>> continuation) {
        ArrayList arrayList = new ArrayList();
        for (Object obj : list) {
            MediaItemState mediaItemState = (MediaItemState) obj;
            if (mediaItemState.getProcessState() == ProcessState.IN_PROCESS && mediaItemState.getMediaItem().getMediaType() == MediaType.IMAGE) {
                arrayList.add(obj);
            }
        }
        ArrayList arrayList2 = arrayList;
        return arrayList2.isEmpty() ? CollectionsKt.emptyList() : process(arrayList2, new MessageMediaPresenter$compressMediaItems$4(this, null), continuation);
    }

    public final Object process(List<MediaItemState> list, Function2<? super MediaItemState, ? super Continuation<? super MediaItemState>, ? extends Object> function2, Continuation<? super List<MediaItemState>> continuation) {
        return CoroutineScopeKt.coroutineScope(new MessageMediaPresenter$process$2(list, function2, this, null), continuation);
    }

    public final Object verify(MediaItemState mediaItemState, Continuation<? super MediaItemState> continuation) {
        return BuildersKt.withContext(Dispatchers.getDefault(), new MessageMediaPresenter$verify$2(this, mediaItemState, null), continuation);
    }

    public final Object compress(MediaItemState mediaItemState, Continuation<? super MediaItemState> continuation) {
        return BuildersKt.withContext(Dispatchers.getDefault(), new MessageMediaPresenter$compress$2(mediaItemState, this, null), continuation);
    }

    public final MediaItem updateMetadata(MediaItem mediaItem) {
        return MediaItem.copy$default(mediaItem, null, null, mediaItem.getMetaData().copy(getFileName(mediaItem.getUri()), getFileSize(mediaItem.getUri())), null, 11, null);
    }

    public final Uri compressImage(Uri original) {
        Uri saveToCache;
        String fileNameFromUri = FileUtil.getFileNameFromUri(AndroidUtil.getContext(), original);
        if (fileNameFromUri == null || (saveToCache = FileStorageManager.getInstance().saveToCache(original, fileNameFromUri)) == null || !this.imageCompressor.compress(saveToCache, this.imageSizeParams)) {
            return null;
        }
        return saveToCache;
    }

    private final String getFileName(Uri uri) {
        String virtualFileNameFromUri = isVirtualFile(uri) ? FileUtil.getVirtualFileNameFromUri(AndroidUtil.getContext(), uri) : FileUtil.getFileNameFromUri(AndroidUtil.getContext(), uri);
        if (virtualFileNameFromUri != null) {
            return virtualFileNameFromUri;
        }
        String string = AndroidUtil.getResources().getString(R.string.unknown_file_name);
        Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…string.unknown_file_name)");
        return string;
    }

    private final long getFileSize(Uri uri) {
        FileStorage fileStorageManager = FileStorageManager.getInstance();
        return isVirtualFile(uri) ? fileStorageManager.getVirtualFileSize(uri) : fileStorageManager.getFileSize(uri);
    }

    private final boolean isVirtualFile(Uri uri) {
        return Build.VERSION.SDK_INT >= 24 && FileUtil.isVirtualFile(uri);
    }

    public final boolean isSizeValid(MediaItem item) {
        if (item.getMetaData().isEmpty()) {
            return false;
        }
        if (WhenMappings.$EnumSwitchMapping$0[item.getMediaType().ordinal()] == 1) {
            if (this.imageSizeParams.getMaxResolution() > 0) {
                return false;
            }
            if (this.imageSizeParams.getMaxSize() > 0 && this.imageSizeParams.getMaxSize() <= item.getMetaData().getFileSize()) {
                return false;
            }
        } else {
            int i = this.maxUploadSize;
            if (i > 0 && i <= item.getMetaData().getFileSize()) {
                return false;
            }
        }
        return true;
    }

    public final void updateMediaItemsData() {
        MutableLiveData<List<MediaItemState>> mutableLiveData = this.mediaItemsInfo;
        Collection<MediaItemState> values = this.mediaMap.values();
        Intrinsics.checkNotNullExpressionValue(values, "mediaMap.values");
        mutableLiveData.setValue(CollectionsKt.toList(values));
    }

    private final void cancelMediaItemsProcessing() {
        JobKt__JobKt.cancelChildren$default(this.processingScope.getCoroutineContext(), (CancellationException) null, 1, (Object) null);
        this.processingJobs.clear();
    }

    private final MediaItemState createMediaItemState(GalleryItem galleryItem) {
        return new MediaItemState(new MediaItem(galleryItem.getUri(), galleryItem.getMediaType(), null, null, 12, null), ProcessState.PENDING);
    }
}
