/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CMmeObject=0x09629cec _ZN16CFolderPathQueryD2Ev=0x087db4f0 _ZN10CMmeObjectD1Ev=0x087d5d20 _ZN10CMmeObjectD0Ev=0x087d5d40 _ZdlPv=0x0807e414 */

#pragma interface

class CFolderPathQuery {
public:
    virtual ~CFolderPathQuery();
};

class CMmeObject : public CFolderPathQuery {
public:
    virtual ~CMmeObject();
};

CMmeObject::~CMmeObject()
{
}
