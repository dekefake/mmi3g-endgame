#ifndef GCFAPIS_H
#define GCFAPIS_H

#pragma interface

class CGcfApiBase {
public:
    CGcfApiBase();
    virtual ~CGcfApiBase();
};

class CSGBluetoothApiBase : public CGcfApiBase {
public:
    CSGBluetoothApiBase();
    virtual ~CSGBluetoothApiBase();
};

class CSGTextToSpeechApi : public CGcfApiBase {
public:
    CSGTextToSpeechApi();
    virtual ~CSGTextToSpeechApi();
};

class CSGObjectAccessApi : public CGcfApiBase {
public:
    CSGObjectAccessApi();
    virtual ~CSGObjectAccessApi();
};

class CSGTelDevDialUpApi : public CGcfApiBase {
public:
    CSGTelDevDialUpApi();
    virtual ~CSGTelDevDialUpApi();
};

class CSGTelDevVCardApi : public CGcfApiBase {
public:
    CSGTelDevVCardApi();
    virtual ~CSGTelDevVCardApi();
};

class CSGTelDevSMSApi : public CGcfApiBase {
public:
    CSGTelDevSMSApi();
    virtual ~CSGTelDevSMSApi();
};

class CSGTelDevVersionInfoApi : public CGcfApiBase {
public:
    CSGTelDevVersionInfoApi();
    virtual ~CSGTelDevVersionInfoApi();
};

class CSGTelDevPhoneApi : public CGcfApiBase {
public:
    CSGTelDevPhoneApi();
    virtual ~CSGTelDevPhoneApi();
};

class CSGTelDevSWUpdateApi : public CGcfApiBase {
public:
    CSGTelDevSWUpdateApi();
    virtual ~CSGTelDevSWUpdateApi();
};

class CSGTelDevDeviceDataApi : public CGcfApiBase {
public:
    CSGTelDevDeviceDataApi();
    virtual ~CSGTelDevDeviceDataApi();
};

#endif
