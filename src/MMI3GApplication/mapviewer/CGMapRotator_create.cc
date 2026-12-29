/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _Znwj=0x0807e738 _ZTV12CGMapRotator=0x09a16e44 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN12CGMapRotatorC1EP12CGRotatedMap=0x0935ec7c */
#pragma interface

void *operator new(unsigned size) throw();

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual void v0();

private:
    int m_4[3];
};

class CHBTimer {
public:
    CHBTimer(CHBTimerListener *listener);

private:
    int m_data[4];
};

struct CGRotatedMap {
    int m_0[9844];
    short m_heading;
};

class CGMapRotator : public CHBTimerListener {
public:
    CGMapRotator(CGRotatedMap *map);
    virtual void v0();

private:
    CGRotatedMap *m_map;
    CHBTimer m_timer;
    short m_36;
    short m_heading;
    int m_40;
    int m_44;
};

CGMapRotator::CGMapRotator(CGRotatedMap *map) : m_map(map), m_timer(this), m_36(0), m_heading(map->m_heading), m_40(0), m_44(0)
{
}

class CGMapServiceFactory {
public:
    CGMapRotator *createMapRotator(CGRotatedMap *map) __asm__("FUN_08d33388");
};

CGMapRotator *CGMapServiceFactory::createMapRotator(CGRotatedMap *map)
{
    return new CGMapRotator(map);
}
