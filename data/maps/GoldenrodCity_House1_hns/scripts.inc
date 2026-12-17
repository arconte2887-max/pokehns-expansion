GoldenrodCity_House1_hns_MapScripts::
	.byte 0

GoldenrodCity_NameRatersHouse_EventScript_ToggleShinies::
	lock
	msgbox GoldenrodCity_NameRatersHouse_Text_AskToggleShinies, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_NameRatersHouse_EventScript_ToggleShiniesRefused
	@special ToggleShinyColors
	msgbox GoldenrodCity_NameRatersHouse_Text_ToggleShinies, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_NameRatersHouse_EventScript_ToggleShiniesRefused::
	release
	end

GoldenrodCity_NameRatersHouse_Text_AskToggleShinies:
	.string "Vuoi attivare o disattivare l'impostazione\n"
	.string "Colori Cromatici Unici?$"

GoldenrodCity_NameRatersHouse_Text_ToggleShinies:
	.string "Impostazione Colori Cromatici modificata!\p"
	.string "Puoi controllare l'impostazione nel VISUALIZZATORE\n"
	.string "SFIDE da qualsiasi PC.$"

GoldenrodCity_NameRatersHouse_EventScript_RenameRival::
	msgbox GoldenrodCity_NameRatersHouse_Text_RenameRival, MSGBOX_DEFAULT
	closemessage
	special NameRival
	waitstate
	end

GoldenrodCity_NameRatersHouse_Text_RenameRival:
	.string "Ecco le notizie...\p"
	.string "La POLIZIA sta cercando questo\n"
	.string "RAGAZZO DAI CAPELLI ROSSI!\p"
	.string "TU sai come si chiama?$"

GoldenrodCity_NameRatersHouse_EventScript_NameRater::
	lock
	faceplayer
	msgbox GoldenrodCity_NameRatersHouse_Text_PleasedToRateMonNickname, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, GoldenrodCity_NameRatersHouse_EventScript_ChooseMonToRate
	goto_if_eq VAR_RESULT, NO, GoldenrodCity_NameRatersHouse_EventScript_DeclineNameRate
	end

GoldenrodCity_NameRatersHouse_EventScript_ChooseMonToRate::
	msgbox GoldenrodCity_NameRatersHouse_Text_CritiqueWhichMonNickname, MSGBOX_DEFAULT
	special ChoosePartyMon
	waitstate
	lock
	goto_if_ne VAR_0x8004, PARTY_NOTHING_CHOSEN, GoldenrodCity_NameRatersHouse_EventScript_RateMonNickname
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, GoldenrodCity_NameRatersHouse_EventScript_DeclineNameRate
	end

GoldenrodCity_NameRatersHouse_EventScript_DeclineNameRate::
	msgbox GoldenrodCity_NameRatersHouse_Text_DoVisitAgain, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_NameRatersHouse_EventScript_RateMonNickname::
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, GoldenrodCity_NameRatersHouse_EventScript_CantRateEgg
	special BufferMonNickname
	@special IsMonOTIDNotPlayers
	@goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_NameRatersHouse_EventScript_PlayerNotMonsOT
	@specialvar VAR_RESULT, MonOTNameNotPlayer
	special BufferMonNickname
	@goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_NameRatersHouse_EventScript_PlayerNotMonsOT
	msgbox GoldenrodCity_NameRatersHouse_Text_FineNameSuggestBetterOne, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, GoldenrodCity_NameRatersHouse_EventScript_ChangeNickname
	goto_if_eq VAR_RESULT, NO, GoldenrodCity_NameRatersHouse_EventScript_DeclineNameRate
	end

GoldenrodCity_NameRatersHouse_EventScript_CantRateEgg::
	msgbox GoldenrodCity_NameRatersHouse_Text_ThatIsMerelyAnEgg, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_NameRatersHouse_EventScript_PlayerNotMonsOT::
	msgbox GoldenrodCity_NameRatersHouse_Text_MagnificentName, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_NameRatersHouse_EventScript_ChangeNickname::
	msgbox GoldenrodCity_NameRatersHouse_Text_WhatShallNewNameBe, MSGBOX_DEFAULT
	call Common_EventScript_NameReceivedPartyMon
	specialvar VAR_RESULT, TryPutNameRaterShowOnTheAir
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_NameRatersHouse_EventScript_NewNameDifferent
	msgbox GoldenrodCity_NameRatersHouse_Text_NameNoDifferentYetSuperior, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_NameRatersHouse_EventScript_NewNameDifferent::
	msgbox GoldenrodCity_NameRatersHouse_Text_MonShallBeKnownAsName, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_NameRatersHouse_Text_PleasedToRateMonNickname:
	.string "Salve, salve! Sono il GIUDICE DEI NOMI!\n"
	.string "Sono il veggente dei nomi!\p"
	.string "Sarò lieto di valutare il soprannome\n"
	.string "del tuo POKéMON.$"

GoldenrodCity_NameRatersHouse_Text_CritiqueWhichMonNickname:
	.string "Di quale POKéMON vuoi che giudichi\n"
	.string "il soprannome?$"

GoldenrodCity_NameRatersHouse_Text_FineNameSuggestBetterOne:
	.string "Mmh… {STR_VAR_1}, eh? È\n"
	.string "un nome davvero bello che gli hai dato.\p"
	.string "Ma! Che ne dici se ti\n"
	.string "proponessi un nome leggermente migliore?$"

GoldenrodCity_NameRatersHouse_Text_WhatShallNewNameBe:
	.string "Bene. Allora, quale sarà il nuovo\n"
	.string "soprannome?$"

GoldenrodCity_NameRatersHouse_Text_MonShallBeKnownAsName:
	.string "Fatto! D'ora in poi questo POKéMON\n"
	.string "si chiamerà {STR_VAR_1}!\p"
	.string "È un nome migliore del precedente!\n"
	.string "Che fortuna per te!$"

GoldenrodCity_NameRatersHouse_Text_DoVisitAgain:
	.string "Capisco.\n"
	.string "Torna a trovarmi.$"

GoldenrodCity_NameRatersHouse_Text_NameNoDifferentYetSuperior:
	.string "Fatto! D'ora in poi questo POKéMON\n"
	.string "si chiamerà {STR_VAR_1}!\p"
	.string "Non sembra diverso da prima,\n"
	.string "eppure questo nome è decisamente migliore!\p"
	.string "Che fortuna per te!$"

GoldenrodCity_NameRatersHouse_Text_MagnificentName:
	.string "Mmh… {STR_VAR_1}, dunque!\p"
	.string "È un soprannome magnifico!\n"
	.string "È assolutamente impeccabile!\p"
	.string "Ti conviene custodire con cura il tuo\n"
	.string "{STR_VAR_1}, da oggi in poi.$"

GoldenrodCity_NameRatersHouse_Text_ThatIsMerelyAnEgg:
	.string "Su, su.\n"
	.string "Ma quello è soltanto un UOVO!$"


