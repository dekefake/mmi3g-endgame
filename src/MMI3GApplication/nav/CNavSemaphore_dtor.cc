/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavSemaphoreD1Ev=0x08e88454 */

class CHBMutexPair {
public:
    void release() __asm__("FUN_08095ec8");
};

class CNavSemaphore : public CHBMutexPair {
public:
    ~CNavSemaphore();

private:
    int m_data;
};

CNavSemaphore::~CNavSemaphore()
{
    release();
}
