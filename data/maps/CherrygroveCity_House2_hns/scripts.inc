CherrygroveCity_House2_hns_MapScripts::
	.byte 0

CherrygroveCity_House2_EventScript_GuideGent::
	lock
	faceplayer
	msgbox CherrygroveCity_GuideHouse_Text_GuideGent, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GuideHouse_Text_GuideGent:
	.string "Quando ero un ragazzino, ero un\n"
	.string "Allenatore davvero in gamba!\p"
	.string "Ecco un consiglio:\n"
	.string "Cattura tanti POKéMON!\p"
	.string "Trattali tutti con gentilezza!$"
