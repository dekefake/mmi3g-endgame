/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#pragma interface

class CGTelCall {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual int isActive();
};

class CGTelCallList {
public:
    CGTelCall *&operator[](int index) const __asm__("FUN_0807193c");
};

class CGTelCallHandler {
public:
    int isActive(const CGTelCallList &calls, int index) const __asm__("FUN_08c63a44");

private:
    int m_0[106];
    int m_count;
};

int CGTelCallHandler::isActive(const CGTelCallList &calls, int index) const
{
    int isActive = 0;
    if (index < m_count)
        isActive = calls[index]->isActive();
    return isActive;
}
