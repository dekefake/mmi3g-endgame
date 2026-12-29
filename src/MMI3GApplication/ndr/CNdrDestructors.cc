/* cflags: -gcc=3.4 -O3 -falign-functions=2 -falign-jumps=1 -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-regmove -fno-rerun-cse-after-loop -fno-gcse -fno-inline-functions -fno-builtin */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTVN3Ndr11INdrChannelE=0x0992e738 _ZN3Ndr11INdrChannelD0Ev=0x08f5397c _ZTV7CNdrLog=0x0992f3e0 _ZN7CNdrLogD0Ev=0x08f57000 _ZTVN3Ndr14CNdrConnectionE=0x0992f744 _ZN3Ndr14CNdrConnectionD0Ev=0x08f5885c */
#pragma interface

namespace Ndr {
struct INdrChannel {
    virtual ~INdrChannel();
};
INdrChannel::~INdrChannel() {}

struct CNdrConnection {
    virtual ~CNdrConnection();
};
CNdrConnection::~CNdrConnection() {}
}

struct CNdrLog {
    virtual ~CNdrLog();
};
CNdrLog::~CNdrLog() {}
