/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_cdmMutex=0x08236ed8 _GLOBAL__I_cdmMutex=0x08236ebc _Z41__static_initialization_and_destruction_0ii=0x08236e74 _ZN9CCdmMutexD1Ev=0x08cc4900 cdmMutex=0x09bdeb40 */
class CCdmMutex {
public:
    CCdmMutex() : m_mutex(0) {}
    ~CCdmMutex();

private:
    void *m_mutex;
};

CCdmMutex cdmMutex;
