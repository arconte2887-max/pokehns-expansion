GoldenrodCity_House3_hns_MapScripts::
	.byte 0

GoldenrodCity_House3_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_House3_EventScript_Twin::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_Twin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodHappinessRater_Text_PokefanM:
    .string "Continuo a perdere le lotte e i miei\n"
    .string "POKéMON finiscono KO…\p"
    .string "Forse è per questo che i miei POKéMON non\n"
    .string "mi vogliono molto bene…$"

GoldenrodHappinessRater_Text_Twin:
    .string "Quando uso uno strumento sui miei POKéMON,\n"
    .string "sembrano davvero felici!$"
