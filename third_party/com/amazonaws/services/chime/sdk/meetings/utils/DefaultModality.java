package com.amazonaws.services.chime.sdk.meetings.utils;

import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \n2\u00020\u0001:\u0001\nB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0005\u001a\u00020\u0003J\u000e\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\tJ\u0006\u0010\u0002\u001a\u00020\u0003J\b\u0010\b\u001a\u0004\u0018\u00010\tR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;", "", "id", "", "(Ljava/lang/String;)V", "base", "hasModality", "", "modality", "Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultModality {
    public static final String MODALITY_SEPARATOR = "#";
    private final String id;

    public DefaultModality(String id) {
        Intrinsics.checkParameterIsNotNull(id, "id");
        this.id = id;
    }

    public final String getId() {
        return this.id;
    }

    public final String base() {
        return this.id.length() == 0 ? "" : (String) StringsKt.split$default((CharSequence) this.id, new String[]{MODALITY_SEPARATOR}, false, 0, 6, (Object) null).get(0);
    }

    public final ModalityType modality() {
        if (this.id.length() == 0) {
            return null;
        }
        List split$default = StringsKt.split$default((CharSequence) this.id, new String[]{MODALITY_SEPARATOR}, false, 0, 6, (Object) null);
        if (split$default.size() == 2) {
            return ModalityType.INSTANCE.fromValue((String) split$default.get(1));
        }
        return null;
    }

    public final boolean hasModality(ModalityType modality) {
        Intrinsics.checkParameterIsNotNull(modality, "modality");
        return modality() == modality;
    }
}
