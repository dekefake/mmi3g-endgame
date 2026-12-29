/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CGAccessorMap=0x09a14e80 _ZN14CtemicscpMutexD1Ev=0x08084844 _ZN16CAccessorMapDataD1Ev=0x09355ef0 _ZN17CAccessorMapData2D1Ev=0x09355e78 _ZN13CGAccessorMapD1Ev=0x09355f68 */

#pragma interface

class CAccessorMapData {
public:
    ~CAccessorMapData();

    int m_0;
};

class CAccessorMapData2 {
public:
    ~CAccessorMapData2();

    int m_0;
};

class CtemicscpMutex {
public:
    ~CtemicscpMutex();

    int m_0;
};

class CGAccessorMap {
public:
    virtual ~CGAccessorMap();

private:
    CtemicscpMutex m_4;
    int m_8[8];
    CAccessorMapData2 m_40;
    int m_44[7];
    CAccessorMapData m_72;
    int m_76[7];
    CtemicscpMutex m_104;
};

CGAccessorMap::~CGAccessorMap()
{
}
