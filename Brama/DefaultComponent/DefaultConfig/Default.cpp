/********************************************************************
	Rhapsody	: 10.0.1 
	Login		: LabPOIO-01
	Component	: DefaultComponent 
	Configuration 	: DefaultConfig
	Model Element	: Default
//!	Generated Date	: Sun, 17, May 2026  
	File Path	: DefaultComponent/DefaultConfig/Default.cpp
*********************************************************************/

//#[ ignore
#define NAMESPACE_PREFIX
//#]

//## auto_generated
#include "Default.h"
//## classInstance object_0
#include "object_0.h"
//## auto_generated
#include "BramaWjaz.h"
//## auto_generated
#include "Odbiornik.h"
//#[ ignore
#define otwieranie_SERIALIZE OM_NO_OP

#define otwieranie_UNSERIALIZE OM_NO_OP

#define otwieranie_CONSTRUCTOR otwieranie()

#define zamykanie_SERIALIZE OM_NO_OP

#define zamykanie_UNSERIALIZE OM_NO_OP

#define zamykanie_CONSTRUCTOR zamykanie()

#define click_SERIALIZE OM_NO_OP

#define click_UNSERIALIZE OM_NO_OP

#define click_CONSTRUCTOR click()
//#]

//## package Default


//## classInstance object_0
object_0_C object_0;

#ifdef _OMINSTRUMENT
static void serializeGlobalVars(AOMSAttributes* /* aomsAttributes */);

static void RenameGlobalInstances();

IMPLEMENT_META_PACKAGE(Default, Default)
#endif // _OMINSTRUMENT

void Default_initRelations() {
    
    #ifdef _OMINSTRUMENT
    RenameGlobalInstances();
    #endif // _OMINSTRUMENT
}

#ifdef _OMINSTRUMENT
static void serializeGlobalVars(AOMSAttributes* /* aomsAttributes */) {
}

static void RenameGlobalInstances() {
    OM_SET_INSTANCE_NAME(&object_0, object_0, "object_0", AOMNoMultiplicity);
}
#endif // _OMINSTRUMENT

//## event otwieranie()
otwieranie::otwieranie() {
    NOTIFY_EVENT_CONSTRUCTOR(otwieranie)
    setId(otwieranie_Default_id);
}

bool otwieranie::isTypeOf(const short id) const {
    return (otwieranie_Default_id==id);
}

IMPLEMENT_META_EVENT_P(otwieranie, Default, Default, otwieranie())

//## event zamykanie()
zamykanie::zamykanie() {
    NOTIFY_EVENT_CONSTRUCTOR(zamykanie)
    setId(zamykanie_Default_id);
}

bool zamykanie::isTypeOf(const short id) const {
    return (zamykanie_Default_id==id);
}

IMPLEMENT_META_EVENT_P(zamykanie, Default, Default, zamykanie())

//## event click()
click::click() {
    NOTIFY_EVENT_CONSTRUCTOR(click)
    setId(click_Default_id);
}

bool click::isTypeOf(const short id) const {
    return (click_Default_id==id);
}

IMPLEMENT_META_EVENT_P(click, Default, Default, click())

/*********************************************************************
	File Path	: DefaultComponent/DefaultConfig/Default.cpp
*********************************************************************/
