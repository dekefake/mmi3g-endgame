/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SCdmTracePart4 {
    int m_0;
    int m_4;
};

struct SCdmTraceValue {
    SCdmTraceValue *assign(const SCdmTraceValue *value) __asm__("FUN_08e94b24");

    int m_0;
    SCdmTracePart4 m_data;
};

SCdmTraceValue *SCdmTraceValue::assign(const SCdmTraceValue *value)
{
    m_0 = value->m_0;
    m_data = value->m_data;
    return this;
}
