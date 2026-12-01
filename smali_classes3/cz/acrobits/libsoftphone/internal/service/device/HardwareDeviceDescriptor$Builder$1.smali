.class Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;
.super Ljava/lang/Object;
.source "HardwareDeviceDescriptor.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->build()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)V
    .locals 0

    .line 81
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getBrand()Ljava/lang/String;
    .locals 1

    .line 103
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmBrand(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getDevice()Ljava/lang/String;
    .locals 1

    .line 111
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmDevice(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getManufacturer()Ljava/lang/String;
    .locals 1

    .line 87
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmManufacturer(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getModel()Ljava/lang/String;
    .locals 1

    .line 95
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmModel(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getNumberOfMatchingFields(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)I
    .locals 3

    .line 146
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmManufacturer(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmManufacturer(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->getManufacturer()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 148
    :goto_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmModel(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_1

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmModel(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v1

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->getModel()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_1

    add-int/lit8 v0, v0, 0x1

    .line 150
    :cond_1
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmBrand(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmBrand(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v1

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->getBrand()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_2

    add-int/lit8 v0, v0, 0x1

    .line 152
    :cond_2
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmDevice(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_3

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmDevice(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v1

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->getDevice()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_3

    add-int/lit8 v0, v0, 0x1

    .line 154
    :cond_3
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmProduct(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_4

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmProduct(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v1

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->getProduct()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_4

    add-int/lit8 v0, v0, 0x1

    :cond_4
    return v0
.end method

.method public getProduct()Ljava/lang/String;
    .locals 1

    .line 119
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmProduct(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public isSupersetOf(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)Z
    .locals 3

    .line 127
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmManufacturer(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmManufacturer(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->getManufacturer()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_0

    return v1

    .line 129
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmModel(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmModel(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->getModel()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_1

    return v1

    .line 131
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmBrand(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmBrand(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->getBrand()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    return v1

    .line 133
    :cond_2
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmDevice(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_3

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmDevice(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->getDevice()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_3

    return v1

    .line 135
    :cond_3
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmProduct(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_4

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->-$$Nest$fgetmProduct(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->getProduct()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result p1

    if-nez p1, :cond_4

    return v1

    :cond_4
    const/4 p1, 0x1

    return p1
.end method

.method public toBundle()Landroid/os/Bundle;
    .locals 3

    .line 164
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 165
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->getManufacturer()Ljava/lang/String;

    move-result-object v1

    const-string v2, "manufacturer"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 166
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->getModel()Ljava/lang/String;

    move-result-object v1

    const-string v2, "model"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 167
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->getBrand()Ljava/lang/String;

    move-result-object v1

    const-string v2, "brand"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 168
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->getDevice()Ljava/lang/String;

    move-result-object v1

    const-string v2, "device"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 169
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;->getProduct()Ljava/lang/String;

    move-result-object v1

    const-string v2, "product"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method
