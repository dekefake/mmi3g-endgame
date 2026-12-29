/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDmsViewClient {
public:
    void addRef() __asm__("FUN_08f5d7a0");
    void release() __asm__("FUN_08f5d848");

    int m_0;
};

class CHBDmsSqlClientView : public CHBDmsViewClient {
public:
    void doVf60() __asm__("FUN_08f5d8ac");
    void addRef() __asm__("FUN_08f5f02c");
    void release() __asm__("FUN_08f5f04c");
    void vf60() __asm__("FUN_08f5f06c");
};

void CHBDmsSqlClientView::addRef()
{
    CHBDmsViewClient::addRef();
}

void CHBDmsSqlClientView::release()
{
    CHBDmsViewClient::release();
}

void CHBDmsSqlClientView::vf60()
{
    doVf60();
}
