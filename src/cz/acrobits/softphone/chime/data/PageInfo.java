package cz.acrobits.softphone.chime.data;

import cz.acrobits.ali.JNI;
import cz.acrobits.forms.widget.InputWidget;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0002\b\n\u0018\u00002\u00020\u0001B'\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003¢\u0006\u0002\u0010\u0007R\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\tR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\tR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\t¨\u0006\r"}, d2 = {"Lcz/acrobits/softphone/chime/data/PageInfo;", "", "size", "", "totalElements", "totalPages", InputWidget.Type.NUMBER, "(JJJJ)V", "getNumber", "()J", "getSize", "getTotalElements", "getTotalPages", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class PageInfo {
    private final long number;
    private final long size;
    private final long totalElements;
    private final long totalPages;

    @JNI
    public PageInfo(long j, long j2, long j3, long j4) {
        this.size = j;
        this.totalElements = j2;
        this.totalPages = j3;
        this.number = j4;
    }

    public final long getNumber() {
        return this.number;
    }

    public final long getSize() {
        return this.size;
    }

    public final long getTotalElements() {
        return this.totalElements;
    }

    public final long getTotalPages() {
        return this.totalPages;
    }
}
