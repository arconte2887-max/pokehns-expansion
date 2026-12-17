CherrygroveCity_House3_hns_MapScripts::
	.byte 0

CherrygroveCity_House3_EventScript_Boy::
	lock
	faceplayer
	msgbox CherrygroveCity_EvolutionHouse_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_House3_EventScript_Girl::
	lock
	faceplayer
	msgbox CherrygroveCity_EvolutionHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_EvolutionHouse_Text_Youngster:
	.string "I POKéMON acquisiscono esperienza\n"
	.string "lottando e cambiano forma.$"

CherrygroveCity_EvolutionHouse_Text_Lass:
	.string "I POKéMON cambiano?\p"
	.string "Rimarrei scioccata se uno di loro\n"
	.string "lo facesse!$"
