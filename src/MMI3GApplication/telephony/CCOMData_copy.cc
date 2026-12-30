/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z10copyMemoryPvPKvj=0x08049910 _ZN12CCOMDataBaseC2Ev=0x0809b444 _ZN8CCOMDataC1ERKS_=0x086d86e8 _ZTV8CCOMData=0x095cbf68 _Znaj=0x0807e760 */
#pragma interface

void *copyMemory(void *to, const void *from, unsigned size);

class CCOMDataBase {
public:
    CCOMDataBase();
    virtual void vf00();
};

class CCOMData : public CCOMDataBase {
public:
    CCOMData(const CCOMData &data);

private:
    char *m_data;
    int m_size;
    int m_12;
    int m_type;
};

CCOMData::CCOMData(const CCOMData &data) : m_size(data.m_size), m_type(data.m_type)
{
    m_data = new char[data.m_size];
    copyMemory(m_data, data.m_data, m_size);
}
