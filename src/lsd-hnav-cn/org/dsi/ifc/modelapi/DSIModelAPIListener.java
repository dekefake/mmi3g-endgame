/*
 * Decompiled with CFR 0.152.
 */
package org.dsi.ifc.modelapi;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.modelapi.ListRowData;
public interface DSIModelAPIListener
extends DSIListener {
    public void showScreen(int var1, boolean var2);
    public void showInfoScreen(int var1, boolean var2);
    public void showPopup(int var1);
    public void removePopup();
    public void setVisible(int var1, boolean var2);
    public void setLabel(int var1, String var2);
    public void setModelEnabled(int var1, boolean var2);
    public void setChoiceValue(int var1, int var2);
    public void setTextfield(int var1, String var2);
    public void setRangeLimits(int var1, int var2, int var3);
    public void setRangeValue(int var1, int var2);
    public void setText(int var1, String var2, String var3);
    public void setMatchSpellerData(int var1, String var2, String var3, String var4, boolean var5, int var6);
    public void setMatchCount(int var1, int var2);
    public void setMetricsInvalid(int var1);
    public void setMetricsValue(int var1, long var2);
    public void setListData(int var1, ListRowData[] var2);
    public void setSelected(int var1, long var2);
    public void setSlidingListData(int var1, long[] var2, ListRowData[] var3, boolean var4, boolean var5);
    public void fillListBufferAtStart(int var1, long[] var2, ListRowData[] var3, boolean var4);
    public void fillListBufferAtEnd(int var1, long[] var2, ListRowData[] var3, boolean var4);
    public void setRGIData(int var1, short[] var2);
    public void updateSlidingListRow(int var1, ListRowData var2, long var3);
    public void switchContext(int var1);
}
