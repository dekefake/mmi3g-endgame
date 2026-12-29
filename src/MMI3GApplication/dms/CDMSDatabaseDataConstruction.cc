/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CDMSDatabaseDataBaseD2Ev=0x085c0b50 _ZN16CDMSDatabaseDataD1Ev=0x085c0b68 */

class CDMSDatabaseDataBase {
public:
    ~CDMSDatabaseDataBase();

    int m_0;
};

class CDMSDatabaseData : public CDMSDatabaseDataBase {
public:
    ~CDMSDatabaseData();
};

CDMSDatabaseData::~CDMSDatabaseData()
{
}
