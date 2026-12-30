#ifndef CPHONEBOOKFUNCTIONS_H
#define CPHONEBOOKFUNCTIONS_H

#pragma interface

class CHBFunctionMotherPrimary {
public:
    virtual ~CHBFunctionMotherPrimary();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();

protected:
    int m_4[128];
};

class CHBFunctionMotherSecondary {
public:
    virtual void vf00();
};

class CHBFunctionPropMotherArray : public CHBFunctionMotherPrimary, public CHBFunctionMotherSecondary {
public:
    virtual ~CHBFunctionPropMotherArray();
};

class CPhonebookFunction400 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction400();
};

class CPhonebookFunction410 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction410();
};

class CPhonebookFunction420 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction420();
};

class CPhonebookFunction430 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction430();
};

class CPhonebookFunction500 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction500();
};

class CPhonebookFunction600 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction600();
};

class CPhonebookFunction700 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction700();
};

#endif
