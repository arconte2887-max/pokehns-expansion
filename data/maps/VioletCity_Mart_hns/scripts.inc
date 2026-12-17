VioletCity_Mart_hns_MapScripts::
	.byte 0

VioletCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart 0
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

VioletCity_Mart_EventScript_Granny::
	lock
	faceplayer
	msgbox VioletCity_Mart_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Mart_EventScript_Rocker::
	lock
	faceplayer
	msgbox VioletCity_Mart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end
	
VioletCity_Mart_Text_Granny:
	.string "Quando catturi un POKéMON per la prima volta,\n"
	.string "potrebbe essere debole.\p"
	.string "Ma col tempo diventerà\n"
	.string "forte.\p"
	.string "È importante trattare i POKéMON\n"
	.string "con affetto.$"

VioletCity_Mart_Text_CooltrainerM:
	.string "I POKéMON possono tenere strumenti come\n"
	.string "POZIONI e ANTIDOTI.\p"
	.string "Ma sembra che non sappiano\n"
	.string "come usare gli strumenti creati dagli esseri umani.$"
