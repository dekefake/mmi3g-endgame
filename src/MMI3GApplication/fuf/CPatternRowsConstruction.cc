/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPatternRowsBaseD2Ev=0x08e669b8 _ZN12CPatternRowsD1Ev=0x08e677f8 */

class CPatternRowsBase {
public:
    ~CPatternRowsBase();

    int m_0;
};

class CPatternRows : public CPatternRowsBase {
public:
    ~CPatternRows();
    void clear() __asm__("FUN_08e677cc");
};

CPatternRows::~CPatternRows()
{
    clear();
}
