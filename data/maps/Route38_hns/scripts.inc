Route38_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route38_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route38_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route38_EventScript_Toby::
	trainerbattle_single TRAINER_TOBY_HNS, Route38_Text_BirdKeeperTobySeen, Route38_Text_BirdKeeperTobyBeaten
	msgbox Route38_Text_BirdKeeperTobyAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Chad::
	trainerbattle_single TRAINER_CHAD_HNS, Route38_Text_SchoolboyChad1Seen, Route38_Text_SchoolboyChad1Beaten, Route38_EventScript_RegisterChad
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route38_EventScript_RematchChad
	msgbox Route38_Text_SchoolboyChadAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_RegisterChad::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route38_Text_ChadRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_CHAD_HNS
	release
	end

Route38_EventScript_RematchChad::
	trainerbattle_rematch TRAINER_CHAD_HNS, Route38_Text_ChadRematchIntro, Route38_Text_ChadRematchDefeat
	msgbox Route38_Text_ChadPostRematch, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Dana::
	trainerbattle_single TRAINER_DANA_HNS, Route38_Text_LassDana1Seen, Route38_Text_LassDana1Beaten, Route38_EventScript_RegisterDana
	goto_if_set FLAG_DANA_HAS_ITEM_HNS, Route38_EventScript_DanaGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route38_EventScript_RematchDana
	msgbox Route38_Text_LassDanaAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_RegisterDana::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route38_Text_DanaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_DANA_HNS
	release
	end

Route38_EventScript_RematchDana::
	trainerbattle_rematch TRAINER_DANA_HNS, Route38_Text_DanaRematchIntro, Route38_Text_DanaRematchDefeat
	msgbox Route38_Text_DanaPostRematch, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_DanaGiveItem::
	msgbox Route38_Text_DanaHasItem, MSGBOX_DEFAULT
	giveitem VAR_DANA_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route38_EventScript_DanaNoRoom
	clearflag FLAG_DANA_HAS_ITEM_HNS
	msgbox Route38_Text_DanaGaveItem, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_DanaNoRoom::
	msgbox Route38_Text_DanaNoRoom, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Valerie::
	trainerbattle_single TRAINER_VALERIE_HNS, Route38_Text_BeautyValerieSeen, Route38_Text_BeautyValerieBeaten
	msgbox Route38_Text_BeautyValerieAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Harry::
	trainerbattle_single TRAINER_HARRY_HNS, Route38_Text_SailorHarrySeen, Route38_Text_SailorHarryBeaten
	msgbox Route38_Text_SailorHarryAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Olivia::
	trainerbattle_single TRAINER_OLIVIA_HNS, Route38_Text_BeautyOliviaSeen, Route38_Text_BeautyOliviaBeaten
	msgbox Route38_Text_BeautyOliviaAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Sign1::
	lock
	msgbox Route38_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route38_EventScript_Sign2::
	lock
	msgbox Route38_Text_WaterSign, MSGBOX_SIGN
	closemessage
	release
	end

Route38_EventScript_Item_LaxIncense::
	finditem ITEM_LAX_INCENSE
	end

Route38_Text_BirdKeeperTobySeen:
	.string "Vola in alto nel cielo,\n"
	.string "mio adorato POKéMON volatile!$"

Route38_Text_BirdKeeperTobyBeaten:
	.string "Mi viene voglia di volare\n"
	.string "via, proprio adesso.$"

Route38_Text_BirdKeeperTobyAfter:
	.string "Ho intenzione di allenarmi a FIORLISOPOLI\n"
	.string "per insegnare ai miei POKéMON la mossa VOLO.$"

Route38_Text_SchoolboyChad1Seen:
	.string "Lascia che provi qualcosa\n"
	.string "che ho imparato oggi.$"

Route38_Text_SchoolboyChad1Beaten:
	.string "A quanto pare\n"
	.string "non ho studiato abbastanza.$"

Route38_Text_SchoolboyChadAfter:
	.string "Devo sostenere così tanti\n"
	.string "esami che non ho molto\l"
	.string "tempo da dedicare ai POKéMON.\p"
	.string "Perciò, quando posso giocare,\n"
	.string "mi concentro davvero.$"

Route38_Text_ChadRegister:
	.string "Devo sostenere così tanti\n"
	.string "esami che non ho molto\l"
	.string "tempo da dedicare ai POKéMON.\p"
	.string "Perciò, quando posso giocare,\n"
	.string "mi concentro davvero.$"

Route38_Text_ChadRematchIntro:
	.string "Lascia che provi qualcosa\n"
	.string "che ho imparato oggi.$"

Route38_Text_ChadRematchDefeat:
	.string "A quanto pare\n"
	.string "non ho studiato abbastanza.$"

Route38_Text_ChadPostRematch:
	.string "Devo sostenere così tanti\n"
	.string "esami che non ho molto\l"
	.string "tempo da dedicare ai POKéMON.\p"
	.string "Perciò, quando posso giocare,\n"
	.string "mi concentro davvero.$"

Route38_Text_LassDana1Seen:
	.string "Sembri piuttosto bravo con i\n"
	.string "POKéMON.\p"
	.string "Se è così, perché non mi\n"
	.string "dai qualche consiglio?$"

Route38_Text_LassDana1Beaten:
	.string "Capisco. Quindi puoi lottare\n"
	.string "in questo modo.$"

Route38_Text_LassDanaAfter:
	.string "Conosco una cosa fantastica!\p"
	.string "Il latte della FATTORIA MUMU è\n"
	.string "famoso per il suo sapore.$"

Route38_Text_BeautyValerieSeen:
	.string "Ciao! Ma che Allenatore\n"
	.string "carino!\p"
	.string "Posso vedere i tuoi POKéMON?$"

Route38_Text_BeautyValerieBeaten:
	.string "Sono felice di aver potuto vedere\n"
	.string "i tuoi POKéMON!$"

Route38_Text_BeautyValerieAfter:
	.string "Quando vedo i POKéMON,\n"
	.string "mi sento più tranquilla.$"

Route38_Text_SailorHarrySeen:
	.string "Ho viaggiato all'estero, quindi\n"
	.string "conosco ogni genere di\l"
	.string "POKéMON!$"

Route38_Text_SailorHarryBeaten:
	.string "La tua abilità è di livello mondiale!$"

Route38_Text_SailorHarryAfter:
	.string "In tutto il mondo, persone di ogni tipo\n"
	.string "vivono felici insieme ai\l"
	.string "POKéMON.$"

Route38_Text_BeautyOliviaSeen:
	.string "Non trovi che io e i miei POKéMON\n"
	.string "siamo bellissimi?$"

Route38_Text_BeautyOliviaBeaten:
	.string "Beviamo LATTE MUMU ogni\n"
	.string "giorno.$"

Route38_Text_BeautyOliviaAfter:
	.string "Il LATTE MUMU fa bene\n"
	.string "alla bellezza e alla salute,\p"
	.string "ma purtroppo\n"
	.string "ne vendono una bottiglia alla volta.$"

Route38_Text_Sign:
	.string "PERCORSO 38\p"
	.string "OLIVINOPOLI - AMARANTOPOLI$"

Route38_Text_TrainerTips:
	.string "CONSIGLI PER ALLENATORI\p"
	.string "Se un POKéMON sta cercando di\n"
	.string "evolversi, puoi fermarlo.\p"
	.string "Premi il pulsante B durante\n"
	.string "l'evoluzione per annullarla.\p"
	.string "Così facendo sorprenderai il POKéMON\n"
	.string "e ne bloccherai l'evoluzione.$"


Route38_Text_WaterSign:
	.string "VIETATO NUOTARE O PESCARE.\n"
	.string "ACQUA RISERVATA ALL'IRRIGAZIONE.\p"
	.string "-COMUNE DI AMARANTOPOLI$"

Route38_Text_DanaRegister:
	.string "Conosco una cosa fantastica!\p"
	.string "Il latte della FATTORIA MUMU è\n"
	.string "famoso per il suo sapore.$"

Route38_Text_DanaRematchIntro:
	.string "Sembri piuttosto bravo con i\n"
	.string "POKéMON.\p"
	.string "Se è così, perché non mi\n"
	.string "dai qualche consiglio?$"

Route38_Text_DanaRematchDefeat:
	.string "Capisco. Quindi puoi lottare\n"
	.string "in questo modo.$"

Route38_Text_DanaPostRematch:
	.string "Conosco una cosa fantastica!\p"
	.string "Il latte della FATTORIA MUMU è\n"
	.string "famoso per il suo sapore.$"

Route38_Text_DanaHasItem:
	.string "Ehi! Ho trovato qualcosa\n"
	.string "di interessante!\p"
	.string "Tieni, puoi averlo!$"

Route38_Text_DanaGaveItem:
	.string "Ti farò sapere se troverò\n"
	.string "qualcos'altro!$"

Route38_Text_DanaNoRoom:
	.string "Mmh, la tua BORSA è piena.\p"
	.string "Torna quando avrai fatto spazio.$"
