CianwoodHouse1_hns_MapScripts::
	.byte 0

CianwoodHouse1_EventScript_Hermit::
	lock
	faceplayer
	msgbox CianwoodCity_Text_OldManIntro, MSGBOX_DEFAULT
	goto_if_eq VAR_LUGIA_OR_HOOH, 2, CianwoodHouse1_EventScript_HermitHooh
	checkitem ITEM_TIDAL_BELL
	goto_if_eq VAR_RESULT, TRUE, CianwoodHouse1_EventScript_HermitTidalBell
	msgbox CianwoodCity_Text_WhirlIslandsStory, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse1_EventScript_HermitTidalBell::
	msgbox CianwoodCity_Text_TidalBellReaction, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse1_EventScript_HermitHooh::
	checkitem ITEM_CLEAR_BELL
	goto_if_eq VAR_RESULT, TRUE, CianwoodHouse1_EventScript_HermitClearBell
	msgbox CianwoodCity_Text_BellTowerStory, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse1_EventScript_HermitClearBell::
	msgbox CianwoodCity_Text_ClearBellReaction, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_OldManIntro:
	.string "Non ricordo l'ultima volta che\n"
	.string "qualcuno è venuto a trovarmi.\p"
	.string "Quando ero giovane, anch'io ero un\n"
	.string "Allenatore di POKéMON.\l"
	.string "Ho cercato di raggiungere la torre e di\l"
	.string "immergermi nell'oceano.\p"
	.string "Mi sono impegnato molto in tante\n"
	.string "cose.\p"
	.string "Ora invece me la prendo comoda,\n"
	.string "ascoltando le onde e il vento\l"
	.string "su questa spiaggia.$"

CianwoodCity_Text_BellTowerStory:
	.string "Hai mai sentito parlare della TORRE CAMPANA\n"
	.string "di AMARANTOPOLI?\p"
	.string "In cima alla torre ci sono quelle che chiamano CAMPANE CHIARE.\n"
	.string "\p"
	.string "Non emettono alcun suono\n"
	.string "quando il vento è forte.\p"
	.string "C'è un solo modo per farle\n"
	.string "suonare.\p"
	.string "Bisogna procurarsi un'altra CAMPANA CHIARA\n"
	.string "proprio come quelle in cima alla\l"
	.string "torre.\p"
	.string "Da giovane ho cercato di trovarne una.\n"
	.string "Ma non ci sono mai riuscito...$"

CianwoodCity_Text_WhirlIslandsStory:
	.string "Hai mai sentito parlare delle ISOLE VORTICOSE?\p"
	.string "Nel bacino della cascata ci sono quelle che chiamano CAMPANE ONDOSE.\n"
	.string "\p"
	.string "Non emettono alcun suono\n"
	.string "tra le onde impetuose.\p"
	.string "C'è un solo modo per farle\n"
	.string "suonare.\p"
	.string "Bisogna procurarsi un'altra CAMPANA ONDOSA\n"
	.string "proprio come quelle nel bacino della\l"
	.string "cascata.\p"
	.string "Da giovane ho cercato di trovarne una.\n"
	.string "Ma non ci sono mai riuscito...$"

CianwoodCity_Text_ClearBellReaction:
	.string "Oh! Sei riuscito a trovare una\n"
	.string "CAMPANA CHIARA?\p"
	.string "Il sogno che avevo da tanto tempo...\n"
	.string "Capisco...\p"
	.string "Ce l'hai fatta...\n"
	.string "...\l"
	.string "...La sento!\p"
	.string "Il suono delle campane trasportato dal vento\n"
	.string "che arriva dalla direzione della\l"
	.string "TORRE CAMPANA...$"

CianwoodCity_Text_TidalBellReaction:
	.string "Oh! Sei riuscito a trovare una\n"
	.string "CAMPANA ONDOSA?\p"
	.string "Il sogno che avevo da tanto tempo...\n"
	.string "Capisco...\p"
	.string "Ce l'hai fatta...\n"
	.string "...\l"
	.string "...La sento!\p"
	.string "Il suono delle campane trasportato dalla brezza\n"
	.string "marina che arriva dalla direzione delle\l"
	.string "ISOLE VORTICOSE...$"
