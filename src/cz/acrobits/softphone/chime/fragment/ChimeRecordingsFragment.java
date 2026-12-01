package cz.acrobits.softphone.chime.fragment;

import android.content.Intent;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.softphone.chime.RecordingPlaybackActivity;
import cz.acrobits.softphone.chime.data.ChimeRecording;
import cz.acrobits.softphone.chime.data.DownloadState;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import cz.acrobits.softphone.chime.mvxview.ChimeRecordingsFragmentMvx;
import cz.acrobits.softphone.chime.mvxview.ChimeRecordingsFragmentMvxImpl;
import cz.acrobits.softphone.chime.mvxview.ChimeRecordingsFragmentPresenter;
import cz.acrobits.util.DateTimeFormatter;
import cz.acrobits.util.Permissions;
import cz.acrobits.util.ToastUtil;
import java.io.File;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0080\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u001e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0005¢\u0006\u0002\u0010\u0005J\u0010\u0010\u0017\u001a\u00020\u00112\u0006\u0010\u0018\u001a\u00020\u0010H\u0002J\u0018\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u0018\u001a\u00020\u00102\u0006\u0010\u001b\u001a\u00020\u0010H\u0002J\b\u0010\u001c\u001a\u00020\u0011H\u0014J\u000e\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\u00020\u001eH\u0014J\b\u0010\u001f\u001a\u00020 H\u0014J\b\u0010!\u001a\u00020 H\u0002J&\u0010\"\u001a\u0004\u0018\u00010#2\u0006\u0010$\u001a\u00020%2\b\u0010&\u001a\u0004\u0018\u00010'2\b\u0010(\u001a\u0004\u0018\u00010)H\u0016J\b\u0010*\u001a\u00020 H\u0016J\u0018\u0010+\u001a\u00020 2\u0006\u0010\u0018\u001a\u00020\u00102\u0006\u0010\u001b\u001a\u00020\u0010H\u0016J\u0010\u0010,\u001a\u00020 2\u0006\u0010-\u001a\u00020\u0010H\u0016J\u001e\u0010.\u001a\u00020 2\f\u0010/\u001a\b\u0012\u0004\u0012\u00020\u0002002\u0006\u00101\u001a\u000202H\u0016J\u0018\u00103\u001a\u00020 2\u0006\u00104\u001a\u00020\u00102\u0006\u0010\u001b\u001a\u00020\u0010H\u0016J\b\u00105\u001a\u00020 H\u0016R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000R\u001a\u0010\b\u001a\u00020\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\rR\u001a\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\u0010\u0012\u0004\u0012\u00020\u00110\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004¢\u0006\u0002\n\u0000R\u0016\u0010\u0014\u001a\n \u0016*\u0004\u0018\u00010\u00150\u0015X\u0082\u0004¢\u0006\u0002\n\u0000¨\u00066"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;", "Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;", "Lcz/acrobits/softphone/chime/data/ChimeRecording;", "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;", "()V", "chimeRecordingsFragmentMvx", "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;", "notifyUpdateRunnable", "Ljava/lang/Runnable;", "getNotifyUpdateRunnable", "()Ljava/lang/Runnable;", "setNotifyUpdateRunnable", "(Ljava/lang/Runnable;)V", "progressMap", "", "", "", "recordingsPresenter", "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;", "storagePermission", "Lcz/acrobits/libsoftphone/permission/Permission;", "kotlin.jvm.PlatformType", "getDownloadProgress", "url", "getDownloadState", "Lcz/acrobits/softphone/chime/data/DownloadState;", "filename", "getErrorRes", "getItems", "", "loadNextPage", "", "notifyUpdate", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "onDestroyView", "onDownloadRecordingClicked", "onError", Constants.IPC_BUNDLE_KEY_SEND_ERROR, "onGetRecordingsResponse", "recordings", "", "nextPageAvailable", "", "onPlayRecordingClicked", "title", "onSwipeRefresh", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeRecordingsFragment extends BaseMeetingsFragment<ChimeRecording> implements ChimeRecordingsFragmentMvx.Listener, ChimeRecordingsFragmentPresenter.Listener {
    private ChimeRecordingsFragmentMvx chimeRecordingsFragmentMvx;
    private Runnable notifyUpdateRunnable;
    private final Map<String, Integer> progressMap;
    private final ChimeRecordingsFragmentPresenter recordingsPresenter;
    private final Permission storagePermission;

    public ChimeRecordingsFragment() {
        ChimeRecordingsFragmentPresenter chimeRecordingsFragmentPresenter = new ChimeRecordingsFragmentPresenter();
        this.recordingsPresenter = chimeRecordingsFragmentPresenter;
        this.progressMap = new LinkedHashMap();
        this.storagePermission = Permissions.STORAGE;
        chimeRecordingsFragmentPresenter.registerListener(this);
        this.notifyUpdateRunnable = new Runnable() {
            @Override
            public final void run() {
                ChimeRecordingsFragment.notifyUpdateRunnable$lambda$2(ChimeRecordingsFragment.this);
            }
        };
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        ChimeRecordingsFragmentMvxImpl chimeRecordingsFragmentMvxImpl = new ChimeRecordingsFragmentMvxImpl(inflater, container, this.recordingsPresenter.getNextPageAvailable(), new ChimeRecordingsFragment$onCreateView$1(this), new ChimeRecordingsFragment$onCreateView$2(this));
        this.chimeRecordingsFragmentMvx = chimeRecordingsFragmentMvxImpl;
        setBaseView(chimeRecordingsFragmentMvxImpl);
        ChimeRecordingsFragmentMvx chimeRecordingsFragmentMvx = this.chimeRecordingsFragmentMvx;
        ChimeRecordingsFragmentMvx chimeRecordingsFragmentMvx2 = null;
        if (chimeRecordingsFragmentMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chimeRecordingsFragmentMvx");
            chimeRecordingsFragmentMvx = null;
        }
        chimeRecordingsFragmentMvx.registerListener(this);
        this.recordingsPresenter.loadRecordings();
        ChimeRecordingsFragmentMvx chimeRecordingsFragmentMvx3 = this.chimeRecordingsFragmentMvx;
        if (chimeRecordingsFragmentMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chimeRecordingsFragmentMvx");
        } else {
            chimeRecordingsFragmentMvx2 = chimeRecordingsFragmentMvx3;
        }
        return chimeRecordingsFragmentMvx2.getRootView();
    }

    @Override
    public void onDestroyView() {
        super.onDestroyView();
        AndroidUtil.handler.removeCallbacks(this.notifyUpdateRunnable);
    }

    @Override
    protected List<ChimeRecording> getItems() {
        return CollectionsKt.toList(this.recordingsPresenter.getRecordings());
    }

    @Override
    public void onSwipeRefresh() {
        this.recordingsPresenter.refreshRecordings();
    }

    @Override
    protected void loadNextPage() {
        this.recordingsPresenter.loadNextPage();
    }

    @Override
    protected int getErrorRes() {
        return R.string.chime_meeting_cant_fetch_recordings;
    }

    @Override
    public void onDownloadRecordingClicked(final String url, final String filename) {
        Intrinsics.checkNotNullParameter(url, "url");
        Intrinsics.checkNotNullParameter(filename, "filename");
        this.storagePermission.request(new OnPermissionResult() {
            @Override
            public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                ChimeRecordingsFragment.onDownloadRecordingClicked$lambda$0(filename, this, url, aggregatePermissionResult);
            }
        });
    }

    public static final void onDownloadRecordingClicked$lambda$0(final String filename, final ChimeRecordingsFragment this$0, final String url, AggregatePermissionResult result) {
        Intrinsics.checkNotNullParameter(filename, "$filename");
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(url, "$url");
        Intrinsics.checkNotNullParameter(result, "result");
        if (result.allGranted()) {
            final File file = FileStorageManager.getInstance().createCacheFile(filename);
            file.delete();
            Function1<StatusInfo, Unit> function1 = new Function1<StatusInfo, Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(1);
                }

                @Override
                public Unit invoke(StatusInfo statusInfo) {
                    invoke2(statusInfo);
                    return Unit.INSTANCE;
                }

                public final void invoke2(StatusInfo statusInfo) {
                    Map map;
                    Map map2;
                    ChimeRecordingsFragmentMvx chimeRecordingsFragmentMvx;
                    Intrinsics.checkNotNullParameter(statusInfo, "statusInfo");
                    map = ChimeRecordingsFragment.this.progressMap;
                    map.remove(url);
                    map2 = ChimeRecordingsFragment.this.progressMap;
                    if (map2.isEmpty()) {
                        AndroidUtil.handler.removeCallbacks(ChimeRecordingsFragment.this.getNotifyUpdateRunnable());
                    }
                    if (statusInfo.getSuccess()) {
                        if (FileStorageManager.getInstance().save(file, 0, 0) != null) {
                            String str = filename;
                            ChimeRecordingsFragment chimeRecordingsFragment = ChimeRecordingsFragment.this;
                            File file2 = FileStorageManager.getInstance().getFile(str, 0, 0);
                            if (file2 != null) {
                                ToastUtil.longToast(chimeRecordingsFragment.getString(R.string.chime_meeting_recording_downloaded, file2.getAbsolutePath()));
                            }
                        }
                        chimeRecordingsFragmentMvx = ChimeRecordingsFragment.this.chimeRecordingsFragmentMvx;
                        if (chimeRecordingsFragmentMvx == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("chimeRecordingsFragmentMvx");
                            chimeRecordingsFragmentMvx = null;
                        }
                        chimeRecordingsFragmentMvx.notifyUpdate();
                    } else {
                        if (statusInfo.getMessage().length() > 0) {
                            ToastUtil.longToast(statusInfo.getMessage());
                        } else {
                            ToastUtil.longToast(R.string.chime_meeting_cant_download_recording);
                        }
                    }
                    file.delete();
                }
            };
            this$0.progressMap.put(url, 0);
            this$0.notifyUpdate();
            ChimeMeetingHandler companion = ChimeMeetingHandler.INSTANCE.getInstance();
            Intrinsics.checkNotNullExpressionValue(file, "file");
            companion.downloadRecording(url, file, function1, new Function2<Long, Long, Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(2);
                }

                @Override
                public Unit invoke(Long l, Long l2) {
                    invoke(l.longValue(), l2.longValue());
                    return Unit.INSTANCE;
                }

                public final void invoke(long j, long j2) {
                    Map map;
                    if (j2 > 0) {
                        map = ChimeRecordingsFragment.this.progressMap;
                        map.put(url, Integer.valueOf((int) ((j * 100) / j2)));
                    }
                }
            });
        }
    }

    @Override
    public void onPlayRecordingClicked(String title, String filename) {
        Intrinsics.checkNotNullParameter(title, "title");
        Intrinsics.checkNotNullParameter(filename, "filename");
        File file = FileStorageManager.getInstance().getFile(filename, 0, 0);
        Intent intent = new Intent(getActivity(), (Class<?>) RecordingPlaybackActivity.class);
        intent.putExtra(RecordingPlaybackActivity.EXTRA_RECORDING_PATH, file != null ? file.getAbsolutePath() : null);
        startActivity(intent);
    }

    @Override
    public void onGetRecordingsResponse(Collection<ChimeRecording> recordings, boolean nextPageAvailable) {
        Intrinsics.checkNotNullParameter(recordings, "recordings");
        onRefreshed(recordings, nextPageAvailable);
        Iterator<T> it = recordings.iterator();
        long j = Long.MAX_VALUE;
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            ChimeRecording chimeRecording = (ChimeRecording) it.next();
            long days = TimeUnit.MILLISECONDS.toDays(chimeRecording.getExpiresAt().toMilliseconds() - DateTimeFormatter.INSTANCE.getDateBoundaries().getYesterday().getTime());
            if (getDownloadState(chimeRecording.getUrl(), chimeRecording.getFileName()) == DownloadState.NOT_STARTED) {
                if ((1 <= days && days < 4) && days < j) {
                    j = days;
                }
            }
        }
        if (1 <= j && j < 4) {
            ToastUtil.longToast(getString(R.string.chime_meeting_recordings_expiry_msg, String.valueOf(j)));
        }
    }

    @Override
    public void onError(String error) {
        Intrinsics.checkNotNullParameter(error, "error");
        handleFailure(error);
    }

    public final int getDownloadProgress(String url) {
        Integer num = this.progressMap.get(url);
        if (num != null) {
            return num.intValue();
        }
        return 0;
    }

    public final DownloadState getDownloadState(String url, String filename) {
        boolean containsKey = this.progressMap.containsKey(url);
        if (containsKey) {
            return DownloadState.DOWNLOADING;
        }
        if (containsKey) {
            throw new NoWhenBranchMatchedException();
        }
        boolean z = FileStorageManager.getInstance().getFile(filename, 0, 0) == null;
        if (z) {
            return DownloadState.NOT_STARTED;
        }
        if (z) {
            throw new NoWhenBranchMatchedException();
        }
        return DownloadState.COMPLETE;
    }

    private final void notifyUpdate() {
        AndroidUtil.handler.removeCallbacks(this.notifyUpdateRunnable);
        ChimeRecordingsFragmentMvx chimeRecordingsFragmentMvx = this.chimeRecordingsFragmentMvx;
        if (chimeRecordingsFragmentMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chimeRecordingsFragmentMvx");
            chimeRecordingsFragmentMvx = null;
        }
        chimeRecordingsFragmentMvx.notifyUpdate();
        AndroidUtil.handler.postDelayed(this.notifyUpdateRunnable, 1000L);
    }

    public static final void notifyUpdateRunnable$lambda$2(ChimeRecordingsFragment this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.notifyUpdate();
    }

    public final Runnable getNotifyUpdateRunnable() {
        return this.notifyUpdateRunnable;
    }

    public final void setNotifyUpdateRunnable(Runnable runnable) {
        Intrinsics.checkNotNullParameter(runnable, "<set-?>");
        this.notifyUpdateRunnable = runnable;
    }
}
