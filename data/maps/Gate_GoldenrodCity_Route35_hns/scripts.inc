Gate_GoldenrodCity_Route35_hns_MapScripts::
	.byte 0

Gate_GoldenrodCity_Route35_EventScript_Randy::
	lock
	faceplayer
	goto_if_eq VAR_KENYA, 3, Gate_GoldenrodCity_Route35_EventScript_RandyPostKenya
	goto_if_eq VAR_KENYA, 2, Gate_GoldenrodCity_Route35_EventScript_RandyDeliveredKenya
	goto_if_eq VAR_KENYA, 1, Gate_GoldenrodCity_Route35_EventScript_RandyHaveKenya
	msgbox Route35GoldenrodGate_Text_RandyAskFavor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, Gate_GoldenrodCity_Route35_EventScript_RandyCancel
	closemessage

	msgbox Route35GoldenrodGate_Text_RandyThanks, MSGBOX_DEFAULT

	@HnS named gift pokemon setup
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_SPEAROW
	bufferspeciesname STR_VAR_1, SPECIES_SPEAROW
	givenamedmon 1
	call Common_EventScript_GiftMonNamed

	setvar VAR_KENYA, 1
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyCancel::
	msgbox Route35GoldenrodGate_Text_RandyNeverMind, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyHaveKenya::
	msgbox Route35GoldenrodGate_Text_RandyWeirdTree, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyDeliveredKenya::
	msgbox Route35GoldenrodGate_Text_ThanksForDelivery, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_HP_UP
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox Route35GoldenrodGate_Text_RandyMyPalSnoozing, MSGBOX_DEFAULT
	closemessage
	setvar VAR_KENYA, 3
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyPostKenya::
	msgbox Route35GoldenrodGate_Text_RandyMyPalSnoozing, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_Lady::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SUDOWOODO, Gate_GoldenrodCity_Route35_EventScript_Lady2
	msgbox Route35GoldenrodGate_Text_PokefanF_TreeBlocking, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_Lady2::
	msgbox Route35GoldenrodGate_Text_PokefanF_Lullaby, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_Fisher::
	lock
	faceplayer
	msgbox Route35GoldenrodGate_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35GoldenrodGate_Text_RandyAskFavor:
	.string "Ehi, ragazzo! Potresti fare un favore a un\n"
	.string "uomo?\p"
	.string "Puoi portare questo POKéMON con una LETTERA\n"
	.string "a un mio amico?\p"
	.string "Si trova sul PERCORSO 31.$"

Route35GoldenrodGate_Text_RandyThanks:
	.string "Davvero? Perfetto! Grazie, ragazzo!\p"
	.string "Il mio amico è un tipo paffuto che dorme\n"
	.string "in continuazione.\p"
	.string "Lo riconoscerai subito!$"

Route35GoldenrodGate_Text_ReceivedMonWithMail:
	.string "{PLAYER} ha ricevuto un POKéMON con una LETTERA.$"

Route35GoldenrodGate_Text_RandyWeirdTree:
	.string "Assicurati di metterlo in testa alla\n"
	.string "squadra quando troverai il mio amico!\p"
	.string "PERCORSO 31!\p"
	.string "Ah, già. C'era uno strano albero\n"
	.string "che bloccava la strada.\p"
	.string "Chissà se è stato rimosso?$"

Route35GoldenrodGate_Text_CantCarryMoreMon:
	.string "Non puoi portare con te un altro POKéMON…$"

Route35GoldenrodGate_Text_RandyNeverMind:
	.string "Oh… Lascia perdere, allora…$"

Route35GoldenrodGate_Text_ThanksForDelivery:
	.string "Grazie, ragazzo! Hai consegnato il pacco\n"
	.string "al posto mio!\p"
	.string "Ecco qualcosa per il disturbo!$"

Route35GoldenrodGate_Text_RandyMyPalSnoozing:
	.string "Il mio amico dormiva, vero? Eh,\n"
	.string "che ti avevo detto?$"

Route35GoldenrodGate_Text_PokefanF_TreeBlocking:
	.string "A strange tree is che bloccava la strada.\p"
	.string "Si dimena se gli parli.\p"
	.string "Ho sentito che è diventato selvatico quando qualcuno\n"
	.string "l'ha annaffiato con un ANNAFFIATOIO.$"

Route35GoldenrodGate_Text_PokefanF_Lullaby:
	.string "Mi piace la Ninnananna POKéMON che trasmettono\n"
	.string "alla radio.$"

Route35GoldenrodGate_Text_Fisher:
	.string "Mi chiedo quante specie di POKéMON\n"
	.string "esistano al mondo.\p"
	.string "Tre anni fa, il PROF. OAK disse che\n"
	.string "esistevano 150 specie diverse.\p"
	.string "Ma di recente ho sentito che ce ne sono\n"
	.string "più di 400!$"
