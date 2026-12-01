package cz.acrobits.mediacompressor;

public final class ImageCompressor$Params$$ExternalSyntheticBackport0 {
    public static int m(double d) {
        long doubleToLongBits = Double.doubleToLongBits(d);
        return (int) (doubleToLongBits ^ (doubleToLongBits >>> 32));
    }
}
