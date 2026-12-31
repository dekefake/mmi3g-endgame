/*
 * Decompiled with CFR 0.152.
 */
package org.dsi.ifc.navservicesapi;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.navservicesapi.TunerData;
public interface DSINavServicesAPIListener
extends DSIListener {
    public void updateLanguage(String var1, int var2);
    public void updateAvailableLanguages(String[] var1, int var2);
    public void updateIconDirectory(String var1, int var2);
    public void updateReceivableStations(TunerData[] var1, int var2);
    public void updateNavigationState(int var1, int var2);
    public void phoneDialNumber(String var1, String var2);
    public void sdsResult(String var1);
    public void audioRequest(boolean var1);
    public void updateCreateExportFile(int var1, boolean var2);
    public void updateImportFile(int var1, boolean var2);
    public void resetToFactorySettingsResult();
    public void deleteCustomerDataResult();
    public void sendSDSEvent(int var1);
}
