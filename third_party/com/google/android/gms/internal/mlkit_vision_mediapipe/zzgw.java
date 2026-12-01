package com.google.android.gms.internal.mlkit_vision_mediapipe;

import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgv;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgw;
import java.io.IOException;

public abstract class zzgw<MessageType extends zzgw<MessageType, BuilderType>, BuilderType extends zzgv<MessageType, BuilderType>> implements zzjz {
    protected int zza = 0;

    int zzi() {
        throw null;
    }

    @Override
    public final zzhq zzj() {
        try {
            int zzm = zzm();
            zzhq zzhqVar = zzhq.zzb;
            byte[] bArr = new byte[zzm];
            zzhx zzC = zzhx.zzC(bArr);
            zzE(zzC);
            zzC.zzD();
            return new zzho(bArr);
        } catch (IOException e) {
            String name = getClass().getName();
            StringBuilder sb = new StringBuilder(String.valueOf(name).length() + 72);
            sb.append("Serializing ");
            sb.append(name);
            sb.append(" to a ByteString threw an IOException (should never happen).");
            throw new RuntimeException(sb.toString(), e);
        }
    }

    void zzk(int i) {
        throw null;
    }

    @Override
    public final byte[] zzl() {
        try {
            byte[] bArr = new byte[zzm()];
            zzhx zzC = zzhx.zzC(bArr);
            zzE(zzC);
            zzC.zzD();
            return bArr;
        } catch (IOException e) {
            String name = getClass().getName();
            StringBuilder sb = new StringBuilder(String.valueOf(name).length() + 72);
            sb.append("Serializing ");
            sb.append(name);
            sb.append(" to a byte array threw an IOException (should never happen).");
            throw new RuntimeException(sb.toString(), e);
        }
    }
}
