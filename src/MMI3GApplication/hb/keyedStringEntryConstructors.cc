/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SDiagEntry3C1ERK9CHBStringRKi=0x08fda79c _ZN13CGOpenGLEntryC1ERK9CHBStringRKi=0x08d0d4f0 _ZN13CSortedEntry9C1ERK9CHBStringRKi=0x085c9eac _ZN15CGcfHandlerPairC1ERK9CHBStringRKP16CGcfEventHandler=0x08f71e4c _ZN16CSwdlComMapEntryC1ERK9CHBStringRKi=0x086bcd1c _ZN19CHBSqlFunctionEntryC1ERK9CHBStringRKi=0x08309b64 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9SBtEntry2C1ERK9CHBStringRKi=0x08f603d8 */
#include "CHBString.h"

class CGcfEventHandler;

class CHBSqlFunctionEntry {
public:
    CHBSqlFunctionEntry(const CHBString &key, const int &value);

private:
    CHBString m_key;
    int m_value;
};

CHBSqlFunctionEntry::CHBSqlFunctionEntry(const CHBString &key, const int &value) : m_key(key), m_value(value)
{
}

class CSortedEntry9 {
public:
    CSortedEntry9(const CHBString &key, const int &value);

private:
    CHBString m_key;
    int m_value;
};

CSortedEntry9::CSortedEntry9(const CHBString &key, const int &value) : m_key(key), m_value(value)
{
}

class CSwdlComMapEntry {
public:
    CSwdlComMapEntry(const CHBString &key, const int &value);

private:
    CHBString m_key;
    int m_value;
};

CSwdlComMapEntry::CSwdlComMapEntry(const CHBString &key, const int &value) : m_key(key), m_value(value)
{
}

class CGOpenGLEntry {
public:
    CGOpenGLEntry(const CHBString &key, const int &value);

private:
    CHBString m_key;
    int m_value;
};

CGOpenGLEntry::CGOpenGLEntry(const CHBString &key, const int &value) : m_key(key), m_value(value)
{
}

class SBtEntry2 {
public:
    SBtEntry2(const CHBString &key, const int &value);

private:
    CHBString m_key;
    int m_value;
};

SBtEntry2::SBtEntry2(const CHBString &key, const int &value) : m_key(key), m_value(value)
{
}

class CGcfHandlerPair {
public:
    CGcfHandlerPair(const CHBString &key, CGcfEventHandler *const &handler);

private:
    CHBString m_key;
    CGcfEventHandler *m_handler;
};

CGcfHandlerPair::CGcfHandlerPair(const CHBString &key, CGcfEventHandler *const &handler) : m_key(key), m_handler(handler)
{
}

class SDiagEntry3 {
public:
    SDiagEntry3(const CHBString &key, const int &value);

private:
    CHBString m_key;
    int m_value;
};

SDiagEntry3::SDiagEntry3(const CHBString &key, const int &value) : m_key(key), m_value(value)
{
}
