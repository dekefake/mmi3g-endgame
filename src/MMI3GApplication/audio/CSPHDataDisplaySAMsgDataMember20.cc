/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CCOMByteListC2ERK12CChannelList=0x08085a24 _ZN32CSPHDataDisplaySAMsgDataMember20C1ERK12CChannelList=0x090c3028 */

class CChannelList;

class CCOMByteList {
public:
    CCOMByteList(const CChannelList &value);
};

class CSPHDataDisplaySAMsgDataMember20 : public CCOMByteList {
public:
    CSPHDataDisplaySAMsgDataMember20(const CChannelList &);
};

CSPHDataDisplaySAMsgDataMember20::CSPHDataDisplaySAMsgDataMember20(const CChannelList &value)
    : CCOMByteList(value)
{
}
