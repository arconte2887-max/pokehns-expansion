GoldenrodCity_UndergroundEntrance_hns_MapScripts::
	.byte 0


GoldenrodUnderground_EventScript_SuperNerd::
	lock
	faceplayer
	msgbox GoldenrodUnderground1_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	lock
	release
	end

GoldenrodUnderground_EventScript_Teacher::
	lock
	faceplayer
	msgbox GoldenrodUnderground1_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	lock
	release
	end

GoldenrodUnderground1_Text_SuperNerd:
	.string "Mi hanno sfidato a una lotta\n"
	.string "al piano di sotto.\p"
	.string "Lì sotto è dura. Faresti\n"
	.string "meglio a fare attenzione.$"


GoldenrodUnderground1_Text_Teacher:
	.string "Al piano di sotto ci sono alcuni negozi…\n"
	.string "Ma ci sono anche degli Allenatori.\p"
	.string "Ho paura di scendere.$"
