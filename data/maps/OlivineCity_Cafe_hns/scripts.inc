OlivineCity_Cafe_hns_MapScripts::
	.byte 0

OlivineCity_Cafe_EventScript_Jasmine::
	lock
	faceplayer
	msgbox OlivineCity_Cafe_Text_Jasmine, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_CAFE_JASMINE
	removeobject LOCALID_CAFE_JASMINE
	fadescreenswapbuffers FADE_FROM_BLACK
	clearflag FLAG_HIDE_DOJO_JASMINE
	release
	end

OlivineCity_Cafe_Text_Jasmine:
	.string "Oh... Ciao, {PLAYER}.\p"
	.string "Questi piatti davanti a me\n"
	.string "non sono tutti miei...\p"
	.string "Uh...\p"
	.string "In realtà, la persona che era seduta qui\n"
	.string "prima di me ha mangiato parecchio...\p"
	.string "Se vuoi lottare ancora,\n"
	.string "vieni a trovarmi al DOJO KARATE\l"
	.string "di ZAFFERANOPOLI.$"

OlivineCity_EventScript_SailorA::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_STRENGTH, OlivineCity_EventScript_SailorA2
	msgbox OlivineCity_Text_CafeSailorStrength, MSGBOX_DEFAULT
	giveitem ITEM_HM_STRENGTH
	setflag FLAG_RECEIVED_HM_STRENGTH
OlivineCity_EventScript_SailorA2::
	msgbox OlivineCity_Text_CafeSailorGotStrength, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Cook::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeFishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_SailorB::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeSailor, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_CafeSailorStrength:
	.string "Ah! I tuoi POKéMON sembrano proprio\n"
	.string "pesi piuma!\p"
	.string "Non hanno la forza necessaria per\n"
	.string "spostare i massi.\p"
	.string "Tieni, usa questo e insegna loro\n"
	.string "FORZA!$"

OlivineCity_Text_CafeSailorGotStrength:
	.string "In mare, l'unica persona su cui puoi\n"
	.string "contare sei tu stesso!\p"
	.string "Sono così fiero del mio fisico muscoloso!\n"
	.string "Dovresti allenarti come me!$"

OlivineCity_Text_CafeFishingGuru:
	.string "Il menù del CAFFÈ di OLIVINOPOLI è pieno\n"
	.string "di piatti sostanziosi per\l"
	.string "marinai robusti come me!$"

OlivineCity_Text_CafeSailor:
	.string "Ogni volta che passo da questa città,\n"
	.string "vado sempre al CAFFÈ di OLIVINOPOLI.\p"
	.string "Tutto quello che c'è sul menù mi\n"
	.string "fa sentire più forte. Non riesco a smettere di mangiare!$"

