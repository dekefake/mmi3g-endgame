/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSwdlFileNameDataBaseD2Ev=0x086ec554 _ZN17CSwdlFileNameDataD1Ev=0x086ec56c */

class CSwdlFileNameDataBase {
public:
    ~CSwdlFileNameDataBase();

    int m_0;
};

class CSwdlFileNameData : public CSwdlFileNameDataBase {
public:
    ~CSwdlFileNameData();
};

CSwdlFileNameData::~CSwdlFileNameData()
{
}
