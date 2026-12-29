/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN29CStaticBlockListBaseData2BaseD2Ev=0x087488c0 _ZN25CStaticBlockListBaseData2D1Ev=0x087488d8 _ZN28CStaticBlockListBaseDataBaseD2Ev=0x08748988 _ZN24CStaticBlockListBaseDataD1Ev=0x087489a0 */

class CStaticBlockListBaseDataBase {
public:
    ~CStaticBlockListBaseDataBase();

    int m_0;
};

class CStaticBlockListBaseData : public CStaticBlockListBaseDataBase {
public:
    ~CStaticBlockListBaseData();
};

class CStaticBlockListBaseData2Base {
public:
    ~CStaticBlockListBaseData2Base();

    int m_0;
};

class CStaticBlockListBaseData2 : public CStaticBlockListBaseData2Base {
public:
    ~CStaticBlockListBaseData2();
};

CStaticBlockListBaseData2::~CStaticBlockListBaseData2()
{
}

CStaticBlockListBaseData::~CStaticBlockListBaseData()
{
}
