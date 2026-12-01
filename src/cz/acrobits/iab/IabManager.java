package cz.acrobits.iab;

import android.content.Context;
import com.android.billingclient.api.BillingClient;
import com.android.billingclient.api.BillingClientStateListener;
import com.android.billingclient.api.BillingFlowParams;
import com.android.billingclient.api.BillingResult;
import com.android.billingclient.api.ProductDetails;
import com.android.billingclient.api.ProductDetailsResponseListener;
import com.android.billingclient.api.Purchase;
import com.android.billingclient.api.PurchasesResponseListener;
import com.android.billingclient.api.PurchasesUpdatedListener;
import com.android.billingclient.api.QueryProductDetailsParams;
import com.android.billingclient.api.QueryPurchasesParams;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import cz.acrobits.ali.Xml;
import cz.acrobits.app.Activity;
import cz.acrobits.commons.util.CollectionUtil;
import cz.acrobits.commons.util.StringUtil;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.widget.LanguageWidget$$ExternalSyntheticBackport0;
import cz.acrobits.gui.R;
import cz.acrobits.iab.IabManager;
import cz.acrobits.iab.util.Security;
import cz.acrobits.libsoftphone.SDK;
import j$.util.Collection;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.Set;

public class IabManager implements PurchasesUpdatedListener {
    private static final Log LOG = new Log(IabManager.class);
    public static final String ZRTP = "addon.zrtp";
    private static ArrayList<Addon> recognizedAddons;
    private static IabManager sIabManager;
    private final String IAB_PUBLIC_KEY = getAppPublicKey();
    private Map<String, ProductDetails> mAddon2Info;
    private BillingClient mBillingClient;
    private IabPurchaseFlowListener mIabPurchaseFlowListener;
    private boolean mIsServiceConnected;
    private Set<String> mTokensToBeConsumed;

    public interface IabInventoryQueryListener extends IabQueryListener {
        void inventoryLoaded();

        void inventoryQueryFailed();
    }

    public interface IabPurchaseFlowListener {
        void purchaseFailed(String str);

        void purchaseSuccessfull(String str, Purchase purchase);
    }

    public interface IabPurchaseQueryListener extends IabQueryListener {
        void onPurchaseQueryFailed();

        void purchasesLoaded(HashMap<String, Purchase> hashMap);
    }

    public interface IabQueryListener {
        void showProgressDialog(boolean z);
    }

    public interface IabSetupListener extends IabQueryListener {
        void onSetupFinished(boolean z);
    }

    public interface IabSkuDetailsListener {
        void onProductDetailsResponse(boolean z, List<ProductDetails> list);
    }

    public interface OnServiceConnectionListener {
        void onServiceConnection(boolean z);
    }

    @JNI
    public static native boolean isAddonLicensePresent(String str);

    static ProductDetails lambda$onInventoryLoaded$6(ProductDetails productDetails) {
        return productDetails;
    }

    private IabManager() {
    }

    public static IabManager getInstance() {
        if (sIabManager == null) {
            synchronized (IabManager.class) {
                if (sIabManager == null) {
                    sIabManager = new IabManager();
                }
            }
        }
        return sIabManager;
    }

    public IabPurchaseFlowListener getIabPurchaseFlowListener() {
        return this.mIabPurchaseFlowListener;
    }

    public void setIabPurchaseFlowListener(IabPurchaseFlowListener iabPurchaseFlowListener) {
        this.mIabPurchaseFlowListener = iabPurchaseFlowListener;
    }

    public void init(Context context, final IabSetupListener iabSetupListener) {
        this.mBillingClient = BillingClient.newBuilder(context).setListener(this).enablePendingPurchases().build();
        Objects.requireNonNull(iabSetupListener);
        startServiceConnection(new OnServiceConnectionListener() {
            @Override
            public final void onServiceConnection(boolean z) {
                IabManager.IabSetupListener.this.onSetupFinished(z);
            }
        });
    }

    public void queryInventory(final boolean z, final IabInventoryQueryListener iabInventoryQueryListener) {
        AndroidUtil.rendezvous(new Runnable() {
            @Override
            public final void run() {
                IabManager.this.m524lambda$queryInventory$3$czacrobitsiabIabManager(z, iabInventoryQueryListener);
            }
        });
    }

    public void m524lambda$queryInventory$3$czacrobitsiabIabManager(boolean z, final IabInventoryQueryListener iabInventoryQueryListener) {
        if (z) {
            iabInventoryQueryListener.showProgressDialog(true);
        }
        queryProductDetailsAsync((List) Collection.EL.stream(getAddonsAvailableForPurchase()).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return IabManager.getFullyQualifiedAddonId((IabManager.Addon) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).filter(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return LanguageWidget$$ExternalSyntheticBackport0.m((String) obj);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                QueryProductDetailsParams.Product build;
                build = QueryProductDetailsParams.Product.newBuilder().setProductType("inapp").setProductId((String) obj).build();
                return build;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toList()), new IabSkuDetailsListener() {
            @Override
            public final void onProductDetailsResponse(boolean z2, List list) {
                IabManager.this.m523lambda$queryInventory$2$czacrobitsiabIabManager(iabInventoryQueryListener, z2, list);
            }
        });
    }

    public void m523lambda$queryInventory$2$czacrobitsiabIabManager(final IabInventoryQueryListener iabInventoryQueryListener, final boolean z, final List list) {
        AndroidUtil.rendezvous(new Runnable() {
            @Override
            public final void run() {
                IabManager.this.m522lambda$queryInventory$1$czacrobitsiabIabManager(z, list, iabInventoryQueryListener);
            }
        });
    }

    public void m522lambda$queryInventory$1$czacrobitsiabIabManager(boolean z, List list, IabInventoryQueryListener iabInventoryQueryListener) {
        if (z) {
            LOG.debug("Successfully queried InApp products");
            onInventoryLoaded(list, iabInventoryQueryListener);
        } else {
            iabInventoryQueryListener.inventoryQueryFailed();
            LOG.debug("InApp Sku query failed");
        }
    }

    private void queryProductDetailsAsync(final List<QueryProductDetailsParams.Product> list, final IabSkuDetailsListener iabSkuDetailsListener) {
        executeServiceRequest(new OnServiceConnectionListener() {
            @Override
            public final void onServiceConnection(boolean z) {
                IabManager.this.m525lambda$queryProductDetailsAsync$5$czacrobitsiabIabManager(list, iabSkuDetailsListener, z);
            }
        });
    }

    public void m525lambda$queryProductDetailsAsync$5$czacrobitsiabIabManager(List list, final IabSkuDetailsListener iabSkuDetailsListener, boolean z) {
        if (z) {
            this.mBillingClient.queryProductDetailsAsync(QueryProductDetailsParams.newBuilder().setProductList(list).build(), new ProductDetailsResponseListener() {
                @Override
                public final void onProductDetailsResponse(BillingResult billingResult, List list2) {
                    IabManager.IabSkuDetailsListener.this.onProductDetailsResponse(r1.getResponseCode() == 0, list2);
                }
            });
        } else {
            iabSkuDetailsListener.onProductDetailsResponse(false, null);
        }
    }

    private void onInventoryLoaded(List<ProductDetails> list, IabInventoryQueryListener iabInventoryQueryListener) {
        LOG.debug("Inventory loaded");
        if (this.mAddon2Info == null) {
            this.mAddon2Info = (Map) Collection.EL.stream(list).collect(Collectors.toMap(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return ((ProductDetails) obj).getProductId();
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }, new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return IabManager.lambda$onInventoryLoaded$6((ProductDetails) obj);
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }));
        }
        iabInventoryQueryListener.inventoryLoaded();
    }

    public void queryPurchases(final IabPurchaseQueryListener iabPurchaseQueryListener) {
        if (iabPurchaseQueryListener != null) {
            iabPurchaseQueryListener.showProgressDialog(true);
        }
        executeServiceRequest(new OnServiceConnectionListener() {
            @Override
            public final void onServiceConnection(boolean z) {
                IabManager.this.m526lambda$queryPurchases$7$czacrobitsiabIabManager(iabPurchaseQueryListener, z);
            }
        });
    }

    public void m526lambda$queryPurchases$7$czacrobitsiabIabManager(final IabPurchaseQueryListener iabPurchaseQueryListener, boolean z) {
        if (!z) {
            onQueryPurchasesFinished(false, null, iabPurchaseQueryListener);
        } else {
            this.mBillingClient.queryPurchasesAsync(QueryPurchasesParams.newBuilder().setProductType("inapp").build(), new PurchasesResponseListener() {
                @Override
                public final void onQueryPurchasesResponse(BillingResult billingResult, List list) {
                    IabManager.this.m520lambda$performQueryPurchasesRequest$8$czacrobitsiabIabManager(iabPurchaseQueryListener, billingResult, list);
                }
            });
        }
    }

    public void m520lambda$performQueryPurchasesRequest$8$czacrobitsiabIabManager(IabPurchaseQueryListener iabPurchaseQueryListener, BillingResult billingResult, List list) {
        if (billingResult.getResponseCode() == 0) {
            onQueryPurchasesFinished(true, new PurchasesResult(billingResult, list), iabPurchaseQueryListener);
        } else {
            LOG.debug("Got an error response trying to query in app purchases: %d", Integer.valueOf(billingResult.getResponseCode()));
            onQueryPurchasesFinished(false, null, iabPurchaseQueryListener);
        }
    }

    private void onQueryPurchasesFinished(final boolean z, final PurchasesResult purchasesResult, final IabPurchaseQueryListener iabPurchaseQueryListener) {
        AndroidUtil.rendezvous(new Runnable() {
            @Override
            public final void run() {
                IabManager.this.m519lambda$onQueryPurchasesFinished$9$czacrobitsiabIabManager(iabPurchaseQueryListener, z, purchasesResult);
            }
        });
    }

    public void m519lambda$onQueryPurchasesFinished$9$czacrobitsiabIabManager(IabPurchaseQueryListener iabPurchaseQueryListener, boolean z, PurchasesResult purchasesResult) {
        if (iabPurchaseQueryListener != null) {
            iabPurchaseQueryListener.showProgressDialog(false);
        }
        if (!z || this.mBillingClient == null || purchasesResult == null || purchasesResult.getResponseCode() != 0) {
            if (iabPurchaseQueryListener != null) {
                iabPurchaseQueryListener.onPurchaseQueryFailed();
                return;
            }
            return;
        }
        HashMap<String, Purchase> hashMap = new HashMap<>();
        ArrayList arrayList = new ArrayList(getAddonsAvailableForPurchase());
        for (Purchase purchase : purchasesResult.mPurchasesList) {
            Iterator<Addon> it = getAddonsAvailableForPurchase().iterator();
            while (true) {
                if (it.hasNext()) {
                    Addon next = it.next();
                    if (getFullyQualifiedAddonId(next).equals(purchase.getSkus().get(0)) && verifyValidSignature(purchase.getOriginalJson(), purchase.getSignature())) {
                        hashMap.put(next.getAddonId(), purchase);
                        GuiContext.instance().setAddonEnabled(next.getAddonId(), true);
                        arrayList.remove(next);
                        break;
                    }
                }
            }
        }
        Iterator it2 = arrayList.iterator();
        while (it2.hasNext()) {
            GuiContext.instance().setAddonEnabled(((Addon) it2.next()).getAddonId(), false);
        }
        if (iabPurchaseQueryListener != null) {
            iabPurchaseQueryListener.purchasesLoaded(hashMap);
        }
    }

    @Override
    public void onPurchasesUpdated(final BillingResult billingResult, final List<Purchase> list) {
        AndroidUtil.rendezvous(new Runnable() {
            @Override
            public final void run() {
                IabManager.this.m518lambda$onPurchasesUpdated$10$czacrobitsiabIabManager(billingResult, list);
            }
        });
    }

    public void m518lambda$onPurchasesUpdated$10$czacrobitsiabIabManager(BillingResult billingResult, List list) {
        int responseCode = billingResult.getResponseCode();
        if (responseCode == 0 && list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                Purchase purchase = (Purchase) it.next();
                Iterator<Addon> it2 = getAddonsAvailableForPurchase().iterator();
                while (true) {
                    if (it2.hasNext()) {
                        Addon next = it2.next();
                        if (!purchase.getProducts().isEmpty() && getFullyQualifiedAddonId(next).equals(purchase.getProducts().get(0)) && verifyValidSignature(purchase.getOriginalJson(), purchase.getSignature())) {
                            GuiContext.instance().setAddonEnabled(next.getAddonId(), true);
                            IabPurchaseFlowListener iabPurchaseFlowListener = this.mIabPurchaseFlowListener;
                            if (iabPurchaseFlowListener != null) {
                                iabPurchaseFlowListener.purchaseSuccessfull(next.getAddonId(), purchase);
                            }
                        }
                    }
                }
            }
            return;
        }
        String localizeErrorCode = localizeErrorCode(responseCode);
        LOG.debug("Purchase failed with code %d", Integer.valueOf(responseCode));
        IabPurchaseFlowListener iabPurchaseFlowListener2 = this.mIabPurchaseFlowListener;
        if (iabPurchaseFlowListener2 != null) {
            iabPurchaseFlowListener2.purchaseFailed(localizeErrorCode);
        }
    }

    private static String localizeErrorCode(int i) {
        if (i != 12) {
            switch (i) {
                case -2:
                    return AndroidUtil.getResources().getString(R.string.billing_code_feature_not_supported);
                case -1:
                    return AndroidUtil.getResources().getString(R.string.billing_code_service_disconnected);
                case 0:
                    return AndroidUtil.getResources().getString(R.string.ok);
                case 1:
                    return AndroidUtil.getResources().getString(R.string.billing_code_flow_canceled_by_user);
                case 2:
                    return AndroidUtil.getResources().getString(R.string.billing_code_service_timeout);
                case 3:
                    return AndroidUtil.getResources().getString(R.string.billing_code_billing_unavailable);
                case 4:
                    return AndroidUtil.getResources().getString(R.string.billing_code_product_unavailable);
                case 5:
                    return AndroidUtil.getResources().getString(R.string.billing_code_developer_error);
                case 6:
                    return AndroidUtil.getResources().getString(R.string.unknown_error);
                case 7:
                    return AndroidUtil.getResources().getString(R.string.billing_code_already_owned);
                case 8:
                    return AndroidUtil.getResources().getString(R.string.billing_code_failed_consume_not_owned);
                default:
                    return AndroidUtil.getResources().getString(R.string.unable_to_buy_item);
            }
        }
        return AndroidUtil.getResources().getString(R.string.billing_code_network_down);
    }

    public void purchaseAddon(final Activity activity, final ProductDetails productDetails) {
        executeServiceRequest(new OnServiceConnectionListener() {
            @Override
            public final void onServiceConnection(boolean z) {
                IabManager.this.m521lambda$purchaseAddon$11$czacrobitsiabIabManager(productDetails, activity, z);
            }
        });
    }

    public void m521lambda$purchaseAddon$11$czacrobitsiabIabManager(ProductDetails productDetails, Activity activity, boolean z) {
        if (z) {
            this.mBillingClient.launchBillingFlow(activity, BillingFlowParams.newBuilder().setProductDetailsParamsList(Collections.singletonList(BillingFlowParams.ProductDetailsParams.newBuilder().setProductDetails(productDetails).build())).build());
        }
    }

    public void dispose() {
        BillingClient billingClient = this.mBillingClient;
        if (billingClient != null && billingClient.isReady()) {
            this.mBillingClient.endConnection();
            this.mBillingClient = null;
        }
        this.mAddon2Info = null;
    }

    public void startServiceConnection(final OnServiceConnectionListener onServiceConnectionListener) {
        this.mBillingClient.startConnection(new BillingClientStateListener() {
            @Override
            public void onBillingSetupFinished(BillingResult billingResult) {
                IabManager.LOG.debug("Billing setup finished with code %d", Integer.valueOf(billingResult.getResponseCode()));
                IabManager.this.mIsServiceConnected = billingResult.getResponseCode() == 0;
                OnServiceConnectionListener onServiceConnectionListener2 = onServiceConnectionListener;
                if (onServiceConnectionListener2 != null) {
                    onServiceConnectionListener2.onServiceConnection(IabManager.this.mIsServiceConnected);
                }
            }

            @Override
            public void onBillingServiceDisconnected() {
                IabManager.LOG.debug("Billing service disconnected");
                IabManager.this.mIsServiceConnected = false;
            }
        });
    }

    private void executeServiceRequest(OnServiceConnectionListener onServiceConnectionListener) {
        if (!this.mIsServiceConnected) {
            startServiceConnection(onServiceConnectionListener);
        } else if (onServiceConnectionListener != null) {
            onServiceConnectionListener.onServiceConnection(true);
        }
    }

    private boolean verifyValidSignature(String str, String str2) {
        return Security.verifyPurchase(this.IAB_PUBLIC_KEY, str, str2);
    }

    private String getAppPublicKey() {
        InputStream asset = AndroidUtil.getAsset("iab/key.txt");
        if (asset == null) {
            return null;
        }
        try {
            return StringUtil.readInputStreamToString(asset);
        } catch (IOException unused) {
            return null;
        }
    }

    public static String getFullyQualifiedAddonId(Addon addon) {
        if (CollectionUtil.contains(SDK.features, SDK.Feature.Addons)) {
            return getFullyQualifiedAddonId(addon.getAddonId());
        }
        return null;
    }

    public static String getFullyQualifiedAddonId(String str) {
        return AndroidUtil.getApplicationId() + "." + str;
    }

    public AddonInfo getAddonInfo(String str) {
        ProductDetails productDetails;
        Map<String, ProductDetails> map = this.mAddon2Info;
        if (map == null || (productDetails = map.get(getFullyQualifiedAddonId(str))) == null) {
            return null;
        }
        return new AddonInfo(str, productDetails);
    }

    public boolean isReady() {
        return this.mBillingClient != null && this.mIsServiceConnected;
    }

    public static ArrayList<Addon> getAddonsAvailableForPurchase() {
        ArrayList<Addon> recognizedAddonList = getRecognizedAddonList();
        ArrayList arrayList = new ArrayList();
        Iterator<Addon> it = recognizedAddonList.iterator();
        while (it.hasNext()) {
            Addon next = it.next();
            if (isAddonLicensePresent(next.getAddonId())) {
                arrayList.add(next);
            }
        }
        recognizedAddonList.removeAll(arrayList);
        return recognizedAddonList;
    }

    private static ArrayList<Addon> getRecognizedAddonList() {
        if (recognizedAddons == null) {
            recognizedAddons = loadRecognizedAddonList();
        }
        return recognizedAddons;
    }

    private static ArrayList<Addon> loadRecognizedAddonList() {
        String attribute;
        ArrayList<Addon> arrayList = new ArrayList<>();
        try {
            InputStream open = AndroidUtil.getResources().getAssets().open("addons.xml");
            try {
                for (Xml xml : Xml.parse(open).getChildren()) {
                    if ("addon".equals(xml.getName()) && (attribute = xml.getAttribute("id")) != null) {
                        arrayList.add(new Addon(attribute));
                    }
                }
                if (open != null) {
                    open.close();
                }
            } finally {
            }
        } catch (IOException e) {
            LOG.debug("Error while loading addons:\n" + e);
        }
        return arrayList;
    }

    public static class Addon {
        private final String mAddonId;

        public Addon(String str) {
            this.mAddonId = str;
        }

        public boolean equals(Object obj) {
            return (obj instanceof Addon) && getAddonId().equals(((Addon) obj).getAddonId());
        }

        public String getAddonId() {
            return this.mAddonId;
        }
    }

    public static class AddonInfo {
        private final String mAddonId;
        private final ProductDetails mDetails;

        public AddonInfo(String str, ProductDetails productDetails) {
            this.mAddonId = str;
            this.mDetails = productDetails;
        }

        public String getAddonId() {
            return this.mAddonId;
        }

        public String getPrice() {
            ProductDetails.OneTimePurchaseOfferDetails oneTimePurchaseOfferDetails = this.mDetails.getOneTimePurchaseOfferDetails();
            return oneTimePurchaseOfferDetails != null ? oneTimePurchaseOfferDetails.getFormattedPrice() : "-/-";
        }

        public ProductDetails getProductDetails() {
            return this.mDetails;
        }
    }

    static class PurchasesResult {
        public final BillingResult mBillingResult;
        public final List<Purchase> mPurchasesList;

        private PurchasesResult(BillingResult billingResult, List<Purchase> list) {
            this.mBillingResult = billingResult;
            this.mPurchasesList = list;
        }

        public int getResponseCode() {
            return this.mBillingResult.getResponseCode();
        }
    }
}
