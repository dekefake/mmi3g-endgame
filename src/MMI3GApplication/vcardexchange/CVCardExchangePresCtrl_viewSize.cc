/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CADBSizeCallbackC1EP22CVCardExchangePresCtrli=0x088a0a54 */
void *operator new(unsigned size) throw();

class CVCardExchangePresCtrl;

class CADBSizeCallback {
public:
    CADBSizeCallback(CVCardExchangePresCtrl *control, int view);

private:
    int m_0[4];
};

class CADBCallbackQueue {
public:
    int post(CADBSizeCallback *callback) __asm__("FUN_08883278");

private:
    int m_0;
};

class CVCardExchangePresCtrl {
public:
    int requestViewSize(int view) __asm__("FUN_088a0e44");

private:
    int m_0[354];
    CADBCallbackQueue m_queue;
};

int CVCardExchangePresCtrl::requestViewSize(int view)
{
    CADBSizeCallback *callback = new CADBSizeCallback(this, view);
    return m_queue.post(callback);
}
