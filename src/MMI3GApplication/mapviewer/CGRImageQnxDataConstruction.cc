/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CRImageQnxDataBaseD2Ev=0x08d11a48 _ZN15CGRImageQnxDataD1Ev=0x08d11a6c */

class CRImageQnxDataBase {
public:
    ~CRImageQnxDataBase();

    int m_0;
};

class CGRImageQnxData : public CRImageQnxDataBase {
public:
    ~CGRImageQnxData();
};

CGRImageQnxData::~CGRImageQnxData()
{
}
