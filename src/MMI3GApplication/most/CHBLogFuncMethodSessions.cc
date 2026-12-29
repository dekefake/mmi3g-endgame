/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CHBMethodSessionC1EtP16CHBLogFuncMethod=0x08c66898 */
#pragma interface

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

class CHBSessionIndex {
public:
    void set(int index) __asm__("FUN_0809b566");
};

struct CHBFunctionSlot {
    int m_0[33];
    CHBSessionIndex m_index;
};

class CHBDataChannelSession {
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
    virtual int setFunctionId(unsigned short functionId);
};

class CHBLogFuncRemoveDataChannel {
public:
    int setFunctionId(unsigned short senderHandle, unsigned short functionId) __asm__("FUN_08c59cd4");

private:
    CHBDataChannelSession *session(unsigned short senderHandle, int first, int second, CHBFunctionSlot **slot) __asm__("FUN_08c65998");
};

int CHBLogFuncRemoveDataChannel::setFunctionId(unsigned short senderHandle, unsigned short functionId)
{
    int result = 0;
    CHBFunctionSlot *slot = 0;
    CHBDataChannelSession *found = session(senderHandle, 0, 6, &slot);
    if (found && slot) {
        slot->m_index.set(0);
        result = found->setFunctionId(functionId);
    }
    return result;
}

class CHBLogFuncMethod;

class CHBMethodSession {
public:
    CHBMethodSession(unsigned short senderHandle, CHBLogFuncMethod *method);

private:
    int m_data[76];
};

class CHBMethodSessionMap {
public:
    int insert(const unsigned short &senderHandle, CHBMethodSession *const &session) __asm__("FUN_08c683f8");
};

class CHBLogFuncMethod {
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void sessionCreated(CHBMethodSession *session);
    int acceptSession(unsigned short senderHandle) __asm__("FUN_08c68434");

private:
    CHBMethodSession *session(unsigned short senderHandle) __asm__("FUN_08c67528");

    int m_4[100];
    CHBMethodSessionMap m_sessions;
};

int CHBLogFuncMethod::acceptSession(unsigned short senderHandle)
{
    int isAccepted = 0;
    if (session(senderHandle) == 0 && senderHandle != 65535) {
        CHBMethodSession *created = new CHBMethodSession(senderHandle, this);
        if (created) {
            sessionCreated(created);
            m_sessions.insert(senderHandle, created);
            isAccepted = 1;
        }
    }
    return isAccepted;
}
