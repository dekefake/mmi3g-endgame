/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CMediaClientC1EPKc=0x08767fb8 */

void *operator new(unsigned size) throw();

extern const char s_name[] __asm__("d_09d01ae4");

class CMediaClientBase {
private:
    int m_0[155];
};

class CHBObject {
private:
    int m_0[320];
};

class CMediaClient : public CMediaClientBase, public CHBObject {
public:
    CMediaClient(const char *name);
};

CHBObject *createCMediaClient() __asm__("FUN_0804dd48");

CHBObject *createCMediaClient()
{
    return new CMediaClient(s_name);
}
