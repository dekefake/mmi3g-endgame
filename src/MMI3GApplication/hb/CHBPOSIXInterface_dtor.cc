/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CHBPOSIXInterfaceD1Ev=0x08c76bec */
class CHBPOSIXInterface {
public:
    void detach() __asm__("FUN_08c76b7c");
    ~CHBPOSIXInterface();

private:
    int m_0[56];
    int m_224;
    int m_228;
    int m_232[22];
    int m_320;
};

CHBPOSIXInterface::~CHBPOSIXInterface()
{
    detach();
    m_320 = 0;
    m_228 = 0;
    m_224 = 0;
}
