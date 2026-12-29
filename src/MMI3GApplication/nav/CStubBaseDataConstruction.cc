/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CStubBaseData2BaseD2Ev=0x0806ecb8 _ZN14CStubBaseData2D1Ev=0x0806ecf4 _ZN17CStubBaseDataBaseD2Ev=0x0806efd8 _ZN13CStubBaseDataD1Ev=0x0806eff0 */

class CStubBaseDataBase {
public:
    ~CStubBaseDataBase();

    int m_0;
};

class CStubBaseData : public CStubBaseDataBase {
public:
    ~CStubBaseData();
};

class CStubBaseData2Base {
public:
    ~CStubBaseData2Base();

    int m_0;
};

class CStubBaseData2 : public CStubBaseData2Base {
public:
    ~CStubBaseData2();
};

CStubBaseData2::~CStubBaseData2()
{
}

CStubBaseData::~CStubBaseData()
{
}
