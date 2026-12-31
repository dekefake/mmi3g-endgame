/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.hmi.evolution;
import de.audi.atip.base.AbstractHMIActivator;
import de.audi.atip.hmi.view.AbstractScreenFactory;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenFactory;
public class Activator
extends AbstractHMIActivator {
    public Activator() {
        super(8, "NavAsia", "Evolution");
    }
    protected AbstractScreenFactory getScreenFactory() {
        return NavAsiaScreenFactory.getInstance();
    }
}
