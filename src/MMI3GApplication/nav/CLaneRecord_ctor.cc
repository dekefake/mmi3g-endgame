/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CLaneRecordC1Ev=0x082e86f0 */
class CLaneRecord {
public:
    int reset2372() __asm__("FUN_082e86da");
    CLaneRecord();

private:
    int m_0[594];
    int m_2376;
};

CLaneRecord::CLaneRecord()
{
    m_2376 = 0;
    reset2372();
}
