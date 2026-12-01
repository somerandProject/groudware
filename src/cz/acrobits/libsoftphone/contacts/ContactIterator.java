package cz.acrobits.libsoftphone.contacts;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Pointer;
import j$.lang.Iterable;
import j$.util.Iterator;
import j$.util.Spliterator;
import j$.util.Spliterators;
import j$.util.function.Consumer;
import java.util.Iterator;

public class ContactIterator extends Pointer implements Iterable<Json.Dict>, Iterator<Json.Dict>, Iterable, j$.util.Iterator {
    @Override
    public void forEach(Consumer consumer) {
        Iterable.CC.$default$forEach(this, consumer);
    }

    @Override
    public void forEach(java.util.function.Consumer<? super Json.Dict> consumer) {
        forEach(Consumer.VivifiedWrapper.convert(consumer));
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Iterator.CC.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(java.util.function.Consumer<? super Json.Dict> consumer) {
        forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
    }

    @Override
    @JNI
    public native boolean getHasNext();

    @Override
    @JNI
    public java.util.Iterator<Json.Dict> iterator() {
        return this;
    }

    @Override
    @JNI
    public native Json.Dict next();

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public Spliterator spliterator() {
        Spliterator spliteratorUnknownSize;
        spliteratorUnknownSize = Spliterators.spliteratorUnknownSize(iterator(), 0);
        return spliteratorUnknownSize;
    }

    @Override
    public java.util.Spliterator<Json.Dict> spliterator() {
        return Spliterator.Wrapper.convert(spliterator());
    }

    @JNI
    public ContactIterator() {
    }

    @Override
    public void remove() {
        throw new UnsupportedOperationException("Contacts do not support remove from iterator");
    }
}
