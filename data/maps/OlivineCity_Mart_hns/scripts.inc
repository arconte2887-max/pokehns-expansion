OlivineCity_Mart_hns_MapScripts::
	.byte 0

OlivineCity_EventScript_Trainer1::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartCooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Lass::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartLass, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_MartCooltrainerF:
	.string "I tuoi POKéMON conoscono già\n"
	.string "la mossa che permette di trasportare persone\l"
	.string "sull'acqua?$"

OlivineCity_Text_MartLass:
	.string "Il mio BUTTERFREE è arrivato dal mio\n"
	.string "ragazzo che vive all'estero.\p"
	.string "Mi ha portato una sua LETTERA.\p"
	.string "Vuoi sapere che cosa c'è scritto?\p"
	.string "Vediamo... No! È un segreto!\n"
	.string "$"
