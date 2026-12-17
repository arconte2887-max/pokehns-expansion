EcruteakCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EcruteakCity_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

EcruteakCity_OnTransition::
	callnative SetTimeBasedEncounters
	end

EcruteakCity_Test_Lugia::
	setvar VAR_LUGIA_OR_HOOH, 1
	end
EcruteakCity_Test_League::
	setvar VAR_COMPLETED_HO_OH, 4
	setvar VAR_COMPLETED_LUGIA, 4
	end


EcruteakCity_EventScript_Trigger::
	@flagheap
	clearflag FLAG_RELEASED_BEASTS
	clearflag FLAG_AMPHAROS_HEALED
	clearflag FLAG_HIDE_ECRUTEAK_BILL
	clearflag FLAG_DEFEATED_HO_OH
	clearflag FLAG_CAUGHT_HO_OH
	clearflag FLAG_DEFEATED_LUGIA
	clearflag FLAG_CAUGHT_LUGIA
	clearflag FLAG_HIDE_ECRUTEAK_ROCKET
	clearflag FLAG_HIDE_BURNED_TOWER_NPCS  
	clearflag FLAG_HIDE_BURNED_TOWER_BEASTS
	clearflag FLAG_HIDE_BURNED_TOWER_B1F_EUSINE
	clearflag FLAG_HIDE_ECRUTEAK_CITY_SAGE
	clearflag FLAG_CAUGHT_ENTEI
	clearflag FLAG_CAUGHT_RAIKOU
	clearflag FLAG_GOT_TM_SNATCH
	clearflag FLAG_HIDE_ROUTE42_SUICUNE
	clearflag FLAG_GOT_TYROGUE
	clearflag FLAG_BEAT_KIYO
	clearflag FLAG_ENABLE_BAOBA_MATCH_CALL
	clearflag FLAG_HIDE_ECRUTEAK_CITY_THEATER_NPCS
	clearflag FLAG_HIDE_ECRUTEAK_CITY_THEATER_ZUKI
	clearflag FLAG_HIDE_TINTOWER_GUARD
	clearflag FLAG_HIDE_WHIRL_ISLANDS_TENTACRUEL
	clearflag FLAG_HIDE_LUGIA
	clearflag FLAG_HIDE_HO_OH

	setflag FLAG_VISITED_ECRUTEAK_CITY
	setflag FLAG_HIDE_ROUTE42_EUSINE

	setflag FLAG_HIDE_TIN_TOWER_KIMONO_GIRLS
	setflag FLAG_HIDE_WHIRL_ISLANDS_KIMONO_GIRLS
	setflag FLAG_HIDE_ECRUTEAK_CITY_THEATER_KIMONOS
	setflag FLAG_HIDE_ROUTE39_SHADOW
	setflag FLAG_HIDE_ECRUTEAK_SILVER
	setvar VAR_COMPLETED_HO_OH, 0
	setvar VAR_COMPLETED_LUGIA, 0
	setvar VAR_ECRUTEAK_CITY_THEATER, 0 
	setvar VAR_ECRUTEAK_CITY_STATE, 1
	end

EcruteakCity_Trigger_Silver::
	lockall
	opendoor 39, 40
	waitdooranim
	delay 10
	clearflag FLAG_HIDE_ECRUTEAK_SILVER
	addobject LOCALID_ECRUTEK_SILVER
	playbgm MUS_HG_ENCOUNTER_RIVAL, FALSE
	playse SE_BANG
	applymovement LOCALID_ECRUTEK_SILVER, EcruteakCity_Movement_Silver1
	applymovement OBJ_EVENT_ID_PLAYER, EcruteakCity_Movement_Silver1
	message EcruteakCity_Text_Silver1
	
	waitmovement OBJ_EVENT_ID_PLAYER
	waitmovement LOCALID_ECRUTEK_SILVER
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	closedoor 39, 40
	waitdooranim
	msgbox EcruteakCity_Text_Silver2, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_ECRUTEK_SILVER, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_ECRUTEK_SILVER
	turnobject LOCALID_ECRUTEK_SILVER, DIR_SOUTH
	msgbox EcruteakCity_Text_Silver3, MSGBOX_DEFAULT
	closemessage

	applymovement LOCALID_ECRUTEK_SILVER, EcruteakCity_Movement_Silver2
	waitmovement LOCALID_ECRUTEK_SILVER


	setflag FLAG_HIDE_ECRUTEAK_SILVER
	removeobject LOCALID_ECRUTEK_SILVER
	fadedefaultbgm

	setvar VAR_ECRUTEAK_CITY_THEATER, 5
	releaseall
	end

EcruteakCity_Movement_Silver1:
	delay_16
	lock_facing_direction
	walk_down
	unlock_facing_direction
	step_end

EcruteakCity_Movement_Silver2:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

EcruteakCity_Text_Silver1:
	.string "TONF!!$"

EcruteakCity_Text_Silver2:
	.string "{RIVAL}: Come...? Com'è possibile\n"
	.string "che sia successo? Come ho potuto perdere contro delle\l"
	.string "RAGAZZE KIMONO...?$"

EcruteakCity_Text_Silver3:
	.string "{RIVAL}: Mi stavi guardando,\n"
	.string "{PLAYER}...\p"
	.string "Sì, proprio così!\p"
	.string "Non avrei mai pensato che sconfiggere cinque\n"
	.string "RAGAZZE KIMONO sarebbe stato così difficile...\p"
	.string "Mi hanno ridotto a pezzi...\p"
	.string "...\p"
	.string "Anche tu devi essere venuto qui per lo\n"
	.string "stesso motivo, vero?\p"
	.string "Non montarti la testa solo perché hai\n"
	.string "sconfitto il TEAM ROCKET!\p"
	.string "Queste RAGAZZE KIMONO sono incredibilmente\n"
	.string "forti.\p"
	.string "Vediamo se riesci a sconfiggerle.\p"
	.string "Ma io non torno indietro: non\n"
	.string "voglio vederti vincere.$"

EcruteakCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps1, MSGBOX_DEFAULT
	closemessage
	release
	end
		
EcruteakCity_EventScript_Lass::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_RELEASED_BEASTS, EcruteakCity_EventScript_Girl2
	msgbox EcruteakCity_Text_Lass2, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_Girl2::
	msgbox EcruteakCity_Text_Lass2_ReleasedBeasts, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScrip_Man::
	lock
	faceplayer
	goto_if_set FLAG_AMPHAROS_HEALED, EcruteakCity_EventScrip_Man2
	msgbox EcruteakCity_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScrip_Man2::
	msgbox EcruteakCity_Text_Fisher_JasmineReturned, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_SageRight::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps2, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_SageTower::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps3, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_SageGym::
	lock
	faceplayer
	msgbox EcruteakCity_Text_SageGym, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_TheaterSign::
	lock
	msgbox EcruteakCity_Text_DanceTheaterSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_EventScript_OfficeSign::
	lock
	msgbox EcruteakCity_Text_OfficeSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_EventScript_BurnedSign::
	lock
	msgbox EcruteakCity_Text_BurnedTowerSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_EventScript_CitySign::
	lock
	msgbox EcruteakCity_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_EventScript_GymSign::
	lock
	msgbox EcruteakCity_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end

EcruteakCity_EventScript_Eevee::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_EEVEE, CRY_MODE_NORMAL
	msgbox EcruteakCity_Text_Eevee, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EcruteakCity_EventScript_Vulpix::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VULPIX, CRY_MODE_NORMAL
	msgbox EcruteakCity_Text_Vulpix, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EcruteakCity_EventScript_Item_RareCandy::
	finditem ITEM_RARE_CANDY
	end

EcruteakCity_Text_Eevee:
	.string "EEVEE: Veee!$"

EcruteakCity_Text_Vulpix:
	.string "VULPIX: Vullll Pix!$"


EcruteakCity_Text_UnusedMissingDaughter:
	.string "Oh, no. Oh, no…\p"
	.string "Mia figlia è scomparsa.\p"
	.string "No… Non sarà mica andata alla\n"
	.string "TORRE BRUCIATA.\p"
	.string "Le avevo detto di starne alla larga…\p"
	.string "A quanto pare, lì le persone scompaiono…\p"
	.string "Oh, che cosa devo fare…?$"

EcruteakCity_Text_Gramps1:
	.string "Un tempo AMARANTOPOLI aveva due torri:\n"
	.string "una a est e una a ovest.$"

EcruteakCity_Text_Gramps2:
	.string "Oh, ragazzo. Hai imparato a\n"
	.string "ballare come le RAGAZZE KIMONO?\p"
	.string "Se vai al loro TEATRO DANZA,\n"
	.string "un vecchietto un po' strano ti darà\l"
	.string "qualcosa di carino, a quanto pare.$"

EcruteakCity_Text_Lass1:
	.string "Vado ad allenarmi al\n"
	.string "TEATRO DANZA. Vuoi venire con me?$"

EcruteakCity_Text_Lass2:
	.string "La torre che sorgeva qui…\p"
	.string "Mia nonna mi ha detto che un tempo era\n"
	.string "molto più alta.\p"
	.string "Ho sentito che ora è infestata dai fantasmi.$"

EcruteakCity_Text_Lass2_ReleasedBeasts:
	.string "Tre grandi POKéMON sono fuggiti in direzioni\n"
	.string "diverse. Chi erano?$"

EcruteakCity_Text_Fisher:
	.string "Ho sentito una voce sul\n"
	.string "FARO di OLIVINOPOLI.\p"
	.string "Il POKéMON che fa da\n"
	.string "faro si è ammalato. Sembra che\l"
	.string "siano nei guai.$"

EcruteakCity_Text_Fisher_JasmineReturned:
	.string "Il POKéMON del FARO di OLIVINOPOLI\n"
	.string "è guarito.\p"
	.string "Ora le navi possono tornare a salpare\n"
	.string "in mare di notte senza pericoli.$"

EcruteakCity_Text_Youngster:
	.string "Ho sentito che al\n"
	.string "LAGO D'IRA i POKéMON stanno impazzendo. Vorrei vederlo.$"

EcruteakCity_Text_Gramps3:
	.string "In un lontano passato…\p"
	.string "Questa torre fu distrutta da un incendio. Tre\n"
	.string "POKéMON senza nome vi morirono.\p"
	.string "Un POKéMON dai colori dell'arcobaleno scese\n"
	.string "dal cielo e li riportò in vita…\p"
	.string "È una leggenda tramandata\n"
	.string "dai CAPIPALESTRA di AMARANTOPOLI.\p"
	.string "Io?\p"
	.string "Un tempo ero un Allenatore.\n"
	.string "Hohoho!$"

EcruteakCity_Text_SageGym:
	.string "Il CAPOPALESTRA ANGELO non è qui\n"
	.string "in questo momento. Potresti trovarlo alla\l"
	.string "TORRE BRUCIATA.$"

EcruteakCity_Text_Sign:
	.string "AMARANTOPOLI\n"
	.string "Una città ricca di storia\p"
	.string "Dove il passato incontra il presente$"

EcruteakCity_Text_TinTowerSign:
	.string "TORRE CAMPANA\p"
	.string "Si dice che qui si posi un POKéMON\n"
	.string "leggendario.$"

EcruteakCity_Text_OfficeSign:
	.string "STAZIONE DI ACCESSO ALLA TORRE CAMPANA\p"
	.string "Vietato l'accesso agli indegni.$"

EcruteakCity_Text_GymSign:
	.string "PALESTRA POKéMON di AMARANTOPOLI\n"
	.string "CAPOPALESTRA: ANGELO\p"
	.string "Il mistico veggente del futuro$"

EcruteakCity_Text_DanceTheaterSign:
	.string "TEATRO DANZA di AMARANTOPOLI$"

EcruteakCity_Text_BurnedTowerSign:
	.string "TORRE BRUCIATA\p"
	.string "Fu distrutta da un misterioso\n"
	.string "incendio.\p"
	.string "Non avvicinarti: è pericolante.$"
