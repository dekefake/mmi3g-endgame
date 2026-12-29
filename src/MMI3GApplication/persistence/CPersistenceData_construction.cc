/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPersistenceDataC1Ei=0x08386b84 */

class CPersistenceData {
public:
    CPersistenceData(int value);

    char m_unused0[4];
    int m_4;
    int m_8;
    signed char m_12;
};

void hbListInit(CPersistenceData *, int) __asm__("FUN_0808489c");
int update(int) __asm__("FUN_0807e760");

CPersistenceData::CPersistenceData(int value)
{
    hbListInit(this, value);
    m_8 = update(m_4);
    m_12 = 0;
}
