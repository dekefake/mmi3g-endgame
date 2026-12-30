/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CLaneSetDataD1Ev=0x082bc618 */

class CLaneSetData {
public:
    ~CLaneSetData();

private:
    int m_0;
};

CLaneSetData::~CLaneSetData()
{
    m_0 = 0;
}
