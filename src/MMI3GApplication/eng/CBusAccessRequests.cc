/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CLinAccess5setIdEt=0x08917ea0 _ZN10CLinAccess7setDataERK16CHBMessageStream=0x08917eec _ZN12CFrontAccess5setIdEt=0x089058d8 _ZN12CFrontAccess7setDataERK16CHBMessageStream=0x08905924 _ZN12COnOffAccess5setIdEt=0x08909ac8 _ZN12COnOffAccess7setDataERK16CHBMessageStream=0x08909b14 _ZN14CGatewayAccess5setIdEt=0x08907dbc _ZN14CGatewayAccess7setDataERK16CHBMessageStream=0x08907e08 _ZN18CPersistenceAccess5setIdEt=0x0890c1c8 _ZN18CPersistenceAccess7setDataERK16CHBMessageStream=0x0890c214 */
#include "../most/CMostRequestFunction.h"

class CFrontAccess : public CMostPropertyRequest {
public:
    int setId(unsigned short id);
    int setData(const CHBMessageStream &data);

private:
    CHBParaNumber m_id;
    CHBParaStream m_data;
};

int CFrontAccess::setId(unsigned short id)
{
    int changed = m_id.set(id);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(2);
    }
    return changed;
}

int CFrontAccess::setData(const CHBMessageStream &data)
{
    int changed = m_data.set(data);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

class CGatewayAccess : public CMostPropertyRequest {
public:
    int setId(unsigned short id);
    int setData(const CHBMessageStream &data);

private:
    CHBParaNumber m_id;
    CHBParaStream m_data;
};

int CGatewayAccess::setId(unsigned short id)
{
    int changed = m_id.set(id);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(2);
    }
    return changed;
}

int CGatewayAccess::setData(const CHBMessageStream &data)
{
    int changed = m_data.set(data);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

class COnOffAccess : public CMostPropertyRequest {
public:
    int setId(unsigned short id);
    int setData(const CHBMessageStream &data);

private:
    CHBParaNumber m_id;
    CHBParaStream m_data;
};

int COnOffAccess::setId(unsigned short id)
{
    int changed = m_id.set(id);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(2);
    }
    return changed;
}

int COnOffAccess::setData(const CHBMessageStream &data)
{
    int changed = m_data.set(data);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

class CPersistenceAccess : public CMostPropertyRequest {
public:
    int setId(unsigned short id);
    int setData(const CHBMessageStream &data);

private:
    CHBParaNumber m_id;
    CHBParaStream m_data;
};

int CPersistenceAccess::setId(unsigned short id)
{
    int changed = m_id.set(id);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(2);
    }
    return changed;
}

int CPersistenceAccess::setData(const CHBMessageStream &data)
{
    int changed = m_data.set(data);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

class CLinAccess : public CMostPropertyRequest {
public:
    int setId(unsigned short id);
    int setData(const CHBMessageStream &data);

private:
    CHBParaNumber m_id;
    int m_448[17];
    CHBParaStream m_data;
};

int CLinAccess::setId(unsigned short id)
{
    int changed = m_id.set(id);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(2);
    }
    return changed;
}

int CLinAccess::setData(const CHBMessageStream &data)
{
    int changed = m_data.set(data);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}
