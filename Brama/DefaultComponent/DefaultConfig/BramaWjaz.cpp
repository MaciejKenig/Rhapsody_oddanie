/********************************************************************
	Rhapsody	: 10.0.1 
	Login		: LabPOIO-01
	Component	: DefaultComponent 
	Configuration 	: DefaultConfig
	Model Element	: BramaWjaz
//!	Generated Date	: Mon, 18, May 2026  
	File Path	: DefaultComponent/DefaultConfig/BramaWjaz.cpp
*********************************************************************/

//#[ ignore
#define NAMESPACE_PREFIX

#define _OMSTATECHART_ANIMATED
//#]

//## auto_generated
#include "BramaWjaz.h"
//## link itsOdbiornik
#include "Odbiornik.h"
//#[ ignore
#define Default_BramaWjaz_BramaWjaz_SERIALIZE OM_NO_OP

#define Default_BramaWjaz_get_pozycja_SERIALIZE OM_NO_OP

#define OMAnim_Default_BramaWjaz_get_pozycja_UNSERIALIZE_ARGS

#define OMAnim_Default_BramaWjaz_get_pozycja_SERIALIZE_RET_VAL OP_SET_RET_VAL(animRetVal)

#define Default_BramaWjaz_otworz_SERIALIZE OM_NO_OP

#define OMAnim_Default_BramaWjaz_otworz_UNSERIALIZE_ARGS

#define OMAnim_Default_BramaWjaz_otworz_SERIALIZE_RET_VAL

#define Default_BramaWjaz_set_pozycja_SERIALIZE aomsmethod->addAttribute("new_pozycja", x2String(new_pozycja));

#define OMAnim_Default_BramaWjaz_set_pozycja_int_UNSERIALIZE_ARGS OP_UNSER(OMDestructiveString2X,new_pozycja)

#define OMAnim_Default_BramaWjaz_set_pozycja_int_SERIALIZE_RET_VAL

#define Default_BramaWjaz_zamknij_SERIALIZE OM_NO_OP

#define OMAnim_Default_BramaWjaz_zamknij_UNSERIALIZE_ARGS

#define OMAnim_Default_BramaWjaz_zamknij_SERIALIZE_RET_VAL
//#]

//## package Default

//## class BramaWjaz
BramaWjaz::BramaWjaz(IOxfActive* theActiveContext) : pozycja(-1) {
    NOTIFY_REACTIVE_CONSTRUCTOR(BramaWjaz, BramaWjaz(), 0, Default_BramaWjaz_BramaWjaz_SERIALIZE);
    setActiveContext(theActiveContext, false);
    itsOdbiornik = NULL;
    itsOdbiornik_1 = NULL;
    itsOdbiornik_2 = NULL;
    itsOdbiornik_3 = NULL;
    itsOdbiornik_4 = NULL;
    itsOdbiornik_5 = NULL;
    itsOdbiornik_6 = NULL;
    itsOdbiornik_7 = NULL;
    initStatechart();
}

BramaWjaz::~BramaWjaz() {
    NOTIFY_DESTRUCTOR(~BramaWjaz, true);
    cleanUpRelations();
}

int BramaWjaz::get_pozycja() {
    NOTIFY_OPERATION(get_pozycja, get_pozycja(), 0, Default_BramaWjaz_get_pozycja_SERIALIZE);
    //#[ operation get_pozycja()
    return this->pozycja;
    //#]
}

void BramaWjaz::otworz() {
    NOTIFY_OPERATION(otworz, otworz(), 0, Default_BramaWjaz_otworz_SERIALIZE);
    //#[ operation otworz()
    if (this->pozycja == 1)
    {
    
    	std::cout<< "Brama jest juz otwarta!\n";
    	
    	} else {
    		std::cout <<"Otworzono brame!\n";
    		this->pozycja = 1;
    	
    	}
    //#]
}

void BramaWjaz::set_pozycja(int new_pozycja) {
    NOTIFY_OPERATION(set_pozycja, set_pozycja(int), 1, Default_BramaWjaz_set_pozycja_SERIALIZE);
    //#[ operation set_pozycja(int)
    if (new_pozycja == 1) this-> pozycja = 1;
    else if (new_pozycja == -1) this -> pozycja = -1;
    //#]
}

void BramaWjaz::zamknij() {
    NOTIFY_OPERATION(zamknij, zamknij(), 0, Default_BramaWjaz_zamknij_SERIALIZE);
    //#[ operation zamknij()
    if (this->pozycja == -1)
    {
    
    	std::cout << "Brama jest juz zamknieta!\n";
    	
    } else {
    	std::cout << "Zamknieto brame!\n";
    	this->pozycja = -1;
    	
    	}
    //#]
}

int BramaWjaz::getPozycja() const {
    return pozycja;
}

void BramaWjaz::setPozycja(int p_pozycja) {
    pozycja = p_pozycja;
}

Odbiornik* BramaWjaz::getItsOdbiornik() const {
    return itsOdbiornik;
}

void BramaWjaz::setItsOdbiornik(Odbiornik* p_Odbiornik) {
    itsOdbiornik = p_Odbiornik;
    if(p_Odbiornik != NULL)
        {
            NOTIFY_RELATION_ITEM_ADDED("itsOdbiornik", p_Odbiornik, false, true);
        }
    else
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik");
        }
}

Odbiornik* BramaWjaz::getItsOdbiornik_1() const {
    return itsOdbiornik_1;
}

void BramaWjaz::setItsOdbiornik_1(Odbiornik* p_Odbiornik) {
    itsOdbiornik_1 = p_Odbiornik;
    if(p_Odbiornik != NULL)
        {
            NOTIFY_RELATION_ITEM_ADDED("itsOdbiornik_1", p_Odbiornik, false, true);
        }
    else
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_1");
        }
}

Odbiornik* BramaWjaz::getItsOdbiornik_2() const {
    return itsOdbiornik_2;
}

void BramaWjaz::setItsOdbiornik_2(Odbiornik* p_Odbiornik) {
    itsOdbiornik_2 = p_Odbiornik;
    if(p_Odbiornik != NULL)
        {
            NOTIFY_RELATION_ITEM_ADDED("itsOdbiornik_2", p_Odbiornik, false, true);
        }
    else
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_2");
        }
}

Odbiornik* BramaWjaz::getItsOdbiornik_3() const {
    return itsOdbiornik_3;
}

void BramaWjaz::setItsOdbiornik_3(Odbiornik* p_Odbiornik) {
    itsOdbiornik_3 = p_Odbiornik;
    if(p_Odbiornik != NULL)
        {
            NOTIFY_RELATION_ITEM_ADDED("itsOdbiornik_3", p_Odbiornik, false, true);
        }
    else
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_3");
        }
}

Odbiornik* BramaWjaz::getItsOdbiornik_4() const {
    return itsOdbiornik_4;
}

void BramaWjaz::setItsOdbiornik_4(Odbiornik* p_Odbiornik) {
    itsOdbiornik_4 = p_Odbiornik;
    if(p_Odbiornik != NULL)
        {
            NOTIFY_RELATION_ITEM_ADDED("itsOdbiornik_4", p_Odbiornik, false, true);
        }
    else
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_4");
        }
}

Odbiornik* BramaWjaz::getItsOdbiornik_5() const {
    return itsOdbiornik_5;
}

void BramaWjaz::setItsOdbiornik_5(Odbiornik* p_Odbiornik) {
    itsOdbiornik_5 = p_Odbiornik;
    if(p_Odbiornik != NULL)
        {
            NOTIFY_RELATION_ITEM_ADDED("itsOdbiornik_5", p_Odbiornik, false, true);
        }
    else
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_5");
        }
}

Odbiornik* BramaWjaz::getItsOdbiornik_6() const {
    return itsOdbiornik_6;
}

void BramaWjaz::setItsOdbiornik_6(Odbiornik* p_Odbiornik) {
    itsOdbiornik_6 = p_Odbiornik;
    if(p_Odbiornik != NULL)
        {
            NOTIFY_RELATION_ITEM_ADDED("itsOdbiornik_6", p_Odbiornik, false, true);
        }
    else
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_6");
        }
}

Odbiornik* BramaWjaz::getItsOdbiornik_7() const {
    return itsOdbiornik_7;
}

void BramaWjaz::setItsOdbiornik_7(Odbiornik* p_Odbiornik) {
    _setItsOdbiornik_7(p_Odbiornik);
}

bool BramaWjaz::startBehavior() {
    bool done = false;
    done = OMReactive::startBehavior();
    return done;
}

void BramaWjaz::initStatechart() {
    rootState_subState = OMNonState;
    rootState_active = OMNonState;
}

void BramaWjaz::cleanUpRelations() {
    if(itsOdbiornik != NULL)
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik");
            itsOdbiornik = NULL;
        }
    if(itsOdbiornik_1 != NULL)
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_1");
            itsOdbiornik_1 = NULL;
        }
    if(itsOdbiornik_2 != NULL)
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_2");
            itsOdbiornik_2 = NULL;
        }
    if(itsOdbiornik_3 != NULL)
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_3");
            itsOdbiornik_3 = NULL;
        }
    if(itsOdbiornik_4 != NULL)
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_4");
            itsOdbiornik_4 = NULL;
        }
    if(itsOdbiornik_5 != NULL)
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_5");
            itsOdbiornik_5 = NULL;
        }
    if(itsOdbiornik_6 != NULL)
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_6");
            itsOdbiornik_6 = NULL;
        }
    if(itsOdbiornik_7 != NULL)
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_7");
            itsOdbiornik_7 = NULL;
        }
}

void BramaWjaz::__setItsOdbiornik_7(Odbiornik* p_Odbiornik) {
    itsOdbiornik_7 = p_Odbiornik;
    if(p_Odbiornik != NULL)
        {
            NOTIFY_RELATION_ITEM_ADDED("itsOdbiornik_7", p_Odbiornik, false, true);
        }
    else
        {
            NOTIFY_RELATION_CLEARED("itsOdbiornik_7");
        }
}

void BramaWjaz::_setItsOdbiornik_7(Odbiornik* p_Odbiornik) {
    __setItsOdbiornik_7(p_Odbiornik);
}

void BramaWjaz::_clearItsOdbiornik_7() {
    NOTIFY_RELATION_CLEARED("itsOdbiornik_7");
    itsOdbiornik_7 = NULL;
}

void BramaWjaz::rootState_entDef() {
    {
        NOTIFY_STATE_ENTERED("ROOT");
        NOTIFY_TRANSITION_STARTED("0");
        NOTIFY_STATE_ENTERED("ROOT.oczekiwanie");
        rootState_subState = oczekiwanie;
        rootState_active = oczekiwanie;
        NOTIFY_TRANSITION_TERMINATED("0");
    }
}

IOxfReactive::TakeEventStatus BramaWjaz::rootState_processEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    switch (rootState_active) {
        // State oczekiwanie
        case oczekiwanie:
        {
            if(IS_EVENT_TYPE_OF(zamykanie_Default_id))
                {
                    NOTIFY_TRANSITION_STARTED("2");
                    NOTIFY_STATE_EXITED("ROOT.oczekiwanie");
                    //#[ transition 2 
                    this->zamknij();
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.ZamykanieBramy");
                    pushNullTransition();
                    rootState_subState = ZamykanieBramy;
                    rootState_active = ZamykanieBramy;
                    NOTIFY_TRANSITION_TERMINATED("2");
                    res = eventConsumed;
                }
            else if(IS_EVENT_TYPE_OF(otwieranie_Default_id))
                {
                    NOTIFY_TRANSITION_STARTED("1");
                    NOTIFY_STATE_EXITED("ROOT.oczekiwanie");
                    //#[ transition 1 
                    this->otworz();
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.OtwieranieBramy");
                    pushNullTransition();
                    rootState_subState = OtwieranieBramy;
                    rootState_active = OtwieranieBramy;
                    NOTIFY_TRANSITION_TERMINATED("1");
                    res = eventConsumed;
                }
            
        }
        break;
        // State OtwieranieBramy
        case OtwieranieBramy:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("4");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.OtwieranieBramy");
                    NOTIFY_STATE_ENTERED("ROOT.oczekiwanie");
                    rootState_subState = oczekiwanie;
                    rootState_active = oczekiwanie;
                    NOTIFY_TRANSITION_TERMINATED("4");
                    res = eventConsumed;
                }
            
        }
        break;
        // State ZamykanieBramy
        case ZamykanieBramy:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("3");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.ZamykanieBramy");
                    NOTIFY_STATE_ENTERED("ROOT.oczekiwanie");
                    rootState_subState = oczekiwanie;
                    rootState_active = oczekiwanie;
                    NOTIFY_TRANSITION_TERMINATED("3");
                    res = eventConsumed;
                }
            
        }
        break;
        default:
            break;
    }
    return res;
}

#ifdef _OMINSTRUMENT
//#[ ignore
void OMAnimatedBramaWjaz::serializeAttributes(AOMSAttributes* aomsAttributes) const {
    aomsAttributes->addAttribute("pozycja", x2String(myReal->pozycja));
}

void OMAnimatedBramaWjaz::serializeRelations(AOMSRelations* aomsRelations) const {
    aomsRelations->addRelation("itsOdbiornik", false, true);
    if(myReal->itsOdbiornik)
        {
            aomsRelations->ADD_ITEM(myReal->itsOdbiornik);
        }
    aomsRelations->addRelation("itsOdbiornik_1", false, true);
    if(myReal->itsOdbiornik_1)
        {
            aomsRelations->ADD_ITEM(myReal->itsOdbiornik_1);
        }
    aomsRelations->addRelation("itsOdbiornik_2", false, true);
    if(myReal->itsOdbiornik_2)
        {
            aomsRelations->ADD_ITEM(myReal->itsOdbiornik_2);
        }
    aomsRelations->addRelation("itsOdbiornik_3", false, true);
    if(myReal->itsOdbiornik_3)
        {
            aomsRelations->ADD_ITEM(myReal->itsOdbiornik_3);
        }
    aomsRelations->addRelation("itsOdbiornik_4", false, true);
    if(myReal->itsOdbiornik_4)
        {
            aomsRelations->ADD_ITEM(myReal->itsOdbiornik_4);
        }
    aomsRelations->addRelation("itsOdbiornik_5", false, true);
    if(myReal->itsOdbiornik_5)
        {
            aomsRelations->ADD_ITEM(myReal->itsOdbiornik_5);
        }
    aomsRelations->addRelation("itsOdbiornik_6", false, true);
    if(myReal->itsOdbiornik_6)
        {
            aomsRelations->ADD_ITEM(myReal->itsOdbiornik_6);
        }
    aomsRelations->addRelation("itsOdbiornik_7", false, true);
    if(myReal->itsOdbiornik_7)
        {
            aomsRelations->ADD_ITEM(myReal->itsOdbiornik_7);
        }
}

void OMAnimatedBramaWjaz::rootState_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT");
    switch (myReal->rootState_subState) {
        case BramaWjaz::oczekiwanie:
        {
            oczekiwanie_serializeStates(aomsState);
        }
        break;
        case BramaWjaz::OtwieranieBramy:
        {
            OtwieranieBramy_serializeStates(aomsState);
        }
        break;
        case BramaWjaz::ZamykanieBramy:
        {
            ZamykanieBramy_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimatedBramaWjaz::ZamykanieBramy_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.ZamykanieBramy");
}

void OMAnimatedBramaWjaz::OtwieranieBramy_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.OtwieranieBramy");
}

void OMAnimatedBramaWjaz::oczekiwanie_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.oczekiwanie");
}
//#]

IMPLEMENT_REACTIVE_META_P(BramaWjaz, Default, Default, false, OMAnimatedBramaWjaz)

IMPLEMENT_META_OP(OMAnimatedBramaWjaz, Default_BramaWjaz_get_pozycja, "get_pozycja", FALSE, "get_pozycja()", 0)

IMPLEMENT_OP_CALL(Default_BramaWjaz_get_pozycja, BramaWjaz, get_pozycja(), int animRetVal = )

IMPLEMENT_META_OP(OMAnimatedBramaWjaz, Default_BramaWjaz_otworz, "otworz", FALSE, "otworz()", 0)

IMPLEMENT_OP_CALL(Default_BramaWjaz_otworz, BramaWjaz, otworz(), NO_OP())

IMPLEMENT_META_OP(OMAnimatedBramaWjaz, Default_BramaWjaz_set_pozycja_int, "set_pozycja", FALSE, "set_pozycja(int)", 1)

IMPLEMENT_OP_CALL(Default_BramaWjaz_set_pozycja_int, BramaWjaz, set_pozycja(new_pozycja), NO_OP())

IMPLEMENT_META_OP(OMAnimatedBramaWjaz, Default_BramaWjaz_zamknij, "zamknij", FALSE, "zamknij()", 0)

IMPLEMENT_OP_CALL(Default_BramaWjaz_zamknij, BramaWjaz, zamknij(), NO_OP())
#endif // _OMINSTRUMENT

/*********************************************************************
	File Path	: DefaultComponent/DefaultConfig/BramaWjaz.cpp
*********************************************************************/
