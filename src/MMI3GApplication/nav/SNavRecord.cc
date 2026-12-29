/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SNavRecordC1Ev=0x082cdfe2 */

class SNavRecord {
public:
    SNavRecord();

private:
    int m_0;
    int m_4;
    int m_8;
};

SNavRecord::SNavRecord()
    : m_0(0), m_4(-1), m_8(0)
{
}
