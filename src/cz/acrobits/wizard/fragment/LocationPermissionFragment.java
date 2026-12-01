package cz.acrobits.wizard.fragment;

import android.os.Bundle;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.R;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import cz.acrobits.util.Permissions;
import cz.acrobits.wizard.LocationPolicy;

public class LocationPermissionFragment extends PermissionFragment {
    @Override
    public String getHiveID() {
        return "location_permission";
    }

    public LocationPermissionFragment() {
        super(Permissions.LOCATION, AndroidUtil.getResources().getString(R.string.form_permissions_location));
        Bundle bundle = new Bundle();
        bundle.putInt("title", R.string.location_permission);
        bundle.putString(InputWidget.Type.TEXT, LocationPolicy.CC.getLocationPermissionDescription());
        bundle.putInt(MessageDetailMvx.MENU_TYPE_IMAGE, R.drawable.form_permissions_location);
        setArguments(bundle);
    }

    @Override
    public boolean shouldBeShown() {
        return shouldAskForLocationPermission() && super.shouldBeShown();
    }

    public static boolean shouldAskForLocationPermission() {
        return LocationPolicy.CC.requiredLocation();
    }

    public static boolean checkIfLocationPolicyRequired() {
        return LocationPolicy.CC.getLocationPolicy().equals(LocationPolicy.REQUIRED);
    }
}
