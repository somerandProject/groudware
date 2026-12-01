package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import com.amazonaws.services.chime.sdk.meetings.internal.video.TURNCredentials;
import com.amazonaws.services.chime.sdk.meetings.internal.video.TURNRequestParams;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.CoroutineDispatcher;
import kotlinx.coroutines.Dispatchers;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J#\u0010\u000e\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0013H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0014R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0015"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;", "", "()V", "CONTENT_TYPE", "", "CONTENT_TYPE_HEADER", "MEETING_ID_KEY", "SYSPROP_USER_AGENT", "TAG", "TOKEN_HEADER", "TOKEN_KEY", "USER_AGENT_HEADER", "ioDispatcher", "Lkotlinx/coroutines/CoroutineDispatcher;", "doTurnRequest", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;", "turnRequestParams", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class TURNRequestUtils {
    public static final TURNRequestUtils INSTANCE = new TURNRequestUtils();
    private static final String TOKEN_HEADER = TOKEN_HEADER;
    private static final String TOKEN_HEADER = TOKEN_HEADER;
    private static final String SYSPROP_USER_AGENT = SYSPROP_USER_AGENT;
    private static final String SYSPROP_USER_AGENT = SYSPROP_USER_AGENT;
    private static final String USER_AGENT_HEADER = "User-Agent";
    private static final String CONTENT_TYPE_HEADER = "Content-Type";
    private static final String CONTENT_TYPE = CONTENT_TYPE;
    private static final String CONTENT_TYPE = CONTENT_TYPE;
    private static final String MEETING_ID_KEY = MEETING_ID_KEY;
    private static final String MEETING_ID_KEY = MEETING_ID_KEY;
    private static final String TOKEN_KEY = TOKEN_KEY;
    private static final String TOKEN_KEY = TOKEN_KEY;
    private static final String TAG = TAG;
    private static final String TAG = TAG;
    private static final CoroutineDispatcher ioDispatcher = Dispatchers.getIO();

    private TURNRequestUtils() {
    }

    public final Object doTurnRequest(TURNRequestParams tURNRequestParams, Logger logger, Continuation<? super TURNCredentials> continuation) {
        return BuildersKt.withContext(ioDispatcher, new TURNRequestUtils$doTurnRequest$2(logger, tURNRequestParams, null), continuation);
    }
}
