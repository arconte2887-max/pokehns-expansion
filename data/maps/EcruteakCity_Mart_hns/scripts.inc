EcruteakCity_Mart_hns_MapScripts::
	.byte 0

EcruteakCity_Mart_EventScript_Nerd::
	lock
	faceplayer
	msgbox EcruteakMart_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Mart_EventScript_Granny::
	lock
	faceplayer
	msgbox EcruteakMart_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakMart_Text_SuperNerd:
	.string "Il mio EEVEE si è evoluto in ESPEON.\p"
	.string "Ma l'EEVEE del mio amico si è evoluto in\n"
	.string "UMBREON.\p"
	.string "Mi chiedo perché. Eppure li abbiamo allevati\n"
	.string "entrambi nello stesso modo…$"

EcruteakMart_Text_Granny:
	.string "Se usi un REVITALIZZANTE, un POKéMON che è\n"
	.string "andato KO si riprenderà subito.$"
