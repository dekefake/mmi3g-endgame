package de.audi.tghu.dsitrace;

import de.audi.tghu.dsitrace.AbstractListenerTraceProxy;
import de.audi.tghu.dsitrace.Buffer;
import de.audi.tghu.dsitrace.ITraceRegistry;
import de.audi.tghu.dsitrace.TransportUtils;
import de.audi.tghu.dsitrace.Transport_modelapi;
import java.util.Dictionary;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.modelapi.DSIModelAPIListener;
import org.dsi.ifc.modelapi.ListRowData;

public final class DSIModelAPIListenerProxy
extends AbstractListenerTraceProxy
implements DSIModelAPIListener {

    public DSIModelAPIListenerProxy(ITraceRegistry iTraceRegistry, int n, Object object, Dictionary dictionary) {
        super(iTraceRegistry, n, object, dictionary);
        this.yySetTypeName(org.dsi.ifc.modelapi.DSIModelAPIListener.class.getName());
    }

    public DSIModelAPIListenerProxy(ITraceRegistry iTraceRegistry, DSIListener dSIListener, int n) {
        super(iTraceRegistry, dSIListener, n);
        this.yySetTypeName(org.dsi.ifc.modelapi.DSIModelAPIListener.class.getName());
    }

    public void showScreen(int n, boolean bl) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "showScreen");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).showScreen(n, bl);
    }

    public void showInfoScreen(int n, boolean bl) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "showInfoScreen");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).showInfoScreen(n, bl);
    }

    public void showPopup(int n) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "showPopup");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).showPopup(n);
    }

    public void removePopup() {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "removePopup");
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).removePopup();
    }

    public void setVisible(int n, boolean bl) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setVisible");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setVisible(n, bl);
    }

    public void setLabel(int n, String string) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setLabel");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packString(buffer, string);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setLabel(n, string);
    }

    public void setModelEnabled(int n, boolean bl) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setModelEnabled");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setModelEnabled(n, bl);
    }

    public void setChoiceValue(int n, int n2) {
        int n3 = this.yyTraceMode;
        if (n3 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setChoiceValue");
                if (n3 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n2);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setChoiceValue(n, n2);
    }

    public void setTextfield(int n, String string) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setTextfield");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packString(buffer, string);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setTextfield(n, string);
    }

    public void setRangeLimits(int n, int n2, int n3) {
        int n4 = this.yyTraceMode;
        if (n4 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setRangeLimits");
                if (n4 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n2);
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n3);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setRangeLimits(n, n2, n3);
    }

    public void setRangeValue(int n, int n2) {
        int n3 = this.yyTraceMode;
        if (n3 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setRangeValue");
                if (n3 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n2);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setRangeValue(n, n2);
    }

    public void setText(int n, String string, String string2) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setText");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packString(buffer, string);
                    buffer.append("|");
                    TransportUtils.packString(buffer, string2);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setText(n, string, string2);
    }

    public void setMatchSpellerData(int n, String string, String string2, String string3, boolean bl, int n2) {
        int n3 = this.yyTraceMode;
        if (n3 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setMatchSpellerData");
                if (n3 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packString(buffer, string);
                    buffer.append("|");
                    TransportUtils.packString(buffer, string2);
                    buffer.append("|");
                    TransportUtils.packString(buffer, string3);
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl);
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n2);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setMatchSpellerData(n, string, string2, string3, bl, n2);
    }

    public void setMatchCount(int n, int n2) {
        int n3 = this.yyTraceMode;
        if (n3 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setMatchCount");
                if (n3 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n2);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setMatchCount(n, n2);
    }

    public void setMetricsInvalid(int n) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setMetricsInvalid");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setMetricsInvalid(n);
    }

    public void setMetricsValue(int n, long l) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setMetricsValue");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packLong(buffer, l);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setMetricsValue(n, l);
    }

    public void setListData(int n, ListRowData[] listRowDataArray) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setListData");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    Transport_modelapi.packListRowDataArray(buffer, listRowDataArray);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setListData(n, listRowDataArray);
    }

    public void setSelected(int n, long l) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setSelected");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packLong(buffer, l);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setSelected(n, l);
    }

    public void setSlidingListData(int n, long[] lArray, ListRowData[] listRowDataArray, boolean bl, boolean bl2) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setSlidingListData");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packLongArray(buffer, lArray);
                    buffer.append("|");
                    Transport_modelapi.packListRowDataArray(buffer, listRowDataArray);
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl);
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl2);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setSlidingListData(n, lArray, listRowDataArray, bl, bl2);
    }

    public void fillListBufferAtStart(int n, long[] lArray, ListRowData[] listRowDataArray, boolean bl) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "fillListBufferAtStart");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packLongArray(buffer, lArray);
                    buffer.append("|");
                    Transport_modelapi.packListRowDataArray(buffer, listRowDataArray);
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).fillListBufferAtStart(n, lArray, listRowDataArray, bl);
    }

    public void fillListBufferAtEnd(int n, long[] lArray, ListRowData[] listRowDataArray, boolean bl) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "fillListBufferAtEnd");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packLongArray(buffer, lArray);
                    buffer.append("|");
                    Transport_modelapi.packListRowDataArray(buffer, listRowDataArray);
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).fillListBufferAtEnd(n, lArray, listRowDataArray, bl);
    }

    public void setRGIData(int n, short[] sArray) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setRGIData");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packShortArray(buffer, sArray);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).setRGIData(n, sArray);
    }

    public void updateSlidingListRow(int n, ListRowData listRowData, long l) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "updateSlidingListRow");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    Transport_modelapi.packListRowData(buffer, listRowData);
                    buffer.append("|");
                    TransportUtils.packLong(buffer, l);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).updateSlidingListRow(n, listRowData, l);
    }

    public void switchContext(int n) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "switchContext");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSIModelAPIListener)this.yyDestService).switchContext(n);
    }
}

