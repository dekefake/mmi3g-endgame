/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CStaticBlockListBaseData2BaseBaseD2Ev=0x087486e8 _ZN29CStaticBlockListBaseData2BaseD2Ev=0x087488c0 _ZN32CStaticBlockListBaseDataBaseBaseD2Ev=0x08748740 _ZN28CStaticBlockListBaseDataBaseD2Ev=0x08748988 */

class CStaticBlockListBaseData2BaseBase {
public:
    ~CStaticBlockListBaseData2BaseBase();

    int m_0;
};

class CStaticBlockListBaseData2Base : public CStaticBlockListBaseData2BaseBase {
public:
    ~CStaticBlockListBaseData2Base();
};

class CStaticBlockListBaseDataBaseBase {
public:
    ~CStaticBlockListBaseDataBaseBase();

    int m_0;
};

class CStaticBlockListBaseDataBase : public CStaticBlockListBaseDataBaseBase {
public:
    ~CStaticBlockListBaseDataBase();
};

CStaticBlockListBaseData2Base::~CStaticBlockListBaseData2Base()
{
}

CStaticBlockListBaseDataBase::~CStaticBlockListBaseDataBase()
{
}
