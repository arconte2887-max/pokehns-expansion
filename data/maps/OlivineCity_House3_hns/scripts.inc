OlivineCity_House3_hns_MapScripts::
	.byte 0

OlivineCityHouse3_EventScriptFishingGuru::
	lock
	faceplayer
	checkitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, TRUE, OlivineCityHouse3_EventScriptFishingGuru2
	msgbox OlivineCity_Text_OfferGoodRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, OlivineCityHouse3_EventScriptFishingGuruRefused
	msgbox OlivineCity_Text_GiveGoodRod, MSGBOX_DEFAULT
	giveitem ITEM_GOOD_ROD
	msgbox OlivineCity_Text_GaveGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCityHouse3_EventScriptFishingGuru2::
	msgbox OlivineCity_Text_HaveGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCityHouse3_EventScriptFishingGuruRefused::
	msgbox OlivineCity_Text_DontWantGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_OfferGoodRod:
	.string "OLIVINOPOLI è sul mare!\p"
	.string "E se è sul mare, allora\n"
	.string "ci saranno sicuramente dei pesci!\p"
	.string "Pesco qui da 30 anni.\p"
	.string "Vuoi affrontare il mare\n"
	.string "e provare a pescare?$"

OlivineCity_Text_GiveGoodRod:
	.string "Ah, ahah! Abbiamo un\n"
	.string "nuovo pescatore in erba!$"

OlivineCity_Text_GaveGoodRod:
	.string "I pesci non si trovano soltanto nel\n"
	.string "mare: si trovano ovunque ci sia\l"
	.string "dell'acqua.\p"
	.string "A proposito, il tuo POKéDEX mostra\n"
	.string "i gruppi di POKéMON che puoi pescare.\p"
	.string "In luoghi diversi potresti trovare\n"
	.string "specie di pesci simili.$"

OlivineCity_Text_DontWantGoodRod:
	.string "Cooosa? Non ti piace pescare!?\n"
	.string "È incomprensibile!$"

OlivineCity_Text_HaveGoodRod:
	.string "Come va?\n"
	.string "Hai pescato quello grosso?$"
