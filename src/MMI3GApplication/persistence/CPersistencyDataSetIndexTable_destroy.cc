/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN29CPersistencyDataSetIndexTableD0Ev=0x08c7b7e4 _ZTV29CPersistencyDataSetIndexTable=0x09808088 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CPersistencyDataSetIndexTable {
public:
    virtual ~CPersistencyDataSetIndexTable();

private:
    int m_4[6];
    char *m_28;
    int m_32[4];
    char *m_48;
};

CPersistencyDataSetIndexTable::~CPersistencyDataSetIndexTable()
{
    delete[] m_48;
    m_48 = 0;
    delete[] m_28;
    m_28 = 0;
}
