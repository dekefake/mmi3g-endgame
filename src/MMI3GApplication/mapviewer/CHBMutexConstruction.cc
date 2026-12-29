/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8CHBMutexC1Ev=0x08081b74 _ZN8CHBMutexD1Ev=0x08081b8c */

class CHBMutex {
public:
    CHBMutex();
    ~CHBMutex();
};

int pthread_mutex_destroy(CHBMutex *mutex) __asm__("FUN_0804c6c8");
int pthread_mutex_init(CHBMutex *mutex, const void *attributes) __asm__("FUN_0804cbb4");

CHBMutex::CHBMutex()
{
    pthread_mutex_init(this, 0);
}

CHBMutex::~CHBMutex()
{
    pthread_mutex_destroy(this);
}
