CianwoodHouse3_hns_MapScripts::
	.byte 0

CianwoodCity_EventScript_Kirk::
	lock
	faceplayer
	goto_if_eq VAR_SHUCKIE, 1, CianwoodCity_EventScript_KirkGivenShuckie
	goto_if_eq VAR_SHUCKIE, 3, CianwoodCity_EventScript_KirkReturnedShuckie
	msgbox CianwoodCity_Text_ManiacAskShuckle, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, CianwoodCity_EventScript_KirkDeclined

	@HnS named gift pokemon setup
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_SHUCKLE
	bufferspeciesname STR_VAR_1, SPECIES_SHUCKLE
	givenamedmon 2
	call Common_EventScript_GiftMonNamed

	setvar VAR_SHUCKIE, 1
	release
	end

CianwoodCity_EventScript_KirkDeclined::
	msgbox CianwoodCity_Text_ManiacIfHeComesBack, MSGBOX_DEFAULT
	closemessage
	end

CianwoodCity_EventScript_KirkGivenShuckie::
	goto_if_set FLAG_BADGE01_GET, CianwoodCity_EventScript_KirkReturnShuckie
	msgbox CianwoodCity_Text_ManiacHowsdoing, MSGBOX_DEFAULT
	closemessage
	end

CianwoodCity_EventScript_KirkReturnShuckie::
	msgbox CianwoodCity_Text_ManiacAskReturn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, CianwoodCity_EventScript_KirkDeclineReturnShuckie
	removenamedmon 2
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, CianwoodCity_EventScript_KirkNotRight
	goto_if_eq VAR_RESULT, 3, CianwoodCity_EventScript_KirkKeepShuckie
	playse MUS_OBTAIN_ITEM
	callnative UpdateFollowingPokemon
	msgbox CianwoodCity_Text_ManiacReturnedMon, MSGBOX_DEFAULT
	waitse
	msgbox CianwoodCity_Text_ManiacThankYou, MSGBOX_DEFAULT
	setvar VAR_SHUCKIE, 3
	release
	end

CianwoodCity_EventScript_KirkDeclineReturnShuckie::
	msgbox CianwoodCity_Text_ManiacRobbed2, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_EventScript_KirkNotRight::
	msgbox CianwoodCity_Text_ManiacRobbed, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_EventScript_KirkKeepShuckie::
	msgbox CianwoodCity_Text_ManiacShuckleLikesYou, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SHUCKIE, 3
	release
	end

CianwoodCity_EventScript_KirkReturnedShuckie::
	msgbox CianwoodCity_Text_ManiacHappinessSpeech, MSGBOX_DEFAULT
	closemessage
	end

CianwoodCity_Text_ManiacAskShuckle:
	.string "S-sono sconvolto!\p"
	.string "È entrato un ragazzo più o meno della tua età, con occhi\n"
	.string "penetranti e capelli lunghi.\p"
	.string "Mi ha spaventato e mi ha costretto a cedergli il mio\n"
	.string "POKéMON preferito!\p"
	.string "Me ne è rimasto ancora uno, ma se\n"
	.string "dovesse tornare?\p"
	.string "Sembri forte. Potresti prenderti cura\n"
	.string "del mio POKéMON per un po'?$"

CianwoodCity_Text_ManiacTakeCareShuckle:
	.string "Oh, grazie!\p"
	.string "Abbine cura, per favore!$"

CianwoodCity_Text_ManiacGotShuckle:
	.string "{PLAYER} ha ricevuto un POKéMON.$"

CianwoodCity_Text_ManiacPartyFull:
	.string "La tua squadra POKéMON è al completo.$"

CianwoodCity_Text_ManiacIfHeComesBack:
	.string "Oh, no… Che cosa farò se dovesse\n"
	.string "tornare?$"

CianwoodCity_Text_ManiacHowsdoing:
	.string "Ciao! Come sta il mio POKéMON?$"

CianwoodCity_Text_ManiacAskReturn:
	.string "Ciao! Come sta il mio POKéMON?\p"
	.string "Credo di essere al sicuro, quindi posso\n"
	.string "have it tornare?$"

CianwoodCity_Text_ManiacThankYou:
	.string "Grazie!$"

CianwoodCity_Text_ManiacShuckleNotThere:
	.string "Ehi, non hai con te il mio POKéMON\n"
	.string ".$"

CianwoodCity_Text_ManiacShuckleLikesYou:
	.string "Il mio POKéMON si è affezionato a te.\p"
	.string "Va bene, puoi tenerlo.\p"
	.string "Ma promettimi che lo tratterai bene!$"

CianwoodCity_Text_ManiacRobbed:
	.string "Eh? C'è qualcosa che non va.$"

CianwoodCity_Text_ManiacRobbed2:
	.string "Oh, no, no… Sarebbe come\n"
	.string "essere derubato.$"

CianwoodCity_Text_ManiacHappinessSpeech:
	.string "Per i POKéMON, la felicità consiste nello stare\n"
	.string "con una persona che li tratta bene.$"

CianwoodCity_Text_ManiacLastMon:
	.string "Se riprendessi il mio POKéMON,\n"
	.string "che cosa useresti\n"
	.string "in lotta?$"


CianwoodCity_Text_ManiacReturnedMon:
	.string "{PLAYER} ha restituito SHUCKIE.$"
