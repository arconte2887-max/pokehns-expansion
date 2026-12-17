VioletCity_TrainerSchool_hns_MapScripts::
	.byte 0

VioletCity_TrainerSchool_EventScript_Earl::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_EarlIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Boy1::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Boy2::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Kid::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Girl::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Twin::
	msgbox VioletCity_TrainerSchool_Text_Twin, MSGBOX_NPC
	end

VioletCity_TrainerSchool_EventScript_BlackBoard::
	lock
	msgbox VioletCity_TrainerSchool_Text_Blackboard, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Twin:
	.string "Non sono un ragazzo cresciuto con il GBA, ma adoro\n"
	.string "giocare ai giochi POKéMON!\p"
	.string "Nei vecchi giochi dovevi lottare\n"
	.string "contro molti POKéMON selvatici per ottenere abbastanza\l"
	.string "ESP.\p"
	.string "Nei giochi più recenti, invece, il CONDIVIDI ESP.\n"
	.string "fa salire di livello i tuoi POKéMON troppo in fretta.\p"
	.string "In questo gioco, il CONDIVIDI ESP. è\n"
	.string "bilanciato per portare i tuoi POKéMON al\l"
	.string "livello giusto, o poco più in alto,\l"
	.string "a seconda del numero di lotte che affronti.\p"
	.string "Se preferisci l'esperienza classica dei giochi dalla GEN 1 alla 4,\n"
	.string "disattiva il CONDIVIDI ESP.\l"
	.string "Se preferisci un'esperienza moderna,\l"
	.string "attiva il CONDIVIDI ESP.\p"
	.string "Scegli tu come giocare!$"

VioletCity_TrainerSchool_Text_EarlIntro:
	.string "Sono EARL!\p"
	.string "I POKéMON sono meravigliosi, sì!\p"
	.string "Ti insegnerò a diventare un\n"
	.string "Allenatore migliore!$"

VioletCity_TrainerSchool_Text_Teacher:
	.string "Alcuni POKéMON sono deboli all'inizio e\n"
	.string "richiedono molta più ESP. per diventare\l"
	.string "forti rispetto ad altri.\p"
	.string "Per esempio, LARVITAR è piuttosto debole,\n"
	.string "ma col tempo diventerà un\l"
	.string "potente TYRANITAR, dopo aver accumulato\l"
	.string "much ESP.\p"
	.string "Solo gli Allenatori più determinati\n"
	.string "dovrebbero provare ad allenare un\l"
	.string "POKéMON simile.$"

VioletCity_TrainerSchool_Text_TeachHowToWin:
	.string "Bene! Ti insegnerò, sì!\p"
	.string "In lotta, il POKéMON in cima alla lista\n"
	.string "scende in campo per primo!\p"
	.string "Cambia l'ordine nella lista: così la lotta\n"
	.string "potrebbe diventare più facile!\p"
	.string "Vuoi sapere altro?$"

VioletCity_TrainerSchool_Text_TeachMore:
	.string "Allora, vuoi sapere come far crescere\n"
	.string "bene i POKéMON?$"

VioletCity_TrainerSchool_Text_TeachRaiseWell:
	.string "Bene! Ti insegnerò, sì!\p"
	.string "Se un POKéMON entra in lotta\n"
	.string "anche solo per poco, ottiene alcuni punti ESP.\p"
	.string "\n"
	.string "Metti i POKéMON più deboli in cima alla lista.\p"
	.string "Poi scambiali rapidamente durante la lotta!\n"
	.string "In questo modo, anche i POKéMON deboli\p"
	.string "diventeranno forti!$"

VioletCity_TrainerSchool_Text_NoMoreToTeach:
	.string "Oh! Sei uno studente in gamba!\n"
	.string "Non ho altro da insegnarti!\p"
	.string "Se vuoi saperne di più, parla con gli\n"
	.string "altri allievi!$"

VioletCity_TrainerSchool_Text_Youngster1:
	.string "Alcuni POKéMON che si pensava potessero\n"
	.string "evolversi solo tramite scambio possono\p"
	.string "evolversi salendo di livello.\n"
	.string "MACHOKE e GRAVELER si evolvono\p"
	.string "al livello 38, mentre KADABRA e\n"
	.string "HAUNTER si evolvono al livello 42.\p"
	.string "È stato anche scoperto che alcuni strumenti, come la\n"
	.string "METALCOPERTA, permettono a certi POKéMON di\p"
	.string "evolversi\n"
	.string "quando li tengono e salgono di livello.$"

VioletCity_TrainerSchool_Text_GameboyKid1:
	.string "I POKéMON più interessanti presenti in una zona\n"
	.string "si possono vedere direttamente nell'ambiente!\p"
	.string "Ricordati però di controllare i percorsi\n"
	.string "sia di GIORNO che di NOTTE!$"

VioletCity_TrainerSchool_Text_GameboyKid2:
	.string "Le BACCHE della regione di JOHTO sono\n"
	.string "utili per curare e creare le BALL.\p"
	.string "Le BACCHE di KANTO servono invece a\n"
	.string "ridurre le statistiche di un POKéMON.\p"
	.string "Il DOJO di KANTO aiuta i POKéMON a\n"
	.string "perfezionare i propri valori individuali.$"

VioletCity_TrainerSchool_Text_Youngster2:
	.string "Ricorda che i tuoi avversari\n"
	.string "ora usano squadre con una copertura\l"
	.string "di tipi migliore: ti aspetta quindi\l"
	.string "un viaggio molto più impegnativo.$"

VioletCity_TrainerSchool_Text_Blackboard:
	.string "La lavagna descrive le mosse\n"
	.string "MN dei POKéMON.\p"
	.string "Una volta sbloccate, le MN non devono\n"
	.string "essere insegnate a un POKéMON per poterle usare.$"

VioletCity_TrainerSchool_Text_Notebook:
	.string "È il quaderno di questo bambino…\p"
	.string "Cattura i POKéMON usando le POKé BALL.\p"
	.string "Puoi avere fino a sei POKéMON in squadra.\p"
	.string "Vuoi continuare a leggere?$"

VioletCity_TrainerSchool_Text_Notebook1:
	.string "Prima di lanciare una POKé BALL,\n"
	.string "indebolisci il bersaglio.\p"
	.string "Un POKéMON avvelenato o scottato\n"
	.string "è più facile da catturare.\p"
	.string "Vuoi continuare a leggere?$"

VioletCity_TrainerSchool_Text_Notebook2:
	.string "Alcune mosse possono causare confusione.\p"
	.string "La confusione può indurre un POKéMON\n"
	.string "ad attaccarsi da solo.\p"
	.string "Uscire dalla lotta fa passare\n"
	.string "la confusione.\p"
	.string "Vuoi continuare a leggere?$"

VioletCity_TrainerSchool_Text_Notebook3:
	.string "Le persone che catturano e usano\n"
	.string "i POKéMON in lotta sono chiamate\n"
	.string "Allenatori.\p"
	.string "Ci si aspetta che visitino le\n"
	.string "PALESTRE POKéMON e sconfiggano altri\n"
	.string "Allenatori.\p"
	.string "La pagina successiva è… vuota!\p"
	.string "Bambino: E-he-he…\p"
	.string "Non ho ancora scritto altro…$"

VioletCity_TrainerSchool_Text_StickerMachine:
	.string "Questa macchina speciale stampa i dati\n"
	.string "sotto forma di adesivi!$"
