/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV5K2f44=0x0971c97c _ZN6CHBJobC2Ev=0x08c78038 _ZN5K2f44C1Ev=0x089c2f44 */

#pragma interface

class CHBJob {
public:
    CHBJob();
    virtual ~CHBJob();
};

class K2f44 : public CHBJob {
public:
    K2f44();
    virtual ~K2f44();
};

K2f44::K2f44()
{
}
