EcruteakCity_House2_hns_MapScripts::
	.byte 0

Ecruteak_Text_ItemfinderAdventure:
	.string "Ah. Sei in viaggio con i tuoi\n"
	.string "POKéMON?\p"
	.string "Ma che avventura sarebbe senza una\n"
	.string "caccia al tesoro?\p"
	.string "Ho ragione o no?$"

Ecruteak_Text_ItemfinderTrueSpirit:
	.string "Bene! Hai capito il vero\n"
	.string "spirito dell'avventura.\p"
	.string "Mi piace! Porta questo con te.$"

Ecruteak_Text_ItemfinderExplanation:
	.string "Ci sono molti strumenti sparsi\n"
	.string "in giro, anche se non si notano.\p"
	.string "Usa il CERCASTRUMENTI per controllare se\n"
	.string "c'è uno strumento per terra vicino a te.\p"
	.string "Non indica il punto esatto,\n"
	.string "quindi dovrai cercarlo da solo.\p"
	.string "Ah, ho sentito che ci sono strumenti\n"
	.string "nella TORRE BRUCIATA di AMARANTOPOLI.$"

Ecruteak_Text_ItemfinderToEachHisOwn:
	.string "Oh… Ognuno ha i suoi gusti, immagino…$"

EcruteakCity_House2_EventScript_ItemFinderMan::
	lock
	faceplayer
	checkitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_AlreadyGotItemfinder
	msgbox Ecruteak_Text_ItemfinderAdventure, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_GiveItemFinder
	msgbox Ecruteak_Text_ItemfinderToEachHisOwn, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_House2_EventScript_GiveItemFinder::
	msgbox Ecruteak_Text_ItemfinderTrueSpirit, MSGBOX_DEFAULT
	giveitem ITEM_DOWSING_MACHINE
EcruteakCity_House2_EventScript_AlreadyGotItemfinder::
	msgbox Ecruteak_Text_ItemfinderExplanation, MSGBOX_DEFAULT
	closemessage
	release
	end


EcruteakCity_House2_EventScript_Book::
	lock
	msgbox Ecruteak_Text_HistoryBook, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_Book2
	closemessage
	release
	end

EcruteakCity_House2_EventScript_Book2::
	msgbox Ecruteak_Text_TwoTowers, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_Book3
	release
	end

EcruteakCity_House2_EventScript_Book3::
	msgbox Ecruteak_Text_ThreeMon, MSGBOX_DEFAULT
	closemessage
	release
	end

Ecruteak_Text_ItemFinderMan::
	.string "AMARANTOPOLI è una città molto antica.\n"
	.string "Molte generazioni hanno tramandato\l"
	.string "la loro storia in libri come questi.$"

Ecruteak_Text_HistoryBook:
	.string "STORIA DI AMARANTOPOLI\p"
	.string "Vuoi leggerlo?$"

Ecruteak_Text_TwoTowers:
	.string "Ad AMARANTOPOLI c'erano due torri.\p"
	.string "Ogni torre era il rifugio di\n"
	.string "potenti POKéMON volanti.\p"
	.string "Ma una delle due torri bruciò\n"
	.string "fino alle fondamenta.\p"
	.string "Da allora, i due POKéMON non sono più stati\n"
	.string "avvistati…\p"
	.string "Vuoi continuare a leggere?$"

Ecruteak_Text_ThreeMon:
	.string "AMARANTOPOLI ospitava anche tre\n"
	.string "POKéMON che correvano per la città.\p"
	.string "Si diceva che fossero nati\n"
	.string "dall'acqua, dal fulmine e dal fuoco.\p"
	.string "Ma non riuscivano a contenere la loro\n"
	.string "forza smisurata.\p"
	.string "Così, si racconta che i tre fuggirono come\n"
	.string "il vento, verso le praterie.$"
