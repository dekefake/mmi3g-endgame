#ifndef CSGOBJECTACCESSAPI_H
#define CSGOBJECTACCESSAPI_H

#pragma interface

#include "CGcfApiBase.h"

template <> CHBList<int>::CHBList();
template <> CHBList<int>::~CHBList();
template <> CHBList<CHBList<CHBString> >::CHBList();
template <> CHBList<CHBList<CHBString> >::~CHBList();

class CSGObjectAccessResult : public CGcfEnum {
public:
    CSGObjectAccessResult();
    virtual ~CSGObjectAccessResult();
    int value() const __asm__("FUN_0849400c");

private:
    int m_4[2];
};

class CSGObjectAccessState : public CGcfEnum {
public:
    CSGObjectAccessState();
    virtual ~CSGObjectAccessState();
    int value() const __asm__("FUN_08494150");

private:
    int m_4;
    int m_8;
};

class CSGObjectAccessApi : public CGcfApiBase {
public:
    CSGObjectAccessApi(CGScpApi *client, const CHBString &name, int ownsClient);
    virtual ~CSGObjectAccessApi();
    virtual void Resp_GetDBFilename(const CHBString &filename, const int &result, int status, int cookie);
    virtual void Resp_GetStatus(const int &state, const int &result, int status, int cookie);
    virtual void Resp_Compress(const int &result, int status, int cookie);
    virtual void Resp_DevGroup_GetCount(const int &numberOfRecords, const int &result, int status, int cookie);
    virtual void Resp_DevGroup_GetIDs(const int &tag, const CHBList<int> &idList, const int &result, int status,
                                      int cookie);
    virtual void Resp_DevGroup_Get(const CHBString &devGroup, const int &result, int status, int cookie);
    virtual void Resp_DevGroup_GetID(const int &devGroupId, const int &result, int status, int cookie);
    virtual void Resp_DevGroup_Delete(const int &result, int status, int cookie);
    virtual void Resp_DevGroup_DeleteAll(const int &result, int status, int cookie);
    virtual void Resp_DevGroup_Set(const int &result, int status, int cookie);
    virtual void Resp_DevGroup_Add(const int &devGroupId, const int &result, int status, int cookie);
    virtual void Resp_Device_GetCount(const int &numberOfRecords, const int &result, int status, int cookie);
    virtual void Resp_Device_GetIDs(const int &tag, const CHBList<int> &idList, const int &result, int status,
                                    int cookie);
    virtual void Resp_Device_Get(const int &devGroupId, const CHBString &device, const CHBString &timestamp,
                                 const int &result, int status, int cookie);
    virtual void Resp_Device_Set(const int &result, int status, int cookie);
    virtual void Resp_Device_Add(const int &deviceId, const int &result, int status, int cookie);
    virtual void Resp_Device_Delete(const int &result, int status, int cookie);
    virtual void Resp_Device_DeleteAll(const int &result, int status, int cookie);
    virtual void Resp_DevProp_GetCount(const int &numberOfRecords, const int &result, int status, int cookie);
    virtual void Resp_DevProp_GetIDs(const int &tag, const CHBList<int> &idList, const int &result, int status,
                                     int cookie);
    virtual void Resp_DevProp_Get(const CHBString &devicePropertyName, const CHBString &devicePropertyValue,
                                  const int &result, int status, int cookie);
    virtual void Resp_DevProp_GetValueByName(const CHBString &devicePropertyValue, const int &result, int status,
                                             int cookie);
    virtual void Resp_DevProp_Set(const int &result, int status, int cookie);
    virtual void Resp_DevProp_Add(const int &devicePropertyId, const int &result, int status, int cookie);
    virtual void Resp_DevProp_Delete(const int &result, int status, int cookie);
    virtual void Resp_DevProp_DeleteAll(const int &result, int status, int cookie);
    virtual void Resp_ObjectType_GetCount(const int &numberOfRecords, const int &result, int status, int cookie);
    virtual void Resp_ObjectType_GetIDs(const int &tag, const CHBList<int> &idList, const int &result, int status,
                                        int cookie);
    virtual void Resp_ObjectType_Get(const CHBString &objectType, const int &result, int status, int cookie);
    virtual void Resp_ObjectType_Set(const int &result, int status, int cookie);
    virtual void Resp_ObjectType_Add(const int &objectTypeId, const int &result, int status, int cookie);
    virtual void Resp_ObjectType_Delete(const int &result, int status, int cookie);
    virtual void Resp_ObjectType_DeleteAll(const int &result, int status, int cookie);
    virtual void Resp_Object_GetCount(const int &numberOfRecords, const int &result, int status, int cookie);
    virtual void Resp_Object_GetIDs(const int &tag, const CHBList<int> &idList, const int &result, int status,
                                    int cookie);
    virtual void Resp_Object_Get(const int &deviceId, const int &objectTypeId, const int &hashcode,
                                 const CHBString &timestamp, const int &result, int status, int cookie);
    virtual void Resp_Object_Set(const int &result, int status, int cookie);
    virtual void Resp_Object_Add(const int &objectId, const int &result, int status, int cookie);
    virtual void Resp_Object_Delete(const int &result, int status, int cookie);
    virtual void Resp_Object_DeleteAll(const int &result, int status, int cookie);
    virtual void Resp_Object_CalculateHashcode(const int &hashcode, const int &result, int status, int cookie);
    virtual void Resp_Object_SectionCalcOfHashcode(const int &hashcode, const int &result, int status, int cookie);
    virtual void Resp_CmplxType_GetCount(const int &numOfCmplxTypes, const int &result, int status, int cookie);
    virtual void Resp_CmplxType_GetAll(const CHBList<int> &cmplxTypeIdList,
                                       const CHBList<CHBString> &cmplxTypeList, const int &result, int status, int cookie);
    virtual void Resp_CmplxType_GetFields(const CHBList<CHBString> &fieldList, const int &result, int status,
                                          int cookie);
    virtual void Resp_OICmplx_GetCount(const int &numberOfRecords, const int &result, int status, int cookie);
    virtual void Resp_OICmplx_GetIDs(const CHBList<int> &idList, const int &result, int status, int cookie);
    virtual void Resp_OICmplx_Get(const CHBList<CHBString> &fieldList, const int &result, int status, int cookie);
    virtual void Resp_OICmplx_Set(const int &result, int status, int cookie);
    virtual void Resp_OICmplx_SetField(const int &result, int status, int cookie);
    virtual void Resp_OICmplx_Add(const int &objectItemId, const int &result, int status, int cookie);
    virtual void Resp_OICmplx_Delete(const int &result, int status, int cookie);
    virtual void Resp_OICmplx_DeleteEqual(const int &result, int status, int cookie);
    virtual void Resp_OICmplx_DeleteAll(const int &result, int status, int cookie);
    virtual void Resp_OICmplx_GetAll(const CHBList<int> &cmplxTypeIdList,
                                     const CHBList<CHBList<CHBString> > &fieldListList, const int &result, int status, int cookie);
    virtual void Resp_OICmplx_GetEqual(const CHBList<CHBList<CHBString> > &fieldListList, const int &result,
                                       int status, int cookie);
    virtual void Resp_OICmplx_GetEqualFields(const CHBList<CHBList<CHBString> > &fieldListList, const int &result,
                                             int status, int cookie);
    virtual void Resp_OIString_GetCount(const int &numberOfRecords, const int &result, int status, int cookie);
    virtual void Resp_OIString_GetIDs(const int &tag, const CHBList<int> &idList, const int &result, int status,
                                      int cookie);
    virtual void Resp_OIString_Get(const int &typeEnum, const CHBString &value, const int &result, int status,
                                   int cookie);
    virtual void Resp_OIString_Set(const int &result, int status, int cookie);
    virtual void Resp_OIString_Add(const int &objectItemId, const int &result, int status, int cookie);
    virtual void Resp_OIString_Delete(const int &result, int status, int cookie);
    virtual void Resp_OIString_DeleteAll(const int &result, int status, int cookie);
    virtual void Resp_OIInteger_GetCount(const int &numberOfRecords, const int &result, int status, int cookie);
    virtual void Resp_OIInteger_GetIDs(const int &tag, const CHBList<int> &idList, const int &result, int status,
                                       int cookie);
    virtual void Resp_OIInteger_Get(const int &typeEnum, const int &value, const int &result, int status, int cookie);
    virtual void Resp_OIInteger_Set(const int &result, int status, int cookie);
    virtual void Resp_OIInteger_Add(const int &objectItemId, const int &result, int status, int cookie);
    virtual void Resp_OIInteger_Delete(const int &result, int status, int cookie);
    virtual void Resp_OIInteger_DeleteAll(const int &result, int status, int cookie);
    virtual void Resp_OIDatetime_GetCount(const int &numberOfRecords, const int &result, int status, int cookie);
    virtual void Resp_OIDatetime_GetIDs(const int &tag, const CHBList<int> &idList, const int &result, int status,
                                        int cookie);
    virtual void Resp_OIDatetime_Get(const int &typeEnum, const CHBString &value, const int &result, int status,
                                     int cookie);
    virtual void Resp_OIDatetime_Set(const int &result, int status, int cookie);
    virtual void Resp_OIDatetime_Add(const int &objectItemId, const int &result, int status, int cookie);
    virtual void Resp_OIDatetime_Delete(const int &result, int status, int cookie);
    virtual void Resp_OIDatetime_DeleteAll(const int &result, int status, int cookie);
    virtual void Resp_OIBlob_GetCount(const int &numberOfRecords, const int &result, int status, int cookie);
    virtual void Resp_OIBlob_GetIDs(const int &tag, const CHBList<int> &idList, const int &result, int status,
                                    int cookie);
    virtual void Resp_OIBlob_GetType(const int &typeEnum, const int &result, int status, int cookie);
    virtual void Resp_OIBlob_Set(const int &result, int status, int cookie);
    virtual void Resp_OIBlob_Add(const int &objectItemId, const int &result, int status, int cookie);
    virtual void Resp_OIBlob_AppendValueBlock(const int &result, int status, int cookie);
    virtual void Resp_OIBlob_GetValueBlock(const int &tag, const CHBString &value, const int &result, int status,
                                           int cookie);
    virtual void Resp_OIBlob_Delete(const int &result, int status, int cookie);
    virtual void Resp_OIBlob_DeleteAll(const int &result, int status, int cookie);
    virtual void Resp_SQLExecute(const int &row, const int &col, const int &result, int status, int cookie);

    int Call_OICmplx_SetField(const int &objectItemId, const int &cmplxTypeId, const CHBString &fieldName, const CHBString &fieldValue, int cookie)
        __asm__("FUN_084993f8");
    int Call_Object_Add(const int &deviceId, const int &objectTypeId, const int &hashcode, const CHBString &timestamp, int cookie)
        __asm__("FUN_08499dd4");
    int Call_ObjectType_GetIDs(const int &maxCount, const int &tag, int cookie) __asm__("FUN_0849a634");
    int Call_DevProp_GetIDs(const int &deviceId, const int &maxCount, const int &tag, int cookie)
        __asm__("FUN_0849ac9c");
    int Call_Device_GetIDs(const int &devGroupId, const int &maxCount, const int &tag, int cookie)
        __asm__("FUN_0849b284");
    int Call_DevGroup_GetIDs(const int &maxCount, const int &tag, int cookie) __asm__("FUN_0849b898");
    int Call_OICmplx_GetAll(const int &objectId, int cookie) __asm__("FUN_08498fc4");
    int Call_OICmplx_DeleteAll(const int &objectId, int cookie) __asm__("FUN_08499080");
    int Call_CmplxType_GetFields(const int &cmplxTypeId, int cookie) __asm__("FUN_084998ac");
    int Call_Object_CalculateHashcode(const int &objectId, int cookie) __asm__("FUN_08499b7c");
    int Call_Object_Delete(const int &objectId, int cookie) __asm__("FUN_08499d18");
    int Call_Object_Get(const int &objectId, int cookie) __asm__("FUN_08499fe4");
    int Call_ObjectType_Delete(const int &objectTypeId, int cookie) __asm__("FUN_0849a31c");
    int Call_ObjectType_Add(const CHBString &objectType, int cookie) __asm__("FUN_0849a3d8");
    int Call_ObjectType_Get(const int &objectTypeId, int cookie) __asm__("FUN_0849a578");
    int Call_DevProp_DeleteAll(const int &deviceId, int cookie) __asm__("FUN_0849a7a0");
    int Call_DevProp_Delete(const int &devicePropertyId, int cookie) __asm__("FUN_0849a85c");
    int Call_DevProp_Get(const int &devicePropertyId, int cookie) __asm__("FUN_0849abe0");
    int Call_DevProp_GetCount(const int &deviceId, int cookie) __asm__("FUN_0849ad94");
    int Call_Device_DeleteAll(const int &devGroupId, int cookie) __asm__("FUN_0849ae50");
    int Call_Device_Delete(const int &deviceId, int cookie) __asm__("FUN_0849af0c");
    int Call_Device_Get(const int &deviceId, int cookie) __asm__("FUN_0849b1c8");
    int Call_Device_GetCount(const int &devGroupId, int cookie) __asm__("FUN_0849b37c");
    int Call_DevGroup_Add(const CHBString &devGroup, int cookie) __asm__("FUN_0849b438");
    int Call_DevGroup_Delete(const int &devGroupId, int cookie) __asm__("FUN_0849b664");
    int Call_DevGroup_GetID(const CHBString &devGroup, int cookie) __asm__("FUN_0849b720");
    int Call_DevGroup_Get(const int &devGroupId, int cookie) __asm__("FUN_0849b7dc");
    int Call_CmplxType_GetAll(int cookie) __asm__("FUN_08499968");
    int Call_CmplxType_GetCount(int cookie) __asm__("FUN_084999f4");
    int Call_ObjectType_DeleteAll(int cookie) __asm__("FUN_0849a290");
    int Call_ObjectType_GetCount(int cookie) __asm__("FUN_0849a714");
    int Call_DevGroup_DeleteAll(int cookie) __asm__("FUN_0849b5d8");
    int Call_DevGroup_GetCount(int cookie) __asm__("FUN_0849b978");
    int Call_Compress(int cookie) __asm__("FUN_0849ba04");
    int Call_GetStatus(int cookie) __asm__("FUN_0849ba90");

    void HandleResp_GetDBFilename(CGcfMessage *message, int status, int cookie) __asm__("FUN_0849401c");
    void HandleResp_GetStatus(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494160");
    void HandleResp_DevGroup_GetCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494304");
    void HandleResp_DevGroup_Get(CGcfMessage *message, int status, int cookie) __asm__("FUN_084943e0");
    void HandleResp_DevGroup_GetID(CGcfMessage *message, int status, int cookie) __asm__("FUN_084944cc");
    void HandleResp_DevGroup_Add(CGcfMessage *message, int status, int cookie) __asm__("FUN_084947ac");
    void HandleResp_Device_Get(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494964");
    void HandleResp_DevProp_Get(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494e64");
    void HandleResp_DevProp_GetValueByName(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494f7c");
    void HandleResp_ObjectType_Get(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495424");
    void HandleResp_Object_Get(CGcfMessage *message, int status, int cookie) __asm__("FUN_084958cc");
    void HandleResp_OIString_Get(CGcfMessage *message, int status, int cookie) __asm__("FUN_084965b0");
    void HandleResp_OIInteger_Get(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496aa4");
    void HandleResp_OIDatetime_Get(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496f80");
    void HandleResp_OIBlob_GetValueBlock(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497794");
    void HandleResp_SQLExecute(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497a18");
    void HandleResp_OIBlob_GetIDs(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497c00");
    void HandleResp_OIDatetime_GetIDs(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497d24");
    void HandleResp_OIInteger_GetIDs(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497e48");
    void HandleResp_OIString_GetIDs(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497f6c");
    void HandleResp_OICmplx_GetIDs(CGcfMessage *message, int status, int cookie) __asm__("FUN_08498090");
    void HandleResp_Object_GetIDs(CGcfMessage *message, int status, int cookie) __asm__("FUN_08498184");
    void HandleResp_ObjectType_GetIDs(CGcfMessage *message, int status, int cookie) __asm__("FUN_084982a0");
    void HandleResp_DevProp_GetIDs(CGcfMessage *message, int status, int cookie) __asm__("FUN_084983bc");
    void HandleResp_Device_GetIDs(CGcfMessage *message, int status, int cookie) __asm__("FUN_084984d8");
    void HandleResp_DevGroup_GetIDs(CGcfMessage *message, int status, int cookie) __asm__("FUN_084985f4");
    void HandleResp_OICmplx_Get(CGcfMessage *message, int status, int cookie) __asm__("FUN_08498730");
    void HandleResp_CmplxType_GetFields(CGcfMessage *message, int status, int cookie) __asm__("FUN_08498824");
    void HandleResp_CmplxType_GetAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_08498918");
    void HandleResp_OICmplx_GetEqualFields(CGcfMessage *message, int status, int cookie) __asm__("FUN_08498aa4");
    void HandleResp_OICmplx_GetEqual(CGcfMessage *message, int status, int cookie) __asm__("FUN_08498b98");
    void HandleResp_OICmplx_GetAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_08498c8c");
    void HandleResp_Compress(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494258");
    void HandleResp_DevGroup_Delete(CGcfMessage *message, int status, int cookie) __asm__("FUN_084945a8");
    void HandleResp_DevGroup_DeleteAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494654");
    void HandleResp_DevGroup_Set(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494700");
    void HandleResp_Device_Set(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494aa8");
    void HandleResp_Device_Delete(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494c30");
    void HandleResp_Device_DeleteAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494cdc");
    void HandleResp_DevProp_Set(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495068");
    void HandleResp_DevProp_Delete(CGcfMessage *message, int status, int cookie) __asm__("FUN_084951f0");
    void HandleResp_DevProp_DeleteAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_0849529c");
    void HandleResp_ObjectType_Set(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495510");
    void HandleResp_ObjectType_Delete(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495698");
    void HandleResp_ObjectType_DeleteAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495744");
    void HandleResp_Object_Set(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495a28");
    void HandleResp_Object_Delete(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495bb0");
    void HandleResp_Object_DeleteAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495c5c");
    void HandleResp_OICmplx_Set(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496080");
    void HandleResp_OICmplx_SetField(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496130");
    void HandleResp_OICmplx_Delete(CGcfMessage *message, int status, int cookie) __asm__("FUN_084962c0");
    void HandleResp_OICmplx_DeleteEqual(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496370");
    void HandleResp_OICmplx_DeleteAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496420");
    void HandleResp_OIString_Set(CGcfMessage *message, int status, int cookie) __asm__("FUN_084966d4");
    void HandleResp_OIString_Delete(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496864");
    void HandleResp_OIString_DeleteAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496914");
    void HandleResp_OIInteger_Set(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496bb0");
    void HandleResp_OIInteger_Delete(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496d40");
    void HandleResp_OIInteger_DeleteAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496df0");
    void HandleResp_OIDatetime_Set(CGcfMessage *message, int status, int cookie) __asm__("FUN_084970a4");
    void HandleResp_OIDatetime_Delete(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497234");
    void HandleResp_OIDatetime_DeleteAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_084972e4");
    void HandleResp_OIBlob_Set(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497554");
    void HandleResp_OIBlob_AppendValueBlock(CGcfMessage *message, int status, int cookie) __asm__("FUN_084976e4");
    void HandleResp_OIBlob_Delete(CGcfMessage *message, int status, int cookie) __asm__("FUN_084978b8");
    void HandleResp_OIBlob_DeleteAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497968");
    void HandleResp_Device_GetCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494888");
    void HandleResp_Device_Add(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494b54");
    void HandleResp_DevProp_GetCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_08494d88");
    void HandleResp_DevProp_Add(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495114");
    void HandleResp_ObjectType_GetCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495348");
    void HandleResp_ObjectType_Add(CGcfMessage *message, int status, int cookie) __asm__("FUN_084955bc");
    void HandleResp_Object_GetCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_084957f0");
    void HandleResp_Object_Add(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495ad4");
    void HandleResp_Object_CalculateHashcode(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495d08");
    void HandleResp_Object_SectionCalcOfHashcode(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495de4");
    void HandleResp_CmplxType_GetCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495ec0");
    void HandleResp_OICmplx_GetCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_08495fa0");
    void HandleResp_OICmplx_Add(CGcfMessage *message, int status, int cookie) __asm__("FUN_084961e0");
    void HandleResp_OIString_GetCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_084964d0");
    void HandleResp_OIString_Add(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496784");
    void HandleResp_OIInteger_GetCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_084969c4");
    void HandleResp_OIInteger_Add(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496c60");
    void HandleResp_OIDatetime_GetCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_08496ea0");
    void HandleResp_OIDatetime_Add(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497154");
    void HandleResp_OIBlob_GetCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497394");
    void HandleResp_OIBlob_GetType(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497474");
    void HandleResp_OIBlob_Add(CGcfMessage *message, int status, int cookie) __asm__("FUN_08497604");
};

class CSGObjectAccessCallback : public CGcfCallback {
public:
    typedef void (CSGObjectAccessApi::*Handler)(CGcfMessage *message, int status, int cookie);
    CSGObjectAccessCallback(CSGObjectAccessApi *api, Handler handler);
    virtual void invoke(CGcfMessage *message, int status, int cookie);
    virtual CGcfCallback *clone() const;

private:
    CSGObjectAccessApi *m_api;
    Handler m_handler;
};

#endif
