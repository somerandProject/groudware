package cz.acrobits.util;

import cz.acrobits.ali.Log;
import java.io.BufferedInputStream;
import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.zip.ZipEntry;
import java.util.zip.ZipInputStream;

public class UnzipUtil {
    private static final int BUFFER_SIZE = 1024;
    private static final Log LOG = new Log(UnzipUtil.class);
    private static final long TOOBIG = 201326592;
    private static final int TOO_MANY = 4096;

    private static void unzip(String str, String str2) throws IOException, IllegalStateException, SecurityException {
        long j;
        int read;
        ZipInputStream zipInputStream = new ZipInputStream(new BufferedInputStream(new FileInputStream(str)));
        long j2 = 0;
        int i = 0;
        while (true) {
            try {
                ZipEntry nextEntry = zipInputStream.getNextEntry();
                if (nextEntry != null) {
                    byte[] bArr = new byte[1024];
                    String canonicalPath = new File(str2, nextEntry.getName()).getCanonicalPath();
                    if (!canonicalPath.startsWith(new File(str2).getCanonicalPath())) {
                        throw new SecurityException("File is outside extraction target directory.");
                    }
                    File file = new File(canonicalPath);
                    if (nextEntry.isDirectory()) {
                        file.mkdir();
                    } else {
                        file.getParentFile().mkdirs();
                        BufferedOutputStream bufferedOutputStream = new BufferedOutputStream(new FileOutputStream(file), 1024);
                        while (true) {
                            j = 1024 + j2;
                            if (j > TOOBIG || (read = zipInputStream.read(bArr, 0, 1024)) == -1) {
                                break;
                            }
                            bufferedOutputStream.write(bArr, 0, read);
                            j2 += read;
                        }
                        bufferedOutputStream.flush();
                        bufferedOutputStream.close();
                        zipInputStream.closeEntry();
                        i++;
                        if (i > 4096 || j > TOOBIG) {
                            break;
                        }
                    }
                } else {
                    zipInputStream.close();
                    return;
                }
            } catch (Throwable th) {
                try {
                    zipInputStream.close();
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                }
                throw th;
            }
        }
        throw new IllegalStateException(i > 4096 ? "Too many files to unzip." : "File being unzipped is too big.");
    }

    public static boolean unzip(File file, File file2) {
        try {
            unzip(file.getAbsolutePath(), file2.getAbsolutePath());
            return true;
        } catch (IOException | IllegalStateException | SecurityException e) {
            LOG.error(e);
            return false;
        }
    }
}
