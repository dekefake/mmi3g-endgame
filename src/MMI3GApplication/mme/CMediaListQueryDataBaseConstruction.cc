/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CMediaListQueryDataBaseBaseD2Ev=0x0876f930 _ZN23CMediaListQueryDataBaseD2Ev=0x087719cc */

class CMediaListQueryDataBaseBase {
public:
    ~CMediaListQueryDataBaseBase();

    int m_0;
};

class CMediaListQueryDataBase : public CMediaListQueryDataBaseBase {
public:
    ~CMediaListQueryDataBase();
};

CMediaListQueryDataBase::~CMediaListQueryDataBase()
{
}
