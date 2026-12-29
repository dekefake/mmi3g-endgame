/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CBrowserHttpStatusDataBaseC2Ev=0x08f66c0c _ZN22CBrowserHttpStatusDataC1ERK18CBrowserHttpStatus=0x083a5128 _ZN22CBrowserHttpStatusDataC1ERKS_=0x083b59a4 */

class CBrowserHttpStatus;

class CBrowserHttpStatusDataBase {
public:
    CBrowserHttpStatusDataBase();

    int m_0;
};

class CBrowserHttpStatusData : public CBrowserHttpStatusDataBase {
public:
    CBrowserHttpStatusData(const CBrowserHttpStatus &browserHttpStatus);
    CBrowserHttpStatusData(const CBrowserHttpStatusData &other);
};

CBrowserHttpStatusData::CBrowserHttpStatusData(const CBrowserHttpStatus &browserHttpStatus)
{
}

CBrowserHttpStatusData::CBrowserHttpStatusData(const CBrowserHttpStatusData &other)
{
}
