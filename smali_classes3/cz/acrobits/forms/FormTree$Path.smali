.class public Lcz/acrobits/forms/FormTree$Path;
.super Ljava/lang/Object;
.source "FormTree.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/FormTree;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "Path"
.end annotation


# instance fields
.field mPathFromSplitNode:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;"
        }
    .end annotation
.end field

.field mPathToSplitNode:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;"
        }
    .end annotation
.end field

.field mSplitNode:Lcz/acrobits/forms/FormTree$FormTreeNode;

.field final synthetic this$0:Lcz/acrobits/forms/FormTree;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/FormTree;Lcz/acrobits/forms/FormTree$FormTreeNode;)V
    .locals 0

    .line 43
    iput-object p1, p0, Lcz/acrobits/forms/FormTree$Path;->this$0:Lcz/acrobits/forms/FormTree;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 44
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/FormTree$Path;->mPathFromSplitNode:Ljava/util/List;

    .line 45
    iput-object p2, p0, Lcz/acrobits/forms/FormTree$Path;->mSplitNode:Lcz/acrobits/forms/FormTree$FormTreeNode;

    .line 46
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/FormTree$Path;->mPathToSplitNode:Ljava/util/List;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/forms/FormTree;Ljava/util/List;Lcz/acrobits/forms/FormTree$FormTreeNode;Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;)V"
        }
    .end annotation

    .line 52
    iput-object p1, p0, Lcz/acrobits/forms/FormTree$Path;->this$0:Lcz/acrobits/forms/FormTree;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 53
    iput-object p2, p0, Lcz/acrobits/forms/FormTree$Path;->mPathToSplitNode:Ljava/util/List;

    .line 54
    iput-object p3, p0, Lcz/acrobits/forms/FormTree$Path;->mSplitNode:Lcz/acrobits/forms/FormTree$FormTreeNode;

    .line 55
    iput-object p4, p0, Lcz/acrobits/forms/FormTree$Path;->mPathFromSplitNode:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public getPathFromSplitNode()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;"
        }
    .end annotation

    .line 76
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$Path;->mPathFromSplitNode:Ljava/util/List;

    return-object v0
.end method

.method public getPathToSplitNode()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/FormTree$FormTreeNode;",
            ">;"
        }
    .end annotation

    .line 62
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$Path;->mPathToSplitNode:Ljava/util/List;

    return-object v0
.end method

.method public getSplitNode()Lcz/acrobits/forms/FormTree$FormTreeNode;
    .locals 1

    .line 69
    iget-object v0, p0, Lcz/acrobits/forms/FormTree$Path;->mSplitNode:Lcz/acrobits/forms/FormTree$FormTreeNode;

    return-object v0
.end method
