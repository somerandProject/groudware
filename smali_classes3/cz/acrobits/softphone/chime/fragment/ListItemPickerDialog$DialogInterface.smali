.class public interface abstract Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;
.super Ljava/lang/Object;
.source "ListItemPickerDialog.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "DialogInterface"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0008f\u0018\u0000*\u0004\u0008\u0001\u0010\u00012\u00020\u0002J\u0018\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0008H&J\u001d\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00028\u0001H&\u00a2\u0006\u0002\u0010\u000eJ\u0015\u0010\u000f\u001a\u00020\n2\u0006\u0010\r\u001a\u00028\u0001H&\u00a2\u0006\u0002\u0010\u0010J\u0008\u0010\u0011\u001a\u00020\nH&\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;",
        "T",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;",
        "getItemBinding",
        "Landroidx/viewbinding/ViewBinding;",
        "context",
        "Landroid/content/Context;",
        "parent",
        "Landroid/view/ViewGroup;",
        "onBindItemHolder",
        "",
        "itemHolder",
        "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;",
        "item",
        "(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;Ljava/lang/Object;)V",
        "onItemSelected",
        "(Ljava/lang/Object;)V",
        "onRequestNextPage",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# virtual methods
.method public abstract getItemBinding(Landroid/content/Context;Landroid/view/ViewGroup;)Landroidx/viewbinding/ViewBinding;
.end method

.method public abstract onBindItemHolder(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;Ljava/lang/Object;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;",
            "TT;)V"
        }
    .end annotation
.end method

.method public abstract onItemSelected(Ljava/lang/Object;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation
.end method

.method public abstract onRequestNextPage()V
.end method
