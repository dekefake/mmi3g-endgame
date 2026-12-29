/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBApiVersionC1Eii=0x08084d62 _ZN15CHBServiceLabelC1EPKc=0x08078b38 */

struct CHBApiVersion {
    int m_words[4];
    CHBApiVersion(int major, int minor);
};

struct CHBServiceLabel {
    int m_words[4];
    CHBServiceLabel(const char *s);
};

CHBApiVersion getAudioManagementApiVersion() __asm__("FUN_087e4898");
CHBApiVersion getAudioManagementApiVersion()
{
    return CHBApiVersion(7, 1);
}

CHBApiVersion getCarComfortApiVersion() __asm__("FUN_0884e048");
CHBApiVersion getCarComfortApiVersion()
{
    return CHBApiVersion(1, 0);
}

CHBApiVersion getCarKombiApiVersion() __asm__("FUN_0885cab0");
CHBApiVersion getCarKombiApiVersion()
{
    return CHBApiVersion(1, 0);
}

CHBApiVersion getDtcCollectorApiVersion() __asm__("FUN_0888d250");
CHBApiVersion getDtcCollectorApiVersion()
{
    return CHBApiVersion(1, 0);
}

CHBApiVersion getNetworkMasterDtcCollectorApiVersion() __asm__("FUN_0888e6d0");
CHBApiVersion getNetworkMasterDtcCollectorApiVersion()
{
    return CHBApiVersion(1, 0);
}

CHBApiVersion getCommonPresCtrlApiVersion() __asm__("FUN_088a0ad8");
CHBApiVersion getCommonPresCtrlApiVersion()
{
    return CHBApiVersion(0, 2);
}

CHBApiVersion getOnOffPresCtrlApiVersion() __asm__("FUN_088d9ac0");
CHBApiVersion getOnOffPresCtrlApiVersion()
{
    return CHBApiVersion(1, 0);
}

CHBApiVersion getTunerPresCtrlApiVersion() __asm__("FUN_08956124");
CHBApiVersion getTunerPresCtrlApiVersion()
{
    return CHBApiVersion(2, 0);
}

CHBApiVersion getTtsPresCtrlApiVersion() __asm__("FUN_089a75d4");
CHBApiVersion getTtsPresCtrlApiVersion()
{
    return CHBApiVersion(2, 0);
}

extern const char kDefaultServiceLabel[] __asm__("d_09a6b4c0");
CHBServiceLabel getDefaultServiceLabel() __asm__("FUN_088a1a40");
CHBServiceLabel getDefaultServiceLabel()
{
    return CHBServiceLabel(kDefaultServiceLabel);
}

void dispatchHBEvent(char *target, char *ev) __asm__("FUN_08076648");
extern char gAudioMgmtEventTarget[] __asm__("d_09cfb1d4");
void postAudioMgmtEvent(char *ev) __asm__("FUN_087e4850");
void postAudioMgmtEvent(char *ev)
{
    dispatchHBEvent(gAudioMgmtEventTarget, ev);
}

extern char gCommonEventTarget[] __asm__("d_09d002b8");
void postCommonServiceEvent(char *ev) __asm__("FUN_088a0aa0");
void postCommonServiceEvent(char *ev)
{
    dispatchHBEvent(gCommonEventTarget, ev);
}

extern char gIocEventTarget[] __asm__("d_09d01968");
void postIocServiceEvent(char *ev) __asm__("FUN_088d48ec");
void postIocServiceEvent(char *ev)
{
    dispatchHBEvent(gIocEventTarget, ev);
}
