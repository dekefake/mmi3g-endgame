/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CSGTextToSpeechApiNamedObject2=0x095236e0 _ZN14CHBNamedObjectD2Ev=0x084814e8 _ZN30CSGTextToSpeechApiNamedObject2D1Ev=0x084879b4 _ZN30CSGTextToSpeechApiNamedObject2D0Ev=0x08488790 _ZdlPv=0x0807e414 _ZTV29CSGTextToSpeechApiNamedObject=0x095236c0 _ZN29CSGTextToSpeechApiNamedObjectD1Ev=0x08487c18 _ZN29CSGTextToSpeechApiNamedObjectD0Ev=0x084887bc */

#pragma interface

class CHBNamedObject {
public:
    virtual ~CHBNamedObject();
};

class CSGTextToSpeechApiNamedObject : public CHBNamedObject {
public:
    virtual ~CSGTextToSpeechApiNamedObject();
};

class CSGTextToSpeechApiNamedObject2 : public CHBNamedObject {
public:
    virtual ~CSGTextToSpeechApiNamedObject2();
};

CSGTextToSpeechApiNamedObject2::~CSGTextToSpeechApiNamedObject2()
{
}

CSGTextToSpeechApiNamedObject::~CSGTextToSpeechApiNamedObject()
{
}
