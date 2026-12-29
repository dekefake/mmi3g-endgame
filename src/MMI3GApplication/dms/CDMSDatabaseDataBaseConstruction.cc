/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CDMSDatabaseDataBaseBaseD2Ev=0x085c0ae8 _ZN20CDMSDatabaseDataBaseD2Ev=0x085c0b50 */

class CDMSDatabaseDataBaseBase {
public:
    ~CDMSDatabaseDataBaseBase();

    int m_0;
};

class CDMSDatabaseDataBase : public CDMSDatabaseDataBaseBase {
public:
    ~CDMSDatabaseDataBase();
};

CDMSDatabaseDataBase::~CDMSDatabaseDataBase()
{
}
