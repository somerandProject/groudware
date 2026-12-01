package cz.acrobits.libsoftphone.filestorage;

import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.filestorage.FileEventObserver;
import cz.acrobits.libsoftphone.filestorage.FileStorageObserverContainer;
import j$.util.Collection;
import j$.util.function.Consumer;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.io.File;
import java.util.HashSet;
import java.util.List;
import java.util.Objects;
import java.util.Set;

final class FileStorageObserverContainer {
    private static final Log LOG = new Log(FileStorageObserverContainer.class);
    private final Set<FileAccessObserver> mObservers = new HashSet();

    FileStorageObserverContainer() {
    }

    synchronized void observe(FileAccessObserver fileAccessObserver) {
        if (this.mObservers.add(fileAccessObserver)) {
            fileAccessObserver.start();
        }
    }

    synchronized void cancelObserve(final String str) {
        Collection.EL.stream((List) Collection.EL.stream(this.mObservers).filter(new Predicate() {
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
                equals = ((FileStorageObserverContainer.FileAccessObserver) obj).mFilePath.equals(str);
                return equals;
            }
        }).collect(Collectors.toList())).forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                FileStorageObserverContainer.this.m545xa11ab1c4((FileStorageObserverContainer.FileAccessObserver) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m545xa11ab1c4(FileAccessObserver fileAccessObserver) {
        fileAccessObserver.deInit();
        this.mObservers.remove(fileAccessObserver);
    }

    static abstract class FileAccessObserver implements FileEventObserver.Listener {
        private final String mFilePath;
        private final FileEventObserver mObserver;

        public FileAccessObserver(String str, int i) {
            this.mFilePath = str;
            this.mObserver = FileEventObserver.create(new File(str), i, this);
        }

        void start() {
            this.mObserver.startWatching();
        }

        void deInit() {
            this.mObserver.stopWatching();
        }

        public boolean equals(Object obj) {
            if (this == obj) {
                return true;
            }
            if (obj instanceof FileAccessObserver) {
                return this.mFilePath.equals(((FileAccessObserver) obj).mFilePath);
            }
            return false;
        }

        public int hashCode() {
            return Objects.hash(this.mFilePath);
        }
    }
}
