/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDmsViewClient {
public:
    void addRef() __asm__("FUN_08f5d7a0");
    void release() __asm__("FUN_08f5d848");

private:
    int m_0[9];

protected:
    int m_36;
};

class CHBDmsSqlClientView : public CHBDmsViewClient {
public:
    int doVf60() const __asm__("FUN_08f5d8ac");
    void addRef() __asm__("FUN_08f5f02c");
    void release() __asm__("FUN_08f5f04c");
    int vf60() const __asm__("FUN_08f5f06c");
};

int CHBDmsSqlClientView::doVf60() const
{
    return m_36;
}

void CHBDmsSqlClientView::addRef()
{
    CHBDmsViewClient::addRef();
}

void CHBDmsSqlClientView::release()
{
    CHBDmsViewClient::release();
}

int CHBDmsSqlClientView::vf60() const
{
    return doVf60();
}
