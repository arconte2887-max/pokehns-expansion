VioletCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VioletCity_Pokecenter_OnTransition
	.byte 0

VioletCity_Pokecenter_OnTransition::
	setrespawn HEAL_LOCATION_VIOLET_CITY_HNS
	end

VioletCity_PokemonCenter_EventScript_Aide::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TOGEPI_EGG, VioletCity_PokemonCenter_EventScript_Aide_Received
	specialvar VAR_0x8004, GetMaxPartySize @ tx_randomizer_and_challenges
	goto_if_eq VAR_0x8004, 1, VioletCity_PokemonCenter_EventScript_Aide_Offer @ party limit of 1: the Egg goes to the PC
	getpartysize
	goto_if_eq VAR_RESULT, VAR_0x8004, VioletCity_PokemonCenter_EventScript_AideNoRoom
VioletCity_PokemonCenter_EventScript_Aide_Offer::
	msgbox VioletCity_PokeCenter_Text_ElmsAideFavor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VioletCity_PokemonCenter_EventScript_Aide_Refuse
	goto_if_eq VAR_RESULT, YES, VioletCity_PokemonCenter_EventScript_Aide_Accepted
	release
	end


VioletCity_PokemonCenter_EventScript_Aide_FullParty::
	msgbox VioletCity_PokeCenter_Text_ElmsAideFullParty, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EventScript_AideNoRoom::
	msgbox VioletCity_PokeCenter_Text_ElmsAideNoRoom, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EventScript_Aide_Refuse::
	msgbox VioletCity_PokeCenter_Text_ElmsAideRefuse, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VioletCity_PokemonCenter_EventScript_Aide_Refuse
	goto_if_eq VAR_RESULT, YES, VioletCity_PokemonCenter_EventScript_Aide_Accepted
	release
	end

VioletCity_PokemonCenter_EventScript_Aide_Accepted::
	specialvar VAR_0x8004, GetMaxPartySize @ tx_randomizer_and_challenges
	goto_if_eq VAR_0x8004, 1, VioletCity_PokemonCenter_EventScript_Aide_GiveEgg @ party limit of 1: the Egg goes to the PC
	getpartysize
	goto_if_eq VAR_RESULT, VAR_0x8004, VioletCity_PokemonCenter_EventScript_Aide_FullParty
VioletCity_PokemonCenter_EventScript_Aide_GiveEgg::
	playfanfare MUS_OBTAIN_ITEM
	message LavaridgeTown_Text_ReceivedTheEgg
	waitfanfare
	msgbox VioletCity_PokeCenter_Text_ElmsAideGiveEgg, MSGBOX_DEFAULT
	closemessage
	giveegg SPECIES_TOGEPI
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Common_EventScript_NoMoreRoomForPokemon @ party limit of 1 and every BOX full
	call_if_eq VAR_RESULT, MON_GIVEN_TO_PC, VioletCity_PokemonCenter_EventScript_Aide_EggSentToPC
	setflag FLAG_RECEIVED_TOGEPI_EGG
	msgbox VioletCity_PokeCenter_Text_ElmsAideGiveItem, MSGBOX_DEFAULT
	giveitem ITEM_EXP_SHARE_SMALL
	setflag FLAG_HIDE_VIOLET_CITY_AIDE
	setvar VAR_VIOLET_CITY_KIMONO_GIRL, 1
	clearflag FLAG_HIDE_VIOLET_CITY_KIMONO_GIRL
	clearflag FLAG_HIDE_NEWBARKTOWN_LAB_AIDE
	release
	end

VioletCity_PokemonCenter_EventScript_Aide_EggSentToPC::
	msgbox VioletCity_PokeCenter_Text_ElmsAideEggToPC, MSGBOX_DEFAULT
	closemessage
	return

VioletCity_PokemonCenter_EventScript_Aide_Received::
	msgbox VioletCity_PokeCenter_Text_ElmsAideGiveEgg, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EVentScript_Kid::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_GameboyKid, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EventScript_Man::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_Text_BookshelfWoman::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_BooksAreGreat, MSGBOX_DEFAULT
	closemessage
	release
	end


VioletCity_PokeCenter_Text_ElmsAideFavor:
	.string "{PLAYER}, quanto tempo!\p"
	.string "Il PROF. ELM mi ha chiesto di cercarti.\p"
	.string "Ha un altro favore da chiederti.\p"
	.string "Vuoi occuparti dell'UOVO POKéMON?$"

VioletCity_PokeCenter_Text_ElmsAideNoRoom:
	.string "{PLAYER}, quanto tempo!\p"
	.string "Il PROF. ELM mi ha chiesto di cercarti.\p"
	.string "Ha un altro favore da chiederti.\p"
	.string "Vuoi occuparti dell'UOVO POKéMON?\p"
	.string "Aspetta... Prima devi fare spazio\n"
	.string "nella tua squadra.$"

VioletCity_PokeCenter_Text_ElmsAideGiveEgg:
	.string "Abbiamo scoperto che un POKéMON non\n"
	.string "si schiude finché non è cresciuto abbastanza nell'UOVO.\p"
	.string "Inoltre deve stare insieme ad altri\n"
	.string "POKéMON attivi perché possa schiudersi.\p"
	.string "{PLAYER}, sei l'unica persona\n"
	.string "su cui possiamo contare.$"

VioletCity_PokeCenter_Text_ElmsAideGiveItem:
	.string "Ah, questo potrebbe esserti utile quando si schiuderà.$"

VioletCity_PokeCenter_Text_ElmsAideFullParty:
	.string "Oh, no. Non puoi portare con te altri\n"
	.string "POKéMON.\p"
	.string "Ti aspetterò qui mentre fai\n"
	.string "spazio per l'UOVO.$"

VioletCity_PokeCenter_Text_ElmsAideEggToPC:
	.string "Oh, ma non puoi portare con te altri\n"
	.string "POKéMON.\p"
	.string "Non preoccuparti: ho spedito l'UOVO\n"
	.string "al PC di BILL.$"

VioletCity_PokeCenter_Text_ElmsAideRefuse:
	.string "M-ma… il PROF. ELM ti aveva chiesto…$"

VioletCity_PokeCenter_Text_BooksAreGreat:
	.string "Mentre i miei POKéMON si riprendono,\n"
	.string "mi piace leggere un buon libro.$"

VioletCity_PokeCenter_Text_MobileAdapter:
	.string "Ho appena lottato con un amico a\n"
	.string "FREGIAPOLI tramite collegamento.\p"
	.string "Se colleghi un ADATTATORE MOBILE,\n"
	.string "puoi collegarti con un amico anche\l"
	.string "a grande distanza.$"

VioletCity_PokeCenter_Text_GameboyKid:
	.string "Un ragazzo di nome BILL ha creato\n"
	.string "il sistema di archiviazione PC dei POKéMON.$"

VioletCity_PokeCenter_Text_Gentleman:
	.string "Circa tre anni fa.\p"
	.string "Il TEAM ROCKET stava combinando guai\n"
	.string "con i POKéMON.\p"
	.string "Ma la giustizia ha trionfato: un\n"
	.string "ragazzino li ha sconfitti.$"

VioletCity_PokeCenter_Text_Youngster:
	.string "I POKéMON sono intelligenti. Non\n"
	.string "obbediscono a un Allenatore che non rispettano.\p"
	.string "Senza le MEDAGLIE giuste,\n"
	.string "faranno semplicemente di testa loro.$"
