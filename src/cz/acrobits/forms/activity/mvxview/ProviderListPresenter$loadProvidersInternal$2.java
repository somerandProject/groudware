package cz.acrobits.forms.activity.mvxview;

import cz.acrobits.ali.Log;
import cz.acrobits.ali.Xml;
import cz.acrobits.forms.activity.mvxview.ProviderListViewMvx;
import cz.acrobits.util.ProviderContentDownloader;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\n\u0012\u0004\u0012\u00020\u0002\u0018\u00010\u0001*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.forms.activity.mvxview.ProviderListPresenter$loadProvidersInternal$2", f = "ProviderListPresenter.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class ProviderListPresenter$loadProvidersInternal$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super List<ProviderListViewMvx.ProviderItem>>, Object> {
    int label;
    final ProviderListPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ProviderListPresenter$loadProvidersInternal$2(ProviderListPresenter providerListPresenter, Continuation<? super ProviderListPresenter$loadProvidersInternal$2> continuation) {
        super(2, continuation);
        this.this$0 = providerListPresenter;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ProviderListPresenter$loadProvidersInternal$2(this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super List<ProviderListViewMvx.ProviderItem>> continuation) {
        return ((ProviderListPresenter$loadProvidersInternal$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        ProviderContentDownloader providerContentDownloader;
        Log log;
        ProviderListViewMvx.ProviderItem parseProvider;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        ArrayList arrayList = new ArrayList();
        providerContentDownloader = this.this$0.providerLoader;
        Xml downloadXml = providerContentDownloader.downloadXml();
        if (downloadXml == null) {
            return null;
        }
        Xml[] children = downloadXml.getChildren();
        Intrinsics.checkNotNullExpressionValue(children, "providersXml.children");
        ProviderListPresenter providerListPresenter = this.this$0;
        for (Xml provider : children) {
            if (Intrinsics.areEqual(provider.getName(), "account")) {
                try {
                    Intrinsics.checkNotNullExpressionValue(provider, "provider");
                    parseProvider = providerListPresenter.parseProvider(provider);
                    arrayList.add(parseProvider);
                } catch (IllegalArgumentException e) {
                    log = ProviderListPresenter.LOG;
                    log.error("Error getting provider : %s", e.getMessage());
                }
            }
        }
        return arrayList;
    }
}
