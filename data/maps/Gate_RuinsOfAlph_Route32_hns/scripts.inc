Gate_RuinsOfAlph_Route32_hns_MapScripts::
	.byte 0


Gate_RuinsOfAlph_Route32_EventScript_PokefanM::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route32_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route32_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route32_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route32_Text_PokefanM:
	.string "Stai studiando le ROVINE?\n"
	.string "Vedo un futuro scienziato!$"

Gate_RuinsOfAlph_Route32_Text_Youngster:
	.string "Ci sono dei disegni su pannelli\n"
	.string "di pietra.\p"
	.string "Ho provato a spostarli.\n"
	.string "Chissà a cosa servono.$"
