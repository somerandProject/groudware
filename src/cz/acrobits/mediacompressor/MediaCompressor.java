package cz.acrobits.mediacompressor;

import android.net.Uri;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001:\u0001\bJ\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H'¨\u0006\t"}, d2 = {"Lcz/acrobits/mediacompressor/MediaCompressor;", "", "compress", "", "uri", "Landroid/net/Uri;", "params", "Lcz/acrobits/mediacompressor/MediaCompressor$Params;", "Params", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface MediaCompressor {

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001R\u0012\u0010\u0002\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005¨\u0006\u0006"}, d2 = {"Lcz/acrobits/mediacompressor/MediaCompressor$Params;", "", "maxSize", "", "getMaxSize", "()I", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Params {
        int getMaxSize();
    }

    boolean compress(Uri uri, Params params);
}
