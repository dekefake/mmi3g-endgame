/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CMediaPresListener=0x095f03e0 _ZN14CMediaListenerC2Ev=0x09186924 _ZN18CMediaPresListenerC1Ev=0x0877b894 */

#pragma interface

class CMediaListener {
public:
    CMediaListener();
    virtual ~CMediaListener();
};

class CMediaPresListener : public CMediaListener {
public:
    CMediaPresListener();
    virtual ~CMediaPresListener();
};

CMediaPresListener::CMediaPresListener()
{
}
