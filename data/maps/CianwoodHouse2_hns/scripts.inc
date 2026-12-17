CianwoodHouse2_hns_MapScripts::
	.byte 0

CianwoodHouse2_EventScript_Teacher::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTeacher, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse2_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseLass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse2_EventScript_Twin::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTwin, MSGBOX_DEFAULT
	closemessage
	release
	end
	
CianwoodCity_Text_LugiaHouseTeacher:
	.string "Arrivi da OLIVINOPOLI?\p"
	.string "Ricordi le quattro isole\n"
	.string "lungo il percorso?\p"
	.string "Ho sentito che una creatura marina mitica\n"
	.string "si nasconde lì.$"

CianwoodCity_Text_LugiaHouseLass:
	.string "Ho sentito che puoi vederla soltanto\n"
	.string "se possiedi un'ALA D'ARGENTO.\p"
	.string "Deve avere lo stesso odore della\n"
	.string "creatura.$"

CianwoodCity_Text_LugiaHouseTwin:
	.string "Ho sentito che i vortici\n"
	.string "intorno alle isole sono causati\l"
	.string "dalla creatura marina.\p"
	.string "Potrebbe servirti una mossa speciale\n"
	.string "per superarli.$"
