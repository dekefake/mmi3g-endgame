/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CRecorderRequests=0x0960390c _ZN17CRecorderRequestsD1Ev=0x087a4b08 */

#pragma interface

class CRecorderRequests {
public:
    virtual ~CRecorderRequests();
};

CRecorderRequests::~CRecorderRequests()
{
}
