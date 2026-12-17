GoldenrodCity_DepartmentStore_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, GoldenrodDeptElevator_OnFrame
	.byte 0

GoldenrodDeptStore1_EventScript_Receptionist::
	lock
	faceplayer
	msgbox GoldenrodDeptStor1_Text_Receptionist, MSGBOX_DEFAULT
	closemessage
	release
	end
GoldenrodDeptStore1_EventScript_Gentleman::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end
GoldenrodDeptStore1_EventScript_PokefanF::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end
GoldenrodDeptStore1_EventScript_BugCatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore1_EventScript_Directory::
	lock
	msgbox GoldenrodDeptStore1_Text_Directory, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodDeptStor1_Text_Receptionist:
    .string "Benvenuto al GRANDE MAGAZZINO di FIORDOROPOLI.$"

GoldenrodDeptStore1_Text_Gentleman:
    .string "Il GRANDE MAGAZZINO ha un buon\n"
    .string "assortimento.\p"
    .string "Ma alcuni strumenti sono disponibili soltanto\n"
    .string "come premi della SALA GIOCHI.$"

GoldenrodDeptStore1_Text_PokefanF:
    .string "Non vedo l'ora di fare ancora acquisti oggi!$"

GoldenrodDeptStore1_Text_BugCatcher:
    .string "La mamma è bravissima a trovare occasioni.\p"
    .string "Compra sempre gli articoli a prezzi\n"
    .string "più bassi.$"

GoldenrodDeptStore1_Text_Directory:
    .string "1° PIANO: BANCO INFORMAZIONI\n"
	.string "TU SEI QUI.\p"
    .string "2° PIANO: MERCATO DEGLI ALLENATORI\p"
    .string "3° PIANO: COLLEZIONE LOTTA\p"
    .string "4° PIANO: REPARTO MEDICINALI\p"
    .string "5° PIANO: ANGOLO MT\p"
    .string "6° PIANO: PIAZZETTA RELAX\p"
    .string "BELVEDERE SUL TETTO$"
