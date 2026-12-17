CianwoodPokecenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CianwoodPokecenter_OnTransition
	.byte 0

CianwoodPokecenter_OnTransition::
	setrespawn HEAL_LOCATION_CIANWOOD_CITY_HNS
	end

CianwoodPokemoncenter_EventScript_Fisher::
	lock
	faceplayer
	goto_if_set FLAG_TEMP_1, CianwoodPokemoncenter_EventScript_FisherNormal
	checkfieldmove FIELD_MOVE_SURF
	goto_if_eq VAR_RESULT, PARTY_SIZE, CianwoodPokemoncenter_EventScript_FisherGiveTentacool
CianwoodPokemoncenter_EventScript_FisherNormal::
	msgbox CianwoodPokemoncenter_Text_Fisher1, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodPokemoncenter_EventScript_FisherGiveTentacool::
	msgbox CianwoodPokemoncenter_Text_Fisher2, MSGBOX_DEFAULT
	@HnS gift pokemon setup
	@callnative DisableStaticRandomizer
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TENTACOOL
	bufferspeciesname STR_VAR_1, SPECIES_TENTACOOL
	givemon SPECIES_TENTACOOL, 25
	call Common_EventScript_GiftMon
	setflag FLAG_TEMP_1
	@callnative EnableStaticRandomizer
	closemessage
	release
	end

CianwoodPokemoncenter_Text_Fisher1:
	.string "Quanto ai POKéMON d'acqua,\n"
	.string "TENTACOOL è il migliore di\l"
	.string "gran lunga!$"

CianwoodPokemoncenter_Text_Fisher2:
	.string "Mi sembri avere bisogno di un\n"
	.string "POKéMON d'acqua.\p"
	.string "Tieni, prendine uno. Ne ho in abbondanza.$"

CianwoodPokecenter_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_PokecenterLass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_PokecenterLass:
	.string "Hai incontrato il POKéMANIACO?\p"
	.string "Si vanta sempre dei suoi\n"
	.string "rare POKéMON d'acqua.$"


CianwoodGym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_CIANWOOD_GYM, CianwoodGym_EventScript_GymGuideAfter
	msgbox CianwoodCity_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodGym_EventScript_GymGuideAfter::
	msgbox CianwoodCity_Text_GymGuideWin, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_GymGuide:
	.string "Gli Allenatori della PALESTRA qui sono\n"
	.string "dei prepotenti muscolosi.\p"
	.string "Se resto qui, potrebbero\n"
	.string "prendersela con me.\p"
	.string "Ecco un consiglio: il CAPOPALESTRA\n"
	.string "usa POKéMON di tipo LOTTA.\p"
	.string "Quindi dovresti confonderlo usando\n"
	.string "psychic POKéMON d'acqua.\p"
	.string "Sconfiggi i suoi POKéMON prima che possano\n"
	.string "sfruttare la loro forza fisica.\p"
	.string "E quei massi al centro\n"
	.string "della PALESTRA?\p"
	.string "Se non li sposti nel modo giusto,\n"
	.string "non riuscirai a raggiungere il CAPOPALESTRA.\p"
	.string "Se rimani bloccato, esci.$"

CianwoodCity_Text_GymGuideWin:
	.string "{PLAYER}! Hai vinto!\n"
	.string "L'avevo capito guardandoti!$"

CianwoodPokecenter_EventScript_Nerd::
	lock
	faceplayer
	msgbox CianwoodCity_Text_PokecenterSuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_PokecenterSuperNerd:
	.string "Adoro mostrare i POKéMON\n"
	.string "che ho allevato.\p"
	.string "E tu?\p"
	.string "Affronterò tante\n"
	.string "lotte per mostrare i miei POKéMON!$"
