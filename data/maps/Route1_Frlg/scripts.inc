Route1_Frlg_MapScripts::
	.byte 0

Route1_EventScript_MartClerk::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POTION_ON_ROUTE_1, Route1_EventScript_AlreadyGotPotion
	msgbox Route1_Text_WorkAtPokeMartTakeSample
	textcolor NPC_TEXT_COLOR_NEUTRAL
	checkitemspace ITEM_POTION
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	bufferitemname STR_VAR_2, ITEM_POTION
	playfanfare MUS_LEVEL_UP
	message gText_ObtainedTheItem
	waitmessage
	waitfanfare
	additem ITEM_POTION
	msgbox Route1_Text_PutPotionAway
	call EventScript_RestorePrevTextColor
	setflag FLAG_GOT_POTION_ON_ROUTE_1
	release
	end

Route1_EventScript_AlreadyGotPotion::
	msgbox Route1_Text_ComeSeeUsIfYouNeedPokeBalls
	release
	end

Route1_EventScript_Boy::
	msgbox Route1_Text_CanJumpFromLedges, MSGBOX_NPC
	end

Route1_EventScript_RouteSign::
	msgbox Route1_Text_RouteSign, MSGBOX_SIGN
	end

Route1_Text_WorkAtPokeMartTakeSample::
	.string "Ciao!\n"
	.string "Lavoro in un NEGOZIO POKéMON.\p"
	.string "Fa parte di una comoda catena di\n"
	.string "negozi che vendono articoli di ogni tipo.\p"
	.string "Vieni a trovarci a SMERALDOPOLI.\p"
	.string "Sai che faccio? Ti darò un campione.\n"
	.string "Ecco a te!$"

Route1_Text_ComeSeeUsIfYouNeedPokeBalls::
	.string "Vieni a trovarci se hai bisogno di\n"
	.string "POKé BALL per catturare i POKéMON.$"

Route1_Text_PutPotionAway::
	.string "{PLAYER} ha riposto la pozione\n"
	.string "nella tasca strumenti della BORSA.$"

Route1_Text_CanJumpFromLedges::
	.string "Vedi quei dislivelli lungo la strada?\p"
	.string "Fa un po' paura, ma puoi saltare\n"
	.string "giù da lì.\p"
	.string "In questo modo puoi tornare a\n"
	.string "BIANCAVILLA più in fretta.$"

Route1_Text_RouteSign::
	.string "PERCORSO 1\n"
	.string "BIANCAVILLA - SMERALDOPOLI$"

