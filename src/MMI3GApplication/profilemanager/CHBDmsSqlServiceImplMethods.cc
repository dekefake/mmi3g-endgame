/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDmsError;

class CHBDmsSqlStub {
public:
    void vf10() __asm__("FUN_0832d990");

    int m_0[30];
};

class CHBDmsStub {
public:
    void setStatus(const CHBDmsError &status) __asm__("FUN_08330970");

    int m_0;
};

class CHBDmsSqlStateMachine {
public:
    void shutdown() __asm__("FUN_0831713c");

    int m_0;
};

class CHBDmsSqlServiceImpl : public CHBDmsSqlStub {
public:
    void setStatus(const CHBDmsError &status) __asm__("FUN_08305dd8");
    void shutdown() __asm__("FUN_083063f8");
    void vf10() __asm__("FUN_08308a18");

private:
    CHBDmsStub m_status;
    int m_124[151];
    CHBDmsSqlStateMachine m_728;
};

void CHBDmsSqlServiceImpl::setStatus(const CHBDmsError &status)
{
    m_status.setStatus(status);
}

void CHBDmsSqlServiceImpl::shutdown()
{
    m_728.shutdown();
}

void CHBDmsSqlServiceImpl::vf10()
{
    CHBDmsSqlStub::vf10();
}
