/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app.phonetic;
import de.audi.atip.log.LogChannel;
import de.audi.tghu.navasia.app.NavAsiaApplication;
import java.util.LinkedList;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.phonoconv.DSIPhonoConv;
import org.dsi.ifc.phonoconv.DSIPhonoConvListener;
public class KanjiPinYinConverterHandler
implements DSIPhonoConvListener {
    private LogChannel log;
    private DSIPhonoConv dsiPhonoConverter;
    private LinkedList conversionRequests = new LinkedList();
    private NavAsiaApplication navAsiaApplication;
    public KanjiPinYinConverterHandler(LogChannel logChannel, NavAsiaApplication navAsiaApplication) {
        this.log = logChannel;
        this.navAsiaApplication = navAsiaApplication;
    }
    public void setDSIPhonoConv(DSIPhonoConv dSIPhonoConv) {
        this.log.log(10000000, "KanjiPinYinConverterHandler#setDSIPhonoConv(): dsiPhonoConv: %1", (Object)dSIPhonoConv);
        this.dsiPhonoConverter = dSIPhonoConv;
    }
    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public void kanjiToPinYin(int n, String string) {
        this.log.log(10000000, "KanjiPinYinConverterHandler#kanjiToPinYin(): modelID, %2, kanji: %1", (Object)string, (long)n);
        if (this.dsiPhonoConverter == null) {
            this.log.log(10000, "KanjiPinYinConverterHandler#kanjiToPinYin(): dsi phono converter service not available!");
            return;
        }
        try {
            synchronized (this) {
                this.conversionRequests.addLast(new Object[]{new Integer(n), string});
                this.dsiPhonoConverter.kanjiToPinYin(string);
                // ** MonitorExit[var3_3] (shouldn't be in output)
            }
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "KanjiPinYinConverterHandler#kanjiToPinYin(): Exception on calling #kanjiToPinYin()");
        }
        {
            return;
        }
    }
    public void kanjiToPinYinResult(final String s, final String s2, final String s3, final String s4) {
        this.log.log(10000000, "KanjiPinYinConverterHandler#kanjiToPinYinResult(): kanji: %1, withTonePitch: %2, withoutTonePitch: %3, simplified: %4", s, s2, s3, s4);
        synchronized (this) {
            if (!this.conversionRequests.isEmpty()) {
                final Object[] array = (Object[])this.conversionRequests.removeFirst();
                int intValue = ((Integer)array[0]).intValue();
                final String s5 = (String)array[1];
                if (s.equals(s5)) {
                    this.navAsiaApplication.textChangedFreeTextSpeller(intValue, s, s3, s2, s4);
                    this.navAsiaApplication.keyTyped(intValue, true);
                }
                else {
                    this.log.log(10000, "KanjiPinYinConverterHandler#kanjiToPinYinResult(): requested kanji does not match received kanji!");
                }
            }
            else {
                this.log.log(10000, "KanjiPinYinConverterHandler#kanjiToPinYinResult(): received unrequested result!");
            }
        }
    }
    public void asyncException(int n, String string, int n2) {
        this.log.log(10000, "KanjiPinYinConverterHandler#asyncException(): errorCode: %2, errorMsg: %1, requestType: %3", (Object)string, (long)n, (long)n2);
    }
    private void handleDSIException(Exception exception, String string) {
        int n = 10000;
        if (exception instanceof DSIFatalException) {
            n = 1000;
        }
        this.log.log(n, string, (Throwable)exception);
    }
}
