/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CBrowserHttpStatusD2Ev=0x08f66c20 _ZN22CBrowserHttpStatusDataD1Ev=0x083a513c */

class CBrowserHttpStatus {
public:
    ~CBrowserHttpStatus();

    int m_0;
};

class CBrowserHttpStatusData : public CBrowserHttpStatus {
public:
    ~CBrowserHttpStatusData();
};

CBrowserHttpStatusData::~CBrowserHttpStatusData()
{
}
