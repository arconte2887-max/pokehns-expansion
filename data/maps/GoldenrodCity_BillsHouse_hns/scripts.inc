GoldenrodCity_BillsHouse_hns_MapScripts::
	.byte 0

GoldenrodCity_BillsHouse_EventScript_Sister::
	lock
	faceplayer
	msgbox BillHouse_Text_SisterStorageSystem, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Mom::
	lock
	faceplayer
	goto_if_set FLAG_SYS_PC_BILL, GoldenrodCity_BillsHouse_EventScript_Mom2
	msgbox BillHouse_Text_MomBeforeEcruteak, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Mom2::
	msgbox BillHouse_Text_MomAfterEcruteak, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Bill::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_EEVEE, GoldenrodCity_BillsHouse_EventScript_Bill_Eevee
	msgbox BillHouse_Text_PopWontWork, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Bill_Eevee::
	msgbox BillHouse_Text_TakeThisEevee, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_BillsHouse_EventScript_Bill_Refused
	msgbox BillHouse_Text_CountingOnYou, MSGBOX_DEFAULT

	@HnS named gift pokemon setup
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_EEVEE
	bufferspeciesname STR_VAR_1, SPECIES_EEVEE
	givenamedmon 3
	call Common_EventScript_GiftMonNamed

    

	setflag FLAG_GOT_EEVEE
	msgbox BillHouse_Text_EeveeMayEvolve, MSGBOX_DEFAULT
	closemessage
	release
	end


GoldenrodCity_BillsHouse_EventScript_Bill_Refused::
	msgbox BillHouse_Text_NoEevee, MSGBOX_DEFAULT
	closemessage
	release
	end

BillHouse_Text_TakeThisEevee:
    .string "BILL: Ciao, {PLAYER}! Facci un favore e\n"
    .string "prendi questo EEVEE.\p"
    .string "Ce l'hanno affidato mentre\n"
    .string "ero via per lavorare al mio sistema.\p"
    .string "Qualcuno deve prendersene cura,\n"
    .string "ma non mi piace stare all'aperto.\p"
    .string "Posso contare su di te perché ci giochi,\n"
    .string "{PLAYER}?$"

BillHouse_Text_CountingOnYou:
    .string "BILL: Sapevo che non mi avresti deluso!\p"
    .string "Ben fatto! Sei davvero in gamba!\p"
    .string "Bene, conto su di te.\p"
    .string "Abbine cura!$"

BillHouse_Text_ReceivedEevee:
    .string "{PLAYER} ha ricevuto EEVEE!$"

BillHouse_Text_EeveeMayEvolve:
    .string "BILL: Il PROF. ELM sostiene che EEVEE potrebbe\n"
    .string "evolversi in modi nuovi e sconosciuti.$"

BillHouse_Text_PartyFull:
    .string "Ehi, aspetta. Non puoi portare con te altri\n"
    .string "POKéMON.$"

BillHouse_Text_NoEevee:
    .string "Oh… E adesso che faccio?$"

BillHouse_Text_PopWontWork:
    .string "BILL: Mio padre non lavora. Non fa altro che\n"
    .string "perdere tempo tutto il giorno.\p"
    .string "Sta diventando un vero problema…$"

BillHouse_Text_MomBeforeEcruteak:
    .string "Oh, collezioni POKéMON? Mio figlio\n"
    .string "BILL è un esperto.\p"
    .string "L'hanno appena chiamato al CENTRO POKéMON\n"
    .string "di AMARANTOPOLI.\p"
    .string "Mio marito è andato alla SALA\n"
    .string "GIOCHI senza che nessuno lo chiamasse…$"

BillHouse_Text_MomAfterEcruteak:
    .string "Un tempo mio marito era conosciuto come\n"
    .string "POKéMANIACO.\p"
    .string "BILL deve aver preso da suo\n"
    .string "padre.$"

BillHouse_Text_SisterUsefulNumber:
    .string "Sei un ALLENATORE?\p"
    .string "Ho un numero di telefono utile\n"
    .string "per te.$"

BillHouse_Text_RecordedBillsNumber:
    .string "{PLAYER} ha registrato il numero di BILL.$"

BillHouse_Text_SisterRefusedNumber:
    .string "Mio fratello ha creato il sistema PC per\n"
    .string "archiviare i POKéMON.\p"
    .string "Volevo darti il numero di BILL…\n"
    .string "$"

BillHouse_Text_SisterPhoneFull:
    .string "Non puoi registrare altri numeri.$"

BillHouse_Text_SisterStorageSystem:
    .string "Mio fratello maggiore BILL ha creato il sistema PC per\n"
    .string "POKéMON archiviare i POKéMON.$"
