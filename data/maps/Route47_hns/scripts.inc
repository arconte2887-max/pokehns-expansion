Route47_hns_MapScripts::
	.byte 0


Route47_EventScript_Hiker::
	trainerbattle_single TRAINER_DEVIN_HNS, Route47_Text_HikerSeen, Route47_Text_HikerBeaten
	msgbox Route47_Text_HikerAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_HikerSeen::
	.string "La nostalgia è...\n"
	.string "proprio così.  \p"
	.string "Ma una lotta è una lotta,\n"
	.string "quindi cominciamo!$"

Route47_Text_HikerBeaten::
	.string "Wahaha!$"

Route47_Text_HikerAfter::
	.string "Dopo una lotta bisogna sempre salutarsi\n"
	.string "con una bella risata!$"

Route47_EventScript_Camper::
	trainerbattle_single TRAINER_GRANT_HNS, Route47_Text_CamperSeen, Route47_Text_CamperBeaten
	msgbox Route47_Text_CamperAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_CamperSeen::
	.string "Non mi trovo bene in mezzo alla folla,\n"
	.string "perciò campeggio qui con i miei\l"
	.string "POKéMON!$"

Route47_Text_CamperBeaten::
	.string "Forse dovrei addentrarmi ancora di più\n"
	.string "nella montagna...$"

Route47_Text_CamperAfter::
	.string "Ci vediamo!$"

Route47_EventScript_Thom::
	trainerbattle_double TRAINER_THOM_AND_KAE_HNS, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After1, MSGBOX_AUTOCLOSE
	end

Route47_EventScript_Kae::
	trainerbattle_double TRAINER_THOM_AND_KAE_HNS, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple1Seen::
	.string "THOM: Uno più uno fa due. Ma noi due\n"
	.string "insieme siamo molto più\l"
	.string "forti!\p"
	.string "KAE: Noi due non siamo una coppia\n"
	.string "qualsiasi!$"

Route47_Text_Couple1Beaten::
	.string "THOM: Non me l'aspettavo.\l"
	.string "KAE: Anche tu sei fuori dal comune!$"

Route47_Text_Couple1After1::
	.string "THOM: A quanto pare la tua forza è\n"
	.string "impossibile da prevedere!$"

Route47_Text_Couple1After2::
	.string "KAE: Pensavo fossi un Allenatore\n"
	.string "solitario qualunque. Quanto mi sbagliavo!$"

Route47_EventScript_Duff::
	trainerbattle_double TRAINER_DUFF_AND_EDA_HNS, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple2After1, MSGBOX_AUTOCLOSE
	end

Route47_EventScript_Eda::
	trainerbattle_double TRAINER_DUFF_AND_EDA_HNS, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, Route104_Text_GinaNotEnoughMons
	msgbox Route47_Text_Couple2After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple2Seen::
	.string "DUFF: Guardare la mia ragazza\n"
	.string "mi riempie il cuore di gioia!\p"
	.string "EDA: Il mio amore per il mio\n"
	.string "ragazzo è vasto e profondo\l"
	.string "come l'oceano!$"

Route47_Text_Couple2Beaten::
	.string "DUFF: Non ero alla tua altezza...\l"
	.string "EDA: Sei davvero incredibile...$"

Route47_Text_Couple2After1::
	.string "DUFF: Grazie per questa lotta\n"
	.string "mozzafiato! Ciao!$"

Route47_Text_Couple2After2::
	.string "EDA: Dovresti proprio trovare anche tu\n"
	.string "un compagno meraviglioso!$"

Route47_EventScript_Sage::
	lock
	faceplayer
	msgbox EmbeddedTower_Text_OldManIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

EmbeddedTower_Text_OldManIntro:
	.string "Salve!\p"
	.string "Si dice che oltre questa apertura sorgesse\n"
	.string "un'enorme torre che si innalzava\l"
	.string "fino al cielo.\p"
	.string "Si racconta che fosse una torre piuttosto strana,\n"
	.string "con metà della struttura incastonata\l"
	.string "nella parete rocciosa.\p"
	.string "Non era soltanto un'alta torre che svettava\n"
	.string "verso il cielo: si estendeva anche in profondità\l"
	.string "sotto terra!\p"
	.string "Si dice persino che arrivasse fino\n"
	.string "fino al fondale dell'oceano!\p"
	.string "In breve, un tempo le rovine collegavano\n"
	.string "il cielo, la terra e il mare\l"
	.string "tra loro...\p"
	.string "Gran parte della torre è ormai crollata\n"
	.string "e ciò che resta è soltanto\l"
	.string "l'ingresso e il suo interno, dove si possono\l"
	.string "vedere strani motivi.$"

Route47_EventScript_Item_Pearl::
    finditem ITEM_PEARL
    end

Route47_EventScript_Item_Revive::
    finditem ITEM_REVIVE
    end

Route47_EventScript_Item_WhiteFlute::
    finditem ITEM_WHITE_FLUTE
    end

Route47_EventScript_Item_Stardust::
	finditem ITEM_STARDUST
	end

Route47_EventScript_Item_LuckyPunch::
	finditem ITEM_LUCKY_PUNCH
	end

Route47_EventScript_Chinchou::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHINCHOU, CRY_MODE_NORMAL
	msgbox Route47_Text_Chinchou, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route47_Text_Chinchou:
	.string "CHINCHOU: Chou!$"
