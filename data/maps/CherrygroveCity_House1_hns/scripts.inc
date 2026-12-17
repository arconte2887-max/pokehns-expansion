CherrygroveCity_House1_hns_MapScripts::
	.byte 0

CherrygroveCity_House1_EventScript_Baldingman::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_House1_EventScript_Kid::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GymSpeechHouse_Text_PokefanM:
	.string "Vuoi scoprire quanto sei bravo\n"
	.string "come Allenatore di POKéMON?\p"
	.string "Ti conviene visitare le PALESTRE\n"
	.string "POKéMON di tutta JOHTO e raccogliere\l"
	.string "le MEDAGLIE.$"

CherrygroveCity_GymSpeechHouse_Text_BugCatcher:
	.string "Quando sarò grande, diventerò\n"
	.string "un CAPOPALESTRA!\p"
	.string "Faccio lottare i miei POKéMON contro\n"
	.string "quelli dei miei amici per renderli\l"
	.string "più forti!$"
