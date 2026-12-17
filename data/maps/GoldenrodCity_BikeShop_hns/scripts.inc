GoldenrodCity_BikeShop_hns_MapScripts::
	.byte 0

GoldenrodCity_BikeShop_EventScript_Clerk::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_BIKE, GoldenrodCity_BikeShop_EventScript_Clerk_BikeReceived
	msgbox GoldenrodCity_BikeShop_Text_ClerkIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_BikeShop_EventScript_Clerk_BikeAgreed
	msgbox GoldenrodCity_BikeShop_Text_Refused, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_EventScript_Clerk_BikeAgreed::
	msgbox GoldenrodCity_BikeShop_Text_ClerkAgreed, MSGBOX_DEFAULT
	giveitem ITEM_BICYCLE
	setflag FLAG_RECEIVED_BIKE
	closemessage
	release
	end

GoldenrodCity_BikeShop_EventScript_Clerk_BikeReceived::
	msgbox GoldenrodCity_BikeShop_Text_Mainshop, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_EventScript_Clerk2::
	lock
	faceplayer
	msgbox GoldenrodCity_BikeShop_Text_Clerk2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_EventScript_Bike::
	lock
	msgbox GoldenrodCity_BikeShop_Text_Bicycle, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_Text_Clerk2:
	.string "Andare in BICICLETTA è semplice come\n"
	.string "premere un pulsante, se la\l"
	.string "REGISTRI dalla BORSA.\p"
	.string "Se vuoi andare più veloce,\n"
	.string "prima devi fermarti!\p"
	.string "Potrebbe sembrare un consiglio\n"
	.string "strano, ma puoi cambiare\l"
	.string "marcia alla BICICLETTA soltanto da fermo.\p"
	.string "Premi il pulsante R da fermo\n"
	.string "e alla pedalata successiva\l"
	.string "raggiungerai una velocità maggiore!$"

GoldenrodCity_BikeShop_Text_ClerkIntro:
    .string "…sigh… Mi sono trasferito qui, ma non riesco a\n"
    .string "vendere le mie BICICLETTE. Perché?\p"
    .string "Potresti andare in BICICLETTA e\n"
    .string "farmi pubblicità?$"

GoldenrodCity_BikeShop_Text_ClerkAgreed:
    .string "Davvero? Fantastico!\p"
    .string "Dammi il tuo nome e numero di telefono,\n"
    .string "e ti presterò una BICICLETTA.$"

GoldenrodCity_BikeShop_Text_BorrowedBicycle:
    .string "{PLAYER} ha preso in prestito una BICICLETTA.$"

GoldenrodCity_BikeShop_Text_Mainshop:
	.string "Gli affari sono andati male\n"
	.string "da quando ci siamo trasferiti da KANTO.\l"
	.string "Apprezziamo il tuo aiuto!\p"
	.string "Puoi assicurarti di mostrare\n"
	.string "la nostra tecnologia brevettata per cambiare marcia?\p"
	.string "Basta premere R quando sei\n"
	.string "fermo sulla BICICLETTA.\p"
	.string "Attenzione! Così andrai più veloce!$"

GoldenrodCity_BikeShop_Text_Refused:
    .string "…sigh… Ah, la gentilezza delle\n"
    .string "persone…$"

GoldenrodCity_BikeShop_Text_JustReleasedCompact:
    .string "Appena uscite!\p"
    .string "BICICLETTE compatte di prima qualità!$"

GoldenrodCity_BikeShop_Text_Bicycle:
    .string "È una BICICLETTA nuova fiammante!$"
