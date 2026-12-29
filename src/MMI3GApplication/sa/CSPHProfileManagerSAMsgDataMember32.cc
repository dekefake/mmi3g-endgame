/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CCOMVersionListC2ERKS_=0x080bbb08 _ZN35CSPHProfileManagerSAMsgDataMember32C1ERK15CCOMVersionList=0x090f17f8 */


class CCOMVersionList {
public:
    CCOMVersionList(const CCOMVersionList &other);
};

class CSPHProfileManagerSAMsgDataMember32 : public CCOMVersionList {
public:
    CSPHProfileManagerSAMsgDataMember32(const CCOMVersionList &other);
};

CSPHProfileManagerSAMsgDataMember32::CSPHProfileManagerSAMsgDataMember32(const CCOMVersionList &other)
    : CCOMVersionList(other)
{
}
