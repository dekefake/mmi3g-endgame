/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SDtcpRecordC1Ev=0x0843d358 */

struct SDtcpRecord {
    SDtcpRecord();

    signed char m_0;
    signed char m_1;
};
SDtcpRecord::SDtcpRecord() : m_0(0), m_1(0)
{
}
