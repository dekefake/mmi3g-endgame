package de.audi.tghu.diag.sw;

import de.audi.atip.error.DumpInfoProvider;
import de.audi.tghu.diag.sw.SwDiagManager;
import java.io.PrintStream;

public class SwDiagDumpInfo
implements DumpInfoProvider {
    SwDiagManager swDiag = null;

    SwDiagDumpInfo(SwDiagManager swDiagManager) {
        this.swDiag = swDiagManager;
    }

    public String getName() {
        return "SwDiagnose";
    }

    public void dump(PrintStream printStream, String string) {
        if (this.swDiag != null) {
            String[] stringArray = this.swDiag.getGlobalDump();
            for (int i = 0; i < stringArray.length; ++i) {
                printStream.println(stringArray[i]);
            }
        }
    }
}
