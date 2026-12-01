package cz.acrobits.forms.widget;

import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.content.GuiContext;
import cz.acrobits.data.ItemData;
import cz.acrobits.data.ItemsList;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.forms.widget.Item;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.settings.DraggableAdapter;
import cz.acrobits.settings.ItemAdapter;
import cz.acrobits.util.Types;
import j$.util.function.Consumer;
import java.util.Iterator;

public class SecurityOptionWidget extends Item {
    private static final Log LOG = Widget.createLog((Class<?>) SecurityOptionWidget.class);
    protected String mProtocol;
    protected String mType;

    public static class Attributes extends Item.Attributes {
        public static final String PROTOCOL = "protocol";
        public static final String TYPE = "type";
    }

    public static class Protocol {
        public static final String DTLS = "dtls";
        public static final String SDES = "sdes";
        public static final String TLS = "tls";
    }

    public static class Type {
        public static final String CIPHER_SUITES = "cipher";
        public static final String ELLIPTIC_CURVES = "elliptic";
    }

    public SecurityOptionWidget(Json.Dict dict) {
        super(LOG, dict);
        if (dict != null) {
            this.mProtocol = Types.getString(dict.get(Attributes.PROTOCOL));
        }
        if (dict != null) {
            this.mType = Types.getString(dict.get("type"), Type.CIPHER_SUITES);
        }
        if (this.mProtocol == null) {
            throw new IllegalArgumentException("Protocol type required");
        }
    }

    @Override
    public void onOrderChanged(String str) {
        valueChanged(str);
    }

    @Override
    protected ItemsList<String> loadItems() {
        String[] strArr;
        boolean z;
        ItemsList.Builder builder = new ItemsList.Builder();
        strArr = new String[0];
        String str = this.mProtocol;
        str.hashCode();
        switch (str) {
            case "tls":
                if (this.mType.equals(Type.ELLIPTIC_CURVES)) {
                    strArr = Instance.Security.TLS.getAllNamedEllipticCurves().split(",");
                    break;
                } else {
                    strArr = Instance.Security.TLS.getAllCipherSuites().split(",");
                    break;
                }
            case "dtls":
                strArr = Instance.Security.DTLS.getAllCipherSuites().split(",");
                break;
            case "sdes":
                strArr = Instance.Security.SDES.getAllCipherSuites().split(",");
                break;
        }
        String[] split = Types.toString(getValue(), "").split(",");
        for (String str2 : strArr) {
            int length = split.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    z = false;
                } else if (str2.equals(split[i])) {
                    z = true;
                } else {
                    i++;
                }
            }
            if (z) {
                builder.addEnabledItem(new ItemData(str2, str2, false));
            } else {
                builder.addDisabledItem(new ItemData(str2, str2, false));
            }
        }
        return builder.build();
    }

    private void disablePrefKeysUpdate() {
        getCurrentItemsList().ifPresent(new Consumer() {
            @Override
            public final void accept(Object obj) {
                SecurityOptionWidget.this.m498x1c090ac5((ItemsList) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m498x1c090ac5(ItemsList itemsList) {
        String sb;
        StringBuilder sb2 = new StringBuilder();
        Iterator it = itemsList.getDisabledItems().iterator();
        while (it.hasNext()) {
            sb2.append((String) ((ItemData) it.next()).getValue());
            sb2.append(",");
        }
        sb = sb2.toString();
        String str = this.mProtocol;
        str.hashCode();
        switch (str) {
            case "tls":
                if (this.mType.equals(Type.ELLIPTIC_CURVES)) {
                    GuiContext.instance().tlsDisabledNamedEllipticCurves.set(sb);
                    break;
                } else {
                    GuiContext.instance().tlsDisabledCipherSuites.set(sb);
                    break;
                }
            case "dtls":
                GuiContext.instance().dtlsDisabledCipherSuites.set(sb);
                break;
            case "sdes":
                GuiContext.instance().sdesDisabledCipherSuites.set(sb);
                break;
        }
    }

    @Override
    public void save(Storage storage) {
        disablePrefKeysUpdate();
        super.save(storage);
    }

    @Override
    protected DraggableAdapter getAdapter() {
        ItemAdapter itemAdapter = new ItemAdapter(AndroidUtil.getContext(), this.mDragStartListener, getTitleEnabled(), getTitleDisabled(), null);
        itemAdapter.setOnItemOrderChanged(this);
        return itemAdapter;
    }
}
