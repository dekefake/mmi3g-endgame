/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CStubBaseDataBaseBaseD2Ev=0x0806ed34 _ZN17CStubBaseDataBaseD2Ev=0x0806efd8 */

class CStubBaseDataBaseBase {
public:
    ~CStubBaseDataBaseBase();

    int m_0;
};

class CStubBaseDataBase : public CStubBaseDataBaseBase {
public:
    ~CStubBaseDataBase();
};

CStubBaseDataBase::~CStubBaseDataBase()
{
}
