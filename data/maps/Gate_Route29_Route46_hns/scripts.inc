Gate_Route29_Route46_hns_MapScripts::
	.byte 0

Gate_Route29_Route46_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_Text_Officer:
	.string "Non puoi risalire i dislivelli.\p"
	.string "Ma puoi saltare giù da essi\n"
	.string "per accorciare il percorso.$"

Gate_Route29_Route46_Text_Youngster:
	.string "Al di là di questo punto compaiono\n"
	.string "POKéMON di specie diverse.\p"
	.string "Se vuoi catturarli tutti,\n"
	.string "devi cercare dappertutto.$"
