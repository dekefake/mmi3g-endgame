/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.infoasia.sm;
import de.audi.tghu.infoasia.sm.InfoAsiaSMM;
import de.audi.tghu.statemachine.AbstractSMM;
import de.audi.tghu.statemachine.AbstractSMMActivator;
public class Activator
extends AbstractSMMActivator {
    public void init() {
        this.smmList = new AbstractSMM[1];
        this.smmList[0] = new InfoAsiaSMM(0, "main");
        this.reqActionProxies = new int[]{8, 2, 14};
    }
}
