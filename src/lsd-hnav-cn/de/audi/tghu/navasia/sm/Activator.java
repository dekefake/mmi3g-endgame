/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.sm;
import de.audi.tghu.navasia.sm.NavAsiaSMM;
import de.audi.tghu.statemachine.AbstractSMM;
import de.audi.tghu.statemachine.AbstractSMMActivator;
public class Activator
extends AbstractSMMActivator {
    public void init() {
        this.smmList = new AbstractSMM[1];
        this.smmList[0] = new NavAsiaSMM(0, "main");
        this.reqActionProxies = new int[]{8, 10, 14, 20};
    }
}
