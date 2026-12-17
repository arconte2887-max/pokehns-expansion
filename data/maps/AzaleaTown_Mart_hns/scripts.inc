AzaleaTown_Mart_hns_MapScripts::
	.byte 0

AzaleaTown_Mart_EventScriptCooltrainerM::
	lock
	faceplayer
	msgbox AzaleaMart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Mart_EventScriptBugCatcher::
	lock
	faceplayer
	msgbox AzaleaMart_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaMart_Text_CooltrainerM:
	.string "Riesci a comprare una MEGA BALL?\n"
	.string "Io posso comprare solo POKé BALL.\p"
	.string "Ho sentito che, ottenendo altre\n"
	.string "MEDAGLIE, saranno disponibili\l"
	.string "nuovi articoli!\p"
	.string "Vorrei che KURT mi preparasse\n"
	.string "alcune delle sue BALL speciali.$"

AzaleaMart_Text_BugCatcher:
	.string "Una MEGA BALL è più efficace di una\n"
	.string "POKé BALL per catturare POKéMON.\p"
	.string "Ma a volte quelle di KURT sono\n"
	.string "ancora migliori.$"

