package cz.acrobits.softphone.media;

import android.content.ClipData;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Build;
import android.os.Environment;
import android.provider.DocumentsContract;
import androidx.activity.result.contract.ActivityResultContract;
import androidx.documentfile.provider.DocumentFile;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.nfc.NfcConstants;
import cz.acrobits.softphone.media.SAFContracts;
import j$.util.Collection;
import j$.util.Optional;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.stream.Collectors;
import j$.util.stream.IntStream;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Set;

public interface SAFContracts {
    public static final String SHARED_DOCUMENTS_AUTHORITY = "com.android.externalstorage.documents";
    public static final String SHARED_DOCUMENT_BASE_ID = "primary:";

    public static class ContentFilter {
        private final Set<String> mMimeTypes;
        private final boolean mSingleSelect;
        private final boolean mSupportVirtualFiles;

        private ContentFilter(Builder builder) {
            this.mMimeTypes = builder.mMimeTypes;
            this.mSingleSelect = builder.mSingleSelect;
            this.mSupportVirtualFiles = builder.mSupportVirtualFiles;
        }

        public static class Builder {
            private Set<String> mMimeTypes = Collections.emptySet();
            private boolean mSingleSelect = false;
            private boolean mSupportVirtualFiles = true;

            public ContentFilter build() {
                return new ContentFilter(this);
            }

            public Builder setMediaTypes(Set<MediaType> set) {
                this.mMimeTypes = (Set) Collection.EL.stream(set).map(new Function() {
                    @Override
                    public Function mo1414andThen(Function function) {
                        return Function.CC.$default$andThen(this, function);
                    }

                    @Override
                    public final Object apply(Object obj) {
                        return SAFContracts.ContentFilter.Builder.lambda$setMediaTypes$0((MediaType) obj);
                    }

                    @Override
                    public Function compose(Function function) {
                        return Function.CC.$default$compose(this, function);
                    }
                }).collect(Collectors.toSet());
                return this;
            }

            static String lambda$setMediaTypes$0(MediaType mediaType) {
                int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[mediaType.ordinal()];
                return i != 1 ? i != 2 ? i != 3 ? i != 4 ? "application/*" : "text/*" : NfcConstants.audioMime : "video/*" : "image/*";
            }

            public Builder setSingleSelect(boolean z) {
                this.mSingleSelect = z;
                return this;
            }

            public Builder setSupportVirtualFiles(boolean z) {
                this.mSupportVirtualFiles = z;
                return this;
            }
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType;

        static {
            int[] iArr = new int[MediaType.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType = iArr;
            try {
                iArr[MediaType.IMAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.VIDEO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.AUDIO.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.TEXT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType[MediaType.APPLICATION.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    public static class GetFiles extends ActivityResultContract<ContentFilter, List<Uri>> {
        @Override
        public Intent createIntent(Context context, ContentFilter contentFilter) {
            if (contentFilter == null) {
                contentFilter = new ContentFilter.Builder().build();
            }
            Intent intent = new Intent();
            intent.setType("*/*");
            if (!contentFilter.mMimeTypes.isEmpty()) {
                intent.putExtra("android.intent.extra.MIME_TYPES", (String[]) contentFilter.mMimeTypes.toArray(new String[0]));
            }
            intent.putExtra("android.intent.extra.ALLOW_MULTIPLE", !contentFilter.mSingleSelect);
            intent.setAction("android.intent.action.OPEN_DOCUMENT");
            if (Build.VERSION.SDK_INT < 24 || !contentFilter.mSupportVirtualFiles) {
                intent.addCategory("android.intent.category.OPENABLE");
            }
            return intent;
        }

        @Override
        public List<Uri> parseResult(int i, Intent intent) {
            List<Uri> emptyList;
            if (i != -1 || intent == null) {
                return Collections.emptyList();
            }
            if (intent.getClipData() == null) {
                emptyList = intent.getData() != null ? Collections.singletonList(intent.getData()) : Collections.emptyList();
            } else {
                final ClipData clipData = intent.getClipData();
                if (clipData != null) {
                    emptyList = (List) IntStream.CC.range(0, clipData.getItemCount()).mapToObj(new IntFunction() {
                        @Override
                        public final Object apply(int i2) {
                            Uri uri;
                            uri = clipData.getItemAt(i2).getUri();
                            return uri;
                        }
                    }).collect(Collectors.toList());
                } else {
                    emptyList = Collections.emptyList();
                }
            }
            if (Build.VERSION.SDK_INT >= 30 && !emptyList.isEmpty()) {
                FileStorageManager.getInstance().takePersistableUriPermission(emptyList, 1);
            }
            return emptyList;
        }
    }

    public static class GetDocumentTree extends ActivityResultContract<String, List<DocumentFile>> {
        @Override
        public Intent createIntent(Context context, String str) {
            final Intent intent = new Intent();
            if (Build.VERSION.SDK_INT >= 26) {
                Optional.ofNullable(str).map(new Function() {
                    @Override
                    public Function mo1414andThen(Function function) {
                        return Function.CC.$default$andThen(this, function);
                    }

                    @Override
                    public final Object apply(Object obj) {
                        Uri buildDocumentUri;
                        buildDocumentUri = DocumentsContract.buildDocumentUri(SAFContracts.SHARED_DOCUMENTS_AUTHORITY, SAFContracts.SHARED_DOCUMENT_BASE_ID + ((String) obj).replace(Environment.getExternalStorageDirectory().getPath(), ""));
                        return buildDocumentUri;
                    }

                    @Override
                    public Function compose(Function function) {
                        return Function.CC.$default$compose(this, function);
                    }
                }).ifPresent(new Consumer() {
                    @Override
                    public final void accept(Object obj) {
                        intent.putExtra("android.provider.extra.INITIAL_URI", (Uri) obj);
                    }

                    @Override
                    public Consumer andThen(Consumer consumer) {
                        return Consumer.CC.$default$andThen(this, consumer);
                    }
                });
            }
            intent.setAction("android.intent.action.OPEN_DOCUMENT_TREE");
            return intent;
        }

        @Override
        public List<DocumentFile> parseResult(int i, Intent intent) {
            if (i != -1 || intent == null || intent.getData() == null) {
                return Collections.emptyList();
            }
            return (List) Optional.ofNullable(DocumentFile.fromTreeUri(AndroidUtil.getContext(), intent.getData())).map(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    List asList;
                    asList = Arrays.asList(((DocumentFile) obj).listFiles());
                    return asList;
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }).orElse(Collections.emptyList());
        }
    }
}
