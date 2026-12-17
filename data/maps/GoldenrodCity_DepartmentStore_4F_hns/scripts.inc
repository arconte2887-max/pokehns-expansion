GoldenrodCity_DepartmentStore_4F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, GoldenrodDeptElevator_OnFrame
	.byte 0

GoldenrodDeptStore4_EventScript_Cooltrainer::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FCooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore4_EventScript_BugCatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FBugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore4_EventScript_GBAKid::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FGameboyKid, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore4_EventScript_Sign::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FDirectory, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_4FCooltrainerM:
    .string "Ehi. Adoro i POKéMON forti.\p"
    .string "Do loro PROTEINE per aumentare\n"
    .string "il loro ATTACCO.$"

GoldenrodDeptStore_Text_4FBugCatcher:
    .string "Il FERRO aumenta la\n"
    .string "DIFESA dei tuoi POKéMON.$"

GoldenrodDeptStore_Text_4FGameboyKid:
    .string "Circolavano voci secondo cui alcuni\n"
    .string "POKéMON si evolvono soltanto\l"
    .string "scambiandoli tramite un cavo\l"
    .string "Game Link.\p"
    .string "Pfft...\p"
    .string "Che disinformazione.\p"
    .string "Conosco alcuni dei POKéMON di cui si\n"
    .string "parla:\l"
    .string "MACHOKE, KADABRA, HAUNTER e, \l"
    .string "ehm, GRAVELER,\l"
    .string "ma si evolvono tutti salendo\l"
    .string "di livello.$"

GoldenrodDeptStore4_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart GoldenrodDeptStore4_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
GoldenrodDeptStore4_Pokemart:
	.2byte ITEM_PROTEIN
	.2byte ITEM_CALCIUM
	.2byte ITEM_IRON
	.2byte ITEM_ZINC
	.2byte ITEM_CARBOS
	.2byte ITEM_HP_UP
	pokemartlistend

GoldenrodDeptStore_Text_4FDirectory:
    .string "Potenzia i tuoi POKéMON!\p"
    .string "4° PIANO: REPARTO MEDICINALI$"
