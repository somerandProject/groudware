package cz.acrobits.util;

import android.content.Context;
import android.content.DialogInterface;
import android.util.Pair;
import android.widget.ArrayAdapter;
import androidx.appcompat.app.AlertDialog;
import j$.util.Collection;
import j$.util.function.Function;
import j$.util.stream.Collectors;
import java.util.List;
import java.util.Objects;

public class Dialog {
    static String lambda$showAlertDialog$0(Pair pair) {
        return (String) pair.first;
    }

    public static void showAlertDialog(Context context, int i, final List<Pair<String, Runnable>> list) {
        new AlertDialog.Builder(context).setAdapter(new ArrayAdapter(context, i, Util.toSpannableStrings((List) Collection.EL.stream(list).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return Dialog.lambda$showAlertDialog$0((Pair) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toList()))), new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i2) {
                Dialog.lambda$showAlertDialog$1(list, dialogInterface, i2);
            }
        }).show();
    }

    static void lambda$showAlertDialog$1(List list, DialogInterface dialogInterface, int i) {
        Pair pair = (Pair) list.get(i);
        Objects.requireNonNull(pair);
        ((Runnable) pair.second).run();
    }
}
