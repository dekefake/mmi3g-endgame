/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN14CSGBrowserImplC1Ev=0x083a12f4 */

void *operator new(unsigned size) throw();

class CSGBrowserInterface {
private:
    int m_0[33];
};

class CHBObject {
private:
    int m_0[238];
};

class CSGBrowserImpl : public CSGBrowserInterface, public CHBObject {
public:
    CSGBrowserImpl();
};

CHBObject *createCSGBrowserImpl() __asm__("FUN_0805049c");

CHBObject *createCSGBrowserImpl()
{
    return new CSGBrowserImpl;
}
