Gate_RuinsOfAlph_Route36_hns_MapScripts::
	.byte 0

Gate_RuinsOfAlph_Route36_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_EventScript_PokefanM::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_Text_Officer:
	.string "ROVINE D'ALFA\p"
	.string "Un sito turistico da esplorare con gli occhi e con le mani\p"
	.string "Prova a spostare i pannelli di pietra!$"

Gate_RuinsOfAlph_Route36_Text_PokefanM:
	.string "Stai studiando le ROVINE?\p"
	.string "Vedo un futuro scienziato!$"

Gate_RuinsOfAlph_Route36_Text_Youngster:
	.string "Ci sono dei disegni su pannelli\n"
	.string "di pietra.\p"
	.string "Ho provato a spostarli.\n"
	.string "Chissà a cosa servono.$"
