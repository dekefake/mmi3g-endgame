/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.infoasia.hmi.evolution;
import de.audi.atip.base.AbstractHMIActivator;
import de.audi.atip.hmi.view.AbstractScreenFactory;
import de.audi.tghu.infoasia.hmi.evolution.InfoAsiaScreenFactory;
public class Activator
extends AbstractHMIActivator {
    public Activator() {
        super(9, "InfoAsia", "Evolution");
    }
    protected AbstractScreenFactory getScreenFactory() {
        return InfoAsiaScreenFactory.getInstance();
    }
}
