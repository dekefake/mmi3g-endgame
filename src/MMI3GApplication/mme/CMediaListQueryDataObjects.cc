/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CMediaListQueryDataBaseD2Ev=0x087719cc _ZN19CMediaListQueryDataD1Ev=0x087719e4 */

class CMediaListQueryDataBase {
public:
    ~CMediaListQueryDataBase();

    int m_0;
};

class CMediaListQueryData : public CMediaListQueryDataBase {
public:
    ~CMediaListQueryData();
};

CMediaListQueryData::~CMediaListQueryData()
{
}
