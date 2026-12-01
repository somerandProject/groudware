package cz.acrobits.libsoftphone.permission;

@FunctionalInterface
public interface OnPermissionResult {
    void onPermission(AggregatePermissionResult aggregatePermissionResult);
}
