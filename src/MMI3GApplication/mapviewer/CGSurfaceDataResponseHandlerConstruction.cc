/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CGSurfaceDataResponseHandler=0x09a13224 _ZN28CGSurfaceDataResponseHandlerD1Ev=0x09348410 */

#pragma interface

class CGSurfaceDataResponseHandler {
public:
    virtual ~CGSurfaceDataResponseHandler();

private:
    int m_4[3];
    int m_16;
};

CGSurfaceDataResponseHandler::~CGSurfaceDataResponseHandler()
{
    m_16 = 0;
}
