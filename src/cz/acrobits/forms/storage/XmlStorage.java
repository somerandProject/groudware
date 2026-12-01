package cz.acrobits.forms.storage;

import cz.acrobits.ali.Log;
import cz.acrobits.ali.Xml;
import cz.acrobits.util.Types;

public class XmlStorage implements Storage {
    private static final Log LOG = new Log(XmlStorage.class);
    private Xml mXml;

    @Override
    public boolean canSave(String str, Integer num) {
        return true;
    }

    public XmlStorage(Xml xml) {
        this.mXml = xml;
        if (xml == null) {
            LOG.warning("Null storage XML");
            this.mXml = new Xml("root");
        }
    }

    @Override
    public Object load(String str) {
        return this.mXml.getChildValue(str);
    }

    @Override
    public void reset(String str) {
        this.mXml.replaceChild(str, null);
    }

    @Override
    public void save(String str, Object obj, Integer num) {
        this.mXml.replaceChild(str, Types.toString(obj));
    }

    public Xml getXml() {
        return this.mXml;
    }
}
