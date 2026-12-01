package cz.acrobits.deeplink;

import android.content.Context;
import android.content.Intent;
import android.content.res.XmlResourceParser;
import android.net.Uri;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.deeplink.entity.SupportedScheme;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import j$.util.Collection;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import org.xmlpull.v1.XmlPullParserException;

public class DeeplinkServiceImpl extends ServiceManager.RuntimeService<Application.Service> implements DeeplinkService {
    private static final Log LOG = new Log(DeeplinkServiceImpl.class);
    private final List<SupportedScheme> mSupportedSchemes = new ArrayList();
    private final Map<SupportedScheme.Type, Set<SupportedScheme>> mMappedSupportedSchemes = new HashMap();

    @Override
    public void onServiceCreated() {
        try {
            List<SupportedScheme> parseSupportedSchemes = parseSupportedSchemes(this, R.xml.supported_schemes);
            StringBuilder sb = new StringBuilder();
            Iterator<SupportedScheme> it = parseSupportedSchemes.iterator();
            while (it.hasNext()) {
                sb.append(it.next().getValue());
                sb.append(", ");
            }
            LOG.info("Router supports: %s", sb.toString());
            this.mSupportedSchemes.addAll(parseSupportedSchemes);
            this.mMappedSupportedSchemes.putAll((Map) Collection.EL.stream(parseSupportedSchemes).collect(Collectors.groupingBy(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return ((SupportedScheme) obj).getType();
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }, Collectors.toSet())));
        } catch (IllegalArgumentException e) {
            LOG.fail("Failed to parse supported schemes, reason: %s", e);
        }
    }

    @Override
    public Map<SupportedScheme.Type, Set<SupportedScheme>> getSupportedSchemes() {
        return Collections.unmodifiableMap(this.mMappedSupportedSchemes);
    }

    @Override
    public Intent getDeeplinkIntent(Uri uri) {
        return new Intent(this, (Class<?>) RouterActivity.class).setAction(Activity.ACTION_VIEW).setData(uri).setFlags(8454144);
    }

    @Override
    public Set<SupportedScheme> getSupportedSchemes(final SupportedScheme.Type type) {
        return (Set) Collection.EL.stream(this.mSupportedSchemes).filter(new Predicate() {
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
                return DeeplinkServiceImpl.lambda$getSupportedSchemes$0(SupportedScheme.Type.this, (SupportedScheme) obj);
            }
        }).collect(Collectors.toSet());
    }

    static boolean lambda$getSupportedSchemes$0(SupportedScheme.Type type, SupportedScheme supportedScheme) {
        return supportedScheme.getType() == type;
    }

    @Override
    public SupportedScheme getAnySupportedScheme(final SupportedScheme.Type type) {
        return (SupportedScheme) Collection.EL.stream(this.mSupportedSchemes).filter(new Predicate() {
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
                return DeeplinkServiceImpl.lambda$getAnySupportedScheme$1(SupportedScheme.Type.this, (SupportedScheme) obj);
            }
        }).findFirst().orElse(null);
    }

    static boolean lambda$getAnySupportedScheme$1(SupportedScheme.Type type, SupportedScheme supportedScheme) {
        return supportedScheme.getType() == type;
    }

    @Override
    public SupportedScheme tryResolveUri(final Uri uri) {
        java.util.Collection collection = (java.util.Collection) Collection.EL.stream(this.mSupportedSchemes).filter(new Predicate() {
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
                boolean equals;
                equals = ((SupportedScheme) obj).getValue().equals(uri.getScheme());
                return equals;
            }
        }).collect(Collectors.toSet());
        int size = collection.size();
        if (size == 0) {
            LOG.error("Can't find any supported scheme for uri : %s", uri);
            return null;
        }
        if (size == 1) {
            return (SupportedScheme) Collection.EL.stream(collection).findFirst().get();
        }
        Log log = LOG;
        log.warning("Found equal schemes (%s) with different use cases, trying to detect actual one for uri : %s", uri.getScheme(), uri);
        SupportedScheme tryDetectSupportedScheme = SupportedScheme.tryDetectSupportedScheme(collection, uri);
        if (tryDetectSupportedScheme != null) {
            return tryDetectSupportedScheme;
        }
        log.error("Can't detect uri use case due to scheme clash, scheme : %s; uri : %s", uri.getScheme(), uri);
        return tryDetectSupportedScheme;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0044 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0079  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00ba A[Catch: IOException | XmlPullParserException -> 0x0113, XmlPullParserException -> 0x0115, TryCatch #2 {IOException | XmlPullParserException -> 0x0113, blocks: (B:2:0x0000, B:3:0x0010, B:7:0x0019, B:17:0x0049, B:19:0x004f, B:27:0x007b, B:31:0x00c2, B:33:0x0088, B:34:0x009e, B:37:0x009f, B:38:0x00b9, B:39:0x00ba, B:41:0x0062, B:44:0x006c, B:50:0x00c9, B:55:0x00d2, B:56:0x00d9, B:58:0x00da, B:59:0x00e1, B:61:0x00e2, B:62:0x00fc, B:65:0x00ff, B:68:0x0105, B:69:0x010c, B:70:0x002d, B:73:0x0037, B:51:0x010d), top: B:1:0x0000 }] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00fd A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private static List<SupportedScheme> parseSupportedSchemes(Context context, int i) throws IllegalArgumentException {
        boolean z;
        boolean z2;
        try {
            XmlResourceParser xml = context.getResources().getXml(i);
            ArrayList arrayList = new ArrayList();
            boolean z3 = false;
            while (true) {
                int eventType = xml.getEventType();
                if (eventType == 1) {
                    return arrayList;
                }
                if (eventType == 2) {
                    String name = xml.getName();
                    int hashCode = name.hashCode();
                    if (hashCode != -907987547) {
                        if (hashCode == 1917157230 && name.equals("schemes")) {
                            z = false;
                            if (z) {
                                if (z3) {
                                    throw new IllegalArgumentException("Multiple schemes tags");
                                }
                                xml.next();
                                z3 = true;
                            } else {
                                if (!z) {
                                    throw new IllegalArgumentException("Unexpected tag " + xml.getName());
                                }
                                SupportedScheme.Type type = null;
                                String str = null;
                                for (int i2 = 0; i2 < xml.getAttributeCount(); i2++) {
                                    String attributeName = xml.getAttributeName(i2);
                                    int hashCode2 = attributeName.hashCode();
                                    if (hashCode2 != 3575610) {
                                        if (hashCode2 == 111972721 && attributeName.equals("value")) {
                                            z2 = true;
                                            if (z2) {
                                                type = SupportedScheme.Type.parse(xml.getAttributeValue(i2));
                                            } else if (z2) {
                                                str = xml.getAttributeValue(i2);
                                                if (!str.matches("([a-z0-9._-]+)")) {
                                                    throw new IllegalArgumentException("Malformed value " + str);
                                                }
                                            } else {
                                                throw new IllegalArgumentException("Unexpected argument " + xml.getAttributeName(i2));
                                            }
                                        }
                                        z2 = -1;
                                        if (z2) {
                                        }
                                    } else {
                                        if (attributeName.equals("type")) {
                                            z2 = false;
                                            if (z2) {
                                            }
                                        }
                                        z2 = -1;
                                        if (z2) {
                                        }
                                    }
                                }
                                if (type == null) {
                                    throw new IllegalArgumentException("Missing type attribute");
                                }
                                if (str == null) {
                                    throw new IllegalArgumentException("Missing value attribute");
                                }
                                arrayList.add(new SupportedScheme(type, str));
                            }
                        }
                        z = -1;
                        if (z) {
                        }
                    } else {
                        if (name.equals("scheme")) {
                            z = true;
                            if (z) {
                            }
                        }
                        z = -1;
                        if (z) {
                        }
                    }
                }
                xml.next();
            }
        } catch (IOException | XmlPullParserException e) {
            throw new IllegalArgumentException(e);
        }
    }
}
