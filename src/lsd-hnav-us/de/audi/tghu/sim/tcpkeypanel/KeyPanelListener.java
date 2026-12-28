package de.audi.tghu.sim.tcpkeypanel;

public interface KeyPanelListener {
    public void updateKeyEvent(short var1, int var2);

    public void updateEncoderEvent(short var1, short var2);
}
