package cz.acrobits.forms.widget;

import android.content.Context;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.data.ItemData;
import cz.acrobits.data.ItemsList;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.settings.DraggableAdapter;
import cz.acrobits.settings.ItemAdapter;
import cz.acrobits.settings.OnDragStartListener;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.Types;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.collections.MapsKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 \u00172\u00020\u0001:\u0001\u0017B\u000f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\r\u001a\u00020\u000eH\u0014J\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J\u000e\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00070\u0014H\u0014J\u0010\u0010\u0015\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0007H\u0016R \u0010\u0005\u001a\u0014\u0012\u0004\u0012\u00020\u0007\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00070\b0\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R \u0010\t\u001a\u0014\u0012\u0004\u0012\u00020\u0007\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00070\b0\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcz/acrobits/forms/widget/ReorderWidget;", "Lcz/acrobits/forms/widget/Item;", "dict", "Lcz/acrobits/ali/Json$Dict;", "(Lcz/acrobits/ali/Json$Dict;)V", "allItems", "", "", "Lcz/acrobits/data/ItemData;", "conditionItems", "", ReorderWidget.HAS_DISABLED, "", "getAdapter", "Lcz/acrobits/settings/DraggableAdapter;", "load", "", "storage", "Lcz/acrobits/forms/storage/Storage;", "loadItems", "Lcz/acrobits/data/ItemsList;", "onOrderChanged", "itemOrder", "Attributes", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ReorderWidget extends Item {
    public static final String HAS_DISABLED = "hasDisabled";
    public static final String OPTIONS = "options";
    public static final String TITLE = "title";
    public static final String VALUE = "value";
    private final Map<String, ItemData<String>> allItems;
    private Map<String, ? extends ItemData<String>> conditionItems;
    private boolean hasDisabled;

    /* JADX WARN: Multi-variable type inference failed */
    public ReorderWidget(Json.Dict dict) {
        super(Item.createLog((Class<?>) ReorderWidget.class), dict);
        this.allItems = new LinkedHashMap();
        this.conditionItems = MapsKt.emptyMap();
        if (dict != null) {
            this.hasDisabled = Types.toBool(dict.get(HAS_DISABLED), false);
            Json.Array asArray = Types.asArray((Json) dict.get("options"));
            if (asArray != null) {
                ArrayList<Json.Dict> arrayList = new ArrayList();
                Iterator<Json> it = asArray.iterator();
                while (it.hasNext()) {
                    Json.Dict asDict = it.next().asDict();
                    if (asDict != null) {
                        arrayList.add(asDict);
                    }
                }
                for (Json.Dict dict2 : arrayList) {
                    ItemData itemData = new ItemData(Theme.getString((Json) dict2.get((Object) "title")), Types.toString(dict2.get((Object) "value")), false);
                    itemData.setCondition(Condition.inflate(this, (Json) dict2.get((Object) Widget.Attributes.CONDITION)));
                    Map<String, ItemData<String>> map = this.allItems;
                    Object value = itemData.getValue();
                    Intrinsics.checkNotNullExpressionValue(value, "item.value");
                    map.put(value, itemData);
                }
            }
        }
    }

    @Override
    public void load(Storage storage) {
        Intrinsics.checkNotNullParameter(storage, "storage");
        Iterator<Map.Entry<String, ItemData<String>>> it = this.allItems.entrySet().iterator();
        while (it.hasNext()) {
            Condition condition = it.next().getValue().getCondition();
            if (condition != null) {
                condition.load(storage);
            }
        }
        Map<String, ItemData<String>> map = this.allItems;
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (Map.Entry<String, ItemData<String>> entry : map.entrySet()) {
            Condition condition2 = entry.getValue().getCondition();
            if (condition2 != null ? condition2.validate() : true) {
                linkedHashMap.put(entry.getKey(), entry.getValue());
            }
        }
        this.conditionItems = linkedHashMap;
        super.load(storage);
    }

    @Override
    protected ItemsList<String> loadItems() {
        ItemsList.Builder builder = new ItemsList.Builder();
        String types = Types.toString(getValue(), "");
        Intrinsics.checkNotNullExpressionValue(types, "toString(value, \"\")");
        List list = CollectionsKt.toList(StringsKt.split$default((CharSequence) types, new String[]{","}, false, 0, 6, (Object) null));
        ArrayList arrayList = new ArrayList();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            ItemData<String> itemData = this.conditionItems.get((String) it.next());
            if (itemData != null) {
                arrayList.add(itemData);
            }
        }
        builder.addEnabledItems(arrayList);
        Map<String, ? extends ItemData<String>> map = this.conditionItems;
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (Map.Entry<String, ? extends ItemData<String>> entry : map.entrySet()) {
            if (!list.contains(entry.getKey())) {
                linkedHashMap.put(entry.getKey(), entry.getValue());
            }
        }
        ArrayList arrayList2 = new ArrayList(linkedHashMap.size());
        Iterator it2 = linkedHashMap.entrySet().iterator();
        while (it2.hasNext()) {
            arrayList2.add((ItemData) ((Map.Entry) it2.next()).getValue());
        }
        builder.addDisabledItems(arrayList2);
        ItemsList<String> build = builder.build();
        Intrinsics.checkNotNullExpressionValue(build, "builder.build()");
        return build;
    }

    @Override
    public void onOrderChanged(String itemOrder) {
        Intrinsics.checkNotNullParameter(itemOrder, "itemOrder");
        valueChanged(itemOrder);
    }

    @Override
    protected DraggableAdapter getAdapter() {
        if (this.hasDisabled) {
            DraggableAdapter adapter = super.getAdapter();
            Intrinsics.checkNotNullExpressionValue(adapter, "super.getAdapter()");
            return adapter;
        }
        final Context context = AndroidUtil.getContext();
        final OnDragStartListener onDragStartListener = this.mDragStartListener;
        ItemAdapter itemAdapter = new ItemAdapter(context, onDragStartListener) {
            @Override
            public void addDisabledItems(List<ItemData<String>> list) {
            }

            @Override
            public void clearItems() {
                this.mItems = new ArrayList<>();
            }
        };
        itemAdapter.setOnItemOrderChanged(new ItemAdapter.OnItemOrderChanged() {
            @Override
            public final void onOrderChanged(String str) {
                ReorderWidget.getAdapter$lambda$8$lambda$7(ReorderWidget.this, str);
            }
        });
        return itemAdapter;
    }

    public static final void getAdapter$lambda$8$lambda$7(ReorderWidget this$0, String itemOrder) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(itemOrder, "itemOrder");
        this$0.onOrderChanged(itemOrder);
    }
}
