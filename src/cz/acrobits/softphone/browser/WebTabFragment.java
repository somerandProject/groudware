package cz.acrobits.softphone.browser;

import android.content.Context;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.core.view.KeyEventDispatcher;
import androidx.fragment.app.FragmentActivity;
import androidx.lifecycle.LifecycleOwner;
import cz.acrobits.browser.UrlCommandService;
import cz.acrobits.gui.softphone.databinding.WebTabFragmentBinding;
import cz.acrobits.softphone.app.HomeFragment;
import cz.acrobits.softphone.app.IntentDispatchingActivity;
import cz.acrobits.softphone.browser.WebViewOwner;
import cz.acrobits.softphone.browser.ipc.data.ManagerUsecase;
import cz.acrobits.softphone.browser.ipc.mediator.IPCScope;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import j$.util.Optional;
import j$.util.function.Consumer;
import java.io.Serializable;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Unit;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \u001e2\u00020\u0001:\u0002\u001e\u001fB\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\t\u001a\u00020\nH\u0014J\b\u0010\u000b\u001a\u00020\fH\u0002J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016J\b\u0010\u0011\u001a\u00020\u0012H\u0016J$\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\b\u0010\u0017\u001a\u0004\u0018\u00010\u00182\b\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0016J\u0010\u0010\u001b\u001a\u00020\u000e2\u0006\u0010\u001c\u001a\u00020\u001dH\u0014R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082.¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcz/acrobits/softphone/browser/WebTabFragment;", "Lcz/acrobits/softphone/app/HomeFragment;", "()V", "mBinding", "Lcz/acrobits/gui/softphone/databinding/WebTabFragmentBinding;", "mUseCase", "Lcz/acrobits/softphone/browser/WebTabFragment$WebTabUseCase;", "mWebViewOwner", "Lcz/acrobits/softphone/browser/WebViewOwner;", "getSoftInputMode", "", "getWebViewBaseUrl", "", "onAttach", "", "context", "Landroid/content/Context;", "onBackPressed", "", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "onUrlCommand", "command", "Lcz/acrobits/browser/UrlCommandService$URLCommand;", "Companion", "WebTabUseCase", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class WebTabFragment extends HomeFragment {

    public static final Companion INSTANCE = new Companion(null);
    private static final String EXTRA_USE_CASE = "extra_use_case";
    private WebTabFragmentBinding mBinding;
    private WebTabUseCase mUseCase;
    private WebViewOwner mWebViewOwner;

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0004\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004¨\u0006\u0005"}, d2 = {"Lcz/acrobits/softphone/browser/WebTabFragment$WebTabUseCase;", "", "(Ljava/lang/String;I)V", "LinkupMessaging", "TogetherConference", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum WebTabUseCase {
        LinkupMessaging,
        TogetherConference
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[WebTabUseCase.values().length];
            try {
                iArr[WebTabUseCase.LinkupMessaging.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[WebTabUseCase.TogetherConference.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @JvmStatic
    public static final WebTabFragment create(WebTabUseCase webTabUseCase) {
        return INSTANCE.create(webTabUseCase);
    }

    @Override
    protected int getSoftInputMode() {
        return 16;
    }

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcz/acrobits/softphone/browser/WebTabFragment$Companion;", "", "()V", "EXTRA_USE_CASE", "", "create", "Lcz/acrobits/softphone/browser/WebTabFragment;", "useCase", "Lcz/acrobits/softphone/browser/WebTabFragment$WebTabUseCase;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        public final WebTabFragment create(WebTabUseCase useCase) {
            Intrinsics.checkNotNullParameter(useCase, "useCase");
            WebTabFragment webTabFragment = new WebTabFragment();
            Bundle bundle = new Bundle();
            bundle.putSerializable(WebTabFragment.EXTRA_USE_CASE, useCase);
            webTabFragment.setArguments(bundle);
            return webTabFragment;
        }
    }

    @Override
    public void onAttach(Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        super.onAttach(context);
        Bundle arguments = getArguments();
        Serializable serializable = arguments != null ? arguments.getSerializable(EXTRA_USE_CASE) : null;
        WebTabUseCase webTabUseCase = serializable instanceof WebTabUseCase ? (WebTabUseCase) serializable : null;
        if (webTabUseCase == null) {
            throw new IllegalArgumentException("Error: missing web view manager type".toString());
        }
        this.mUseCase = webTabUseCase;
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        ManagerUsecase managerUsecase;
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        WebTabFragmentBinding inflate = WebTabFragmentBinding.inflate(getLayoutInflater(), container, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(layoutInflater, container, false)");
        this.mBinding = inflate;
        String webViewBaseUrl = getWebViewBaseUrl();
        WebTabUseCase webTabUseCase = this.mUseCase;
        WebTabFragmentBinding webTabFragmentBinding = null;
        if (webTabUseCase == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mUseCase");
            webTabUseCase = null;
        }
        int i = WhenMappings.$EnumSwitchMapping$0[webTabUseCase.ordinal()];
        if (i == 1) {
            managerUsecase = ManagerUsecase.Messaging;
        } else {
            if (i != 2) {
                throw new NoWhenBranchMatchedException();
            }
            managerUsecase = ManagerUsecase.Conferencing;
        }
        WebViewOwner.Scope scope = new WebViewOwner.Scope(webViewBaseUrl, managerUsecase, IPCScope.Acrobits, true);
        KeyEventDispatcher.Component requireActivity = requireActivity();
        IntentDispatchingActivity intentDispatchingActivity = requireActivity instanceof IntentDispatchingActivity ? (IntentDispatchingActivity) requireActivity : null;
        FragmentActivity requireActivity2 = requireActivity();
        Intrinsics.checkNotNullExpressionValue(requireActivity2, "requireActivity()");
        LifecycleOwner viewLifecycleOwner = getViewLifecycleOwner();
        Intrinsics.checkNotNullExpressionValue(viewLifecycleOwner, "viewLifecycleOwner");
        this.mWebViewOwner = new WebViewOwner(requireActivity2, intentDispatchingActivity, intentDispatchingActivity, viewLifecycleOwner, scope, new Function1<String, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(String str) {
                invoke2(str);
                return Unit.INSTANCE;
            }

            public final void invoke2(String url) {
                WebTabFragmentBinding webTabFragmentBinding2;
                Intrinsics.checkNotNullParameter(url, "url");
                webTabFragmentBinding2 = WebTabFragment.this.mBinding;
                if (webTabFragmentBinding2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("mBinding");
                    webTabFragmentBinding2 = null;
                }
                webTabFragmentBinding2.url.setText(url);
            }
        });
        WebTabFragmentBinding webTabFragmentBinding2 = this.mBinding;
        if (webTabFragmentBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mBinding");
            webTabFragmentBinding2 = null;
        }
        webTabFragmentBinding2.debugOverlay.setVisibility(8);
        WebTabFragmentBinding webTabFragmentBinding3 = this.mBinding;
        if (webTabFragmentBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mBinding");
            webTabFragmentBinding3 = null;
        }
        webTabFragmentBinding3.backButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                WebTabFragment.onCreateView$lambda$1(WebTabFragment.this, view);
            }
        });
        WebTabFragmentBinding webTabFragmentBinding4 = this.mBinding;
        if (webTabFragmentBinding4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mBinding");
            webTabFragmentBinding4 = null;
        }
        webTabFragmentBinding4.forwardButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                WebTabFragment.onCreateView$lambda$2(WebTabFragment.this, view);
            }
        });
        WebTabFragmentBinding webTabFragmentBinding5 = this.mBinding;
        if (webTabFragmentBinding5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mBinding");
            webTabFragmentBinding5 = null;
        }
        webTabFragmentBinding5.homeButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                WebTabFragment.onCreateView$lambda$3(WebTabFragment.this, view);
            }
        });
        WebViewOwner webViewOwner = this.mWebViewOwner;
        if (webViewOwner == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mWebViewOwner");
            webViewOwner = null;
        }
        WebTabFragmentBinding webTabFragmentBinding6 = this.mBinding;
        if (webTabFragmentBinding6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mBinding");
            webTabFragmentBinding6 = null;
        }
        FrameLayout frameLayout = webTabFragmentBinding6.webViewContainer;
        Intrinsics.checkNotNullExpressionValue(frameLayout, "mBinding.webViewContainer");
        webViewOwner.installTo(frameLayout);
        Optional<UrlCommandService.URLCommand> urlCommand = getUrlCommand();
        final Function1<UrlCommandService.URLCommand, Unit> function1 = new Function1<UrlCommandService.URLCommand, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(UrlCommandService.URLCommand uRLCommand) {
                invoke2(uRLCommand);
                return Unit.INSTANCE;
            }

            public final void invoke2(UrlCommandService.URLCommand it) {
                WebViewOwner webViewOwner2;
                Intrinsics.checkNotNullParameter(it, "it");
                webViewOwner2 = WebTabFragment.this.mWebViewOwner;
                if (webViewOwner2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("mWebViewOwner");
                    webViewOwner2 = null;
                }
                webViewOwner2.handleUrlCommand(it);
            }
        };
        urlCommand.ifPresent(new Consumer() {
            @Override
            public final void accept(Object obj) {
                WebTabFragment.onCreateView$lambda$4(Function1.this, obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
        WebTabFragmentBinding webTabFragmentBinding7 = this.mBinding;
        if (webTabFragmentBinding7 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mBinding");
        } else {
            webTabFragmentBinding = webTabFragmentBinding7;
        }
        ConstraintLayout root = webTabFragmentBinding.getRoot();
        Intrinsics.checkNotNullExpressionValue(root, "mBinding.root");
        return root;
    }

    public static final void onCreateView$lambda$1(WebTabFragment this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        WebViewOwner webViewOwner = this$0.mWebViewOwner;
        if (webViewOwner == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mWebViewOwner");
            webViewOwner = null;
        }
        webViewOwner.tryHandleBackPressed();
    }

    public static final void onCreateView$lambda$2(WebTabFragment this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        WebViewOwner webViewOwner = this$0.mWebViewOwner;
        if (webViewOwner == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mWebViewOwner");
            webViewOwner = null;
        }
        webViewOwner.tryHandleForwardPressed();
    }

    public static final void onCreateView$lambda$3(WebTabFragment this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        WebViewOwner webViewOwner = this$0.mWebViewOwner;
        if (webViewOwner == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mWebViewOwner");
            webViewOwner = null;
        }
        webViewOwner.loadUrl(this$0.getWebViewBaseUrl());
    }

    public static final void onCreateView$lambda$4(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    private final String getWebViewBaseUrl() {
        WebTabUseCase webTabUseCase = this.mUseCase;
        if (webTabUseCase == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mUseCase");
            webTabUseCase = null;
        }
        int i = WhenMappings.$EnumSwitchMapping$0[webTabUseCase.ordinal()];
        if (i == 1) {
            String str = SoftphoneGuiContext.instance().linkupMessagingUIHost.get();
            Intrinsics.checkNotNullExpressionValue(str, "instance().linkupMessagingUIHost.get()");
            return str;
        }
        if (i != 2) {
            throw new NoWhenBranchMatchedException();
        }
        String str2 = SoftphoneGuiContext.instance().conferencingUIHost.get();
        Intrinsics.checkNotNullExpressionValue(str2, "instance().conferencingUIHost.get()");
        return str2;
    }

    @Override
    public boolean onBackPressed() {
        WebViewOwner webViewOwner = this.mWebViewOwner;
        if (webViewOwner == null) {
            return super.onBackPressed();
        }
        if (webViewOwner == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mWebViewOwner");
            webViewOwner = null;
        }
        if (webViewOwner.tryHandleBackPressed()) {
            return true;
        }
        return super.onBackPressed();
    }

    @Override
    protected void onUrlCommand(UrlCommandService.URLCommand command) {
        Intrinsics.checkNotNullParameter(command, "command");
        super.onUrlCommand(command);
        WebViewOwner webViewOwner = this.mWebViewOwner;
        if (webViewOwner == null) {
            return;
        }
        if (webViewOwner == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mWebViewOwner");
            webViewOwner = null;
        }
        webViewOwner.handleUrlCommand(command);
    }
}
