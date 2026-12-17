BlackthornCity_Gym_hns_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, BlackthornGym_OnLoad
	.byte 0

BlackthornGym_OnLoad::
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 1, BlackthornGym_MapScript_Var1
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 2, BlackthornGym_MapScript_Var2
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 3, BlackthornGym_MapScript_Var3
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 4, BlackthornGym_MapScript_Var4
	end

BlackthornGym_MapScript_Var1::
	call BlackthornGym_MapScript_BuildBridge1
	end

BlackthornGym_MapScript_Var2::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	end

BlackthornGym_MapScript_Var3::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	call BlackthornGym_MapScript_BuildBridge3
	end

BlackthornGym_MapScript_Var4::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	call BlackthornGym_MapScript_BuildBridge3
	call BlackthornGym_MapScript_BuildBridge4
	end

BlackthornGym_TriggerBridge1::
	call BlackthornGym_MapScript_BuildBridge1
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 1
	end

BlackthornGym_MapScript_BuildBridge1::
	setmetatile 19, 47, 0x35A, FALSE
	setmetatile 19, 48, 0x35A, FALSE
	setmetatile 19, 49, 0x35A, FALSE
	setmetatile 19, 50, 0x35A, FALSE
	setmetatile 19, 51, 0x35A, FALSE
	setmetatile 19, 52, 0x35A, FALSE
	setmetatile 19, 53, 0x35A, FALSE
	setmetatile 19, 54, 0x35A, FALSE
	setmetatile 20, 47, 0x35A, FALSE
	setmetatile 20, 48, 0x35A, FALSE
	setmetatile 20, 49, 0x35A, FALSE
	setmetatile 20, 50, 0x35A, FALSE
	setmetatile 20, 51, 0x35A, FALSE
	setmetatile 20, 52, 0x35A, FALSE
	setmetatile 20, 53, 0x35A, FALSE
	setmetatile 20, 54, 0x35A, FALSE
	setmetatile 21, 47, 0x35A, FALSE
	setmetatile 21, 48, 0x35A, FALSE
	setmetatile 21, 49, 0x35A, FALSE
	setmetatile 21, 50, 0x35A, FALSE
	setmetatile 21, 51, 0x35A, FALSE
	setmetatile 21, 52, 0x35A, FALSE
	setmetatile 21, 53, 0x35A, FALSE
	setmetatile 21, 54, 0x35A, FALSE
	return

BlackthornGym_TriggerBridge2::
	call BlackthornGym_MapScript_BuildBridge2
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 2
	end

BlackthornGym_MapScript_BuildBridge2::
	setmetatile 17, 35, 0x35A, FALSE
	setmetatile 17, 36, 0x35A, FALSE
	setmetatile 17, 37, 0x35A, FALSE
	setmetatile 17, 38, 0x35A, FALSE
	setmetatile 17, 39, 0x35A, FALSE
	setmetatile 17, 40, 0x35A, FALSE
	setmetatile 18, 35, 0x35A, FALSE
	setmetatile 18, 36, 0x35A, FALSE
	setmetatile 18, 37, 0x35A, FALSE
	setmetatile 18, 38, 0x35A, FALSE
	setmetatile 18, 39, 0x35A, FALSE
	setmetatile 18, 40, 0x35A, FALSE
	setmetatile 19, 35, 0x35A, FALSE
	setmetatile 19, 36, 0x35A, FALSE
	setmetatile 19, 37, 0x35A, FALSE
	setmetatile 19, 38, 0x35A, FALSE
	setmetatile 19, 39, 0x35A, FALSE
	setmetatile 19, 40, 0x35A, FALSE
	setmetatile 20, 32, 0x359, FALSE
	setmetatile 21, 32, 0x359, FALSE
	setmetatile 22, 32, 0x359, FALSE
	setmetatile 20, 35, 0x361, TRUE
	setmetatile 21, 35, 0x361, TRUE
	setmetatile 22, 35, 0x361, TRUE
	setmetatile 20, 33, 0x35A, FALSE
	setmetatile 20, 34, 0x35A, FALSE
	setmetatile 21, 33, 0x35A, FALSE
	setmetatile 21, 34, 0x35A, FALSE
	setmetatile 22, 33, 0x35A, FALSE
	setmetatile 22, 34, 0x35A, FALSE
	return

BlackthornGym_TriggerBridge3::
	call BlackthornGym_MapScript_BuildBridge3
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 3
	end

BlackthornGym_MapScript_BuildBridge3::
	setmetatile 17, 26, 0x359, FALSE
	setmetatile 18, 26, 0x359, FALSE
	setmetatile 19, 26, 0x359, FALSE
	setmetatile 20, 26, 0x359, FALSE
	setmetatile 21, 26, 0x359, FALSE
	setmetatile 22, 26, 0x359, FALSE
	setmetatile 23, 26, 0x359, FALSE

	setmetatile 17, 29, 0x361, TRUE
	setmetatile 18, 29, 0x361, TRUE
	setmetatile 19, 29, 0x361, TRUE
	setmetatile 20, 29, 0x361, TRUE
	setmetatile 21, 29, 0x361, TRUE
	setmetatile 22, 29, 0x361, TRUE
	setmetatile 23, 29, 0x361, TRUE

	setmetatile 17, 27, 0x35A, FALSE
	setmetatile 17, 28, 0x35A, FALSE
	setmetatile 18, 27, 0x35A, FALSE
	setmetatile 18, 28, 0x35A, FALSE
	setmetatile 19, 27, 0x35A, FALSE
	setmetatile 19, 28, 0x35A, FALSE
	setmetatile 20, 27, 0x35A, FALSE
	setmetatile 20, 28, 0x35A, FALSE
	setmetatile 21, 27, 0x35A, FALSE
	setmetatile 21, 28, 0x35A, FALSE
	setmetatile 22, 27, 0x35A, FALSE
	setmetatile 22, 28, 0x35A, FALSE
	setmetatile 23, 27, 0x35A, FALSE
	setmetatile 23, 28, 0x35A, FALSE
	return	

BlackthornGym_TriggerBridge4::
	call BlackthornGym_MapScript_BuildBridge4
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 4
	end

BlackthornGym_MapScript_BuildBridge4::
	setmetatile 19, 11, 0x35A, FALSE
	setmetatile 19, 12, 0x35A, FALSE
	setmetatile 19, 13, 0x35A, FALSE
	setmetatile 19, 14, 0x35A, FALSE
	setmetatile 19, 15, 0x35A, FALSE
	setmetatile 20, 11, 0x35A, FALSE
	setmetatile 20, 12, 0x35A, FALSE
	setmetatile 20, 13, 0x35A, FALSE
	setmetatile 20, 14, 0x35A, FALSE
	setmetatile 20, 15, 0x35A, FALSE
	setmetatile 21, 11, 0x35A, FALSE
	setmetatile 21, 12, 0x35A, FALSE
	setmetatile 21, 13, 0x35A, FALSE
	setmetatile 21, 14, 0x35A, FALSE
	setmetatile 21, 15, 0x35A, FALSE
	return


BlackthornGym_EventScript_Cody::
	trainerbattle_single TRAINER_CODY_HNS, BlackthornGym_Text_CooltrainermCodySeenText, BlackthornGym_Text_CooltrainermCodyBeatenText
	msgbox BlackthornGym_Text_CooltrainermCodyAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Fran::
	trainerbattle_single TRAINER_FRAN_HNS, BlackthornGym_Text_CooltrainerfFranSeenText, BlackthornGym_Text_CooltrainerfFranBeatenText
	msgbox BlackthornGym_Text_CooltrainerfFranAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Paul::
	trainerbattle_single TRAINER_PAUL_HNS, BlackthornGym_Text_CooltrainermPaulSeenText, BlackthornGym_Text_CooltrainermPaulBeatenText
	msgbox BlackthornGym_Text_CooltrainermPaulAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Mike::
	trainerbattle_single TRAINER_MIKE_HNS, BlackthornGym_Text_CooltrainermMikeSeenText, BlackthornGym_Text_CooltrainermMikeBeatenText
	msgbox BlackthornGym_Text_CooltrainermMikeAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Lola::
	trainerbattle_single TRAINER_LOLA_HNS, BlackthornGym_Text_CooltrainerfLolaSeenText, BlackthornGym_Text_CooltrainerfLolaBeatenText
	msgbox BlackthornGym_Text_CooltrainerfLolaAfterBattleText, MSGBOX_AUTOCLOSE
	end


BlackthornGym_EventScript_Clair::
	lock
	faceplayer
	goto_if_set FLAG_IS_CHAMPION, BlackthornGym_EventScript_ClairAfterLeague
	goto_if_ge VAR_BLACKTHORN_CITY_STATE, 4, BlackthornGym_EventScript_Clair_Defeated
	goto_if_eq VAR_BLACKTHORN_CITY_STATE, 2, BlackthornGym_EventScript_ClairDuringChallenge
	msgbox BlackthornGym_Text_ClairIntroText, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_CLAIR_1_HNS, BlackthornGym_Text_ClairWinText
	msgbox BlackthornGym_Text_ClairText_GoToDragonsDen, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_BLACKTHORN_GYM
	setvar VAR_0x8008, 8
	call Common_EventScript_SetGymTrainers_hns
	setvar VAR_BLACKTHORN_CITY_STATE, 2
	closemessage
	release
	end

BlackthornGym_EventScript_ClairDuringChallenge::
	msgbox BlackthornGym_Text_ClairText_TooMuchToExpect, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_Clair_Defeated::
	msgbox BlackthornGym_Text_ClairText_League, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_ClairAfterLeague::
	msgbox BlackthornGym_Text_ClairAfterLeague, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_Text_ClairIntroText:
    .string "Sono SANDRA.\p"
    .string "La migliore Domadraghi del mondo.\p"
    .string "Posso competere persino con i\n"
    .string "SUPERQUATTRO della LEGA POKéMON.\p"
    .string "Vuoi ancora sfidarmi?\p"
    .string "…Va bene. Facciamolo!\p"
    .string "Come CAPOPALESTRA, userò tutta la mia\n"
    .string "forza contro qualsiasi avversario!$"

BlackthornGym_Text_ClairWinText:
    .string "Ho perso?\p"
    .string "Non ci credo. Dev'esserci\n"
    .string "un errore…$"

BlackthornGym_Text_ClairText_GoToDragonsDen:
    .string "Non lo accetto.\p"
    .string "Potrei aver perso, ma tu non sei ancora\n"
    .string "pronto per la LEGA POKéMON.\p"
    .string "Ho un'idea. Dovresti affrontare la prova\n"
    .string "del DOMADRAGHI.\p"
    .string "Dietro questa PALESTRA c'è un luogo chiamato\n"
    .string "TANA DEL DRAGO.\p"
    .string "Al centro si trova un piccolo\n"
    .string "santuario. Raggiungilo.\p"
    .string "Se riuscirai a dimostrare di aver abbandonato\n"
    .string "i tuoi ideali pigri, ti riconoscerò\l"
    .string "come un Allenatore degno di una\l"
    .string "MEDAGLIA!$"

BlackthornGym_Text_ClairText_TooMuchToExpect:
    .string "Che cosa c'è?\p"
    .string "È troppo per te?$"

BlackthornGym_Text_ClairText_YouKeptMeWaiting:
    .string "Mi hai fatto aspettare!\p"
    .string "Tieni! Prendi questo!$"

BlackthornGym_Text_ClairText_DescribeTM:
    .string "Contiene DRAGARTIGLI.\p"
    .string "Puoi immaginare che cosa faccia.$"

BlackthornGym_Text_ClairText_League:
    .string "Che cosa c'è?\p"
    .string "Non stai andando alla\n"
    .string "LEGA POKéMON?\p"
    .string "Non sai dov'è?\p"
    .string "Da qui, vai a BORGO FOGLIANOVA.\p"
    .string "Poi usa SURF verso est. Il percorso è\n"
    .string "molto impegnativo.\p"
    .string "Non osare perdere alla\n"
    .string "LEGA POKéMON!\p"
    .string "Se succederà, mi sentirò ancora peggio\n"
    .string "per aver perso contro di te!\p"
    .string "Dai il massimo.$"

BlackthornGym_Text_ClairAfterLeague:
    .string "Ce l'hai fatta, eh?\p"
    .string "Ora sei il CAMPIONE di JOHTO.$"

BlackthornGym_Text_ClairRematchText:
    .string "Ce l'hai fatta, eh?\p"
    .string "Ora sei il CAMPIONE di JOHTO.\p"
    .string "Hai dimostrato la tua forza, ma riuscirai\n"
    .string "a battermi di nuovo?\p"
    .string "Come Domadraghi, non mi\n"
    .string "tratterrò.\p"
    .string "Non questa volta.\p"
    .string "Vuoi una rivincita con me?$"

BlackthornGym_Text_ClairRematchDefeatText:
    .string "Ho perso?\p"
    .string "Di nuovo?\p"
    .string "Non ci credo. Dev'esserci\n"
    .string "un errore…$"

BlackthornGym_Text_CooltrainermCodySeenText:
    .string "Ho appena ottenuto il permesso di usare POKéMON\n"
    .string "di tipo DRAGO!$"

BlackthornGym_Text_CooltrainermCodyBeatenText:
    .string "Accidenti! Se solo avessi un DRAGONITE!$"

BlackthornGym_Text_CooltrainermCodyAfterBattleText:
    .string "I membri del nostro clan di Domadraghi\n"
    .string "possono usare POKéMON Drago soltanto dopo che il\l"
    .string "nostro MAESTRO lo ha permesso.$"

BlackthornGym_Text_CooltrainerfFranSeenText:
    .string "Non posso lasciar passare un Allenatore sconosciuto\n"
    .string "senza fermarlo!\p"
    .string "SANDRA si infurierebbe se lo facessi!$"

BlackthornGym_Text_CooltrainerfFranBeatenText:
    .string "Uffa… Ho perso…$"

BlackthornGym_Text_CooltrainerfFranAfterBattleText:
    .string "Oh-oh… SANDRA si arrabbierà…$"

BlackthornGym_Text_CooltrainermPaulSeenText:
    .string "È la tua prima lotta contro i draghi?\p"
    .string "Ti mostrerò quanto sono forti!$"

BlackthornGym_Text_CooltrainermPaulBeatenText:
    .string "I miei POKéMON Drago hanno perso?$"

BlackthornGym_Text_CooltrainermPaulAfterBattleText:
    .string "LANCE ti ha detto che vorrebbe\n"
    .string "rivederti?\p"
    .string "Neanche per sogno!$"

BlackthornGym_Text_CooltrainermMikeSeenText:
    .string "La possibilità che io perda? Nemmeno un\n"
    .string "percento!$"

BlackthornGym_Text_CooltrainermMikeBeatenText:
    .string "Che strano.$"

BlackthornGym_Text_CooltrainermMikeAfterBattleText:
    .string "Ora conosco i miei punti deboli.\p"
    .string "Grazie per avermelo mostrato!$"

BlackthornGym_Text_CooltrainerfLolaSeenText:
    .string "I draghi sono POKéMON sacri.\p"
    .string "Sono pieni di energia vitale.\p"
    .string "Se non fai sul serio, non riuscirai\n"
    .string "a sconfiggerli.$"

BlackthornGym_Text_CooltrainerfLolaBeatenText:
    .string "Ben fatto!$"

BlackthornGym_Text_CooltrainerfLolaAfterBattleText:
    .string "I draghi sono deboli contro le mosse\n"
    .string "di tipo DRAGO.$"

BlackthornGym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_BLACKTHORN_GYM, BlackthornGym_EventScript_GymGuy2
	msgbox BlackthornGym_Text_GuideText, MSGBOX_DEFAULT
	closemessage
	release
	end
	
BlackthornGym_EventScript_GymGuy2::
	goto_if_set FLAG_BADGE08_GET, BlackthornGym_EventScript_GymGuy3
	msgbox BlackthornGym_Text_GuideGotoDragonsDen, MSGBOX_DEFAULT
	release
	end

BlackthornGym_EventScript_GymGuy3::
	msgbox BlackthornGym_Text_GuideWinText, MSGBOX_DEFAULT
	release
	end	

BlackthornGym_Text_GuideText:
    .string "Ehi! Futuro CAMPIONE!\p"
    .string "È stato un lungo viaggio, ma siamo\n"
    .string "quasi alla fine! Conta su di me!\p"
    .string "Anche se SANDRA ammira il Maestro\n"
    .string "dei Draghi, LANCE, è riuscita a\l"
    .string "crearsi una propria identità con una\l"
    .string "squadra composta da draghi provenienti\l"
    .string "dal mare.\p"
    .string "Si dice che i draghi siano\n"
    .string "deboli contro le mosse di tipo GHIACCIO,\l"
    .string "ma ti serviranno anche mosse di tipo DRAGO\l"
	.string "o FOLLETTO se vuoi\l"
    .string "vincere.$"
    .string "Ce la puoi fare!$"

BlackthornGym_Text_GuideGotoDragonsDen:
	.string "Sei stato bravissimo a battere SANDRA!\p"
    .string "A volte non sa perdere molto bene,\n"
	.string "però\p"
    .string "A quanto pare devi andare alla\n"
    .string "TANA DEL DRAGO se vuoi ottenere la MEDAGLIA della PALESTRA!$"

BlackthornGym_Text_GuideWinText:
    .string "Sei stato bravissimo a battere SANDRA!\p"
    .string "Ora ti resta soltanto la sfida della\n"
    .string "LEGA POKéMON.\p"
    .string "Sei sulla strada per diventare il\n"
    .string "CAMPIONE POKéMON!$"


BlackthornGym_EventScript_Statue::
	lock
	goto_if_set FLAG_BADGE08_GET, BlackthornGym_EventScript_Statue2
	msgbox BlackthornGym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_Statue2::
	msgbox BlackthornGym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_Text_GymStatue:
	.string "PALESTRA POKéMON di EBANOPOLI$"

BlackthornGym_Text_GymStatueCertified:
	.string "PALESTRA POKéMON di EBANOPOLI\p"
	.string "ALLENATORI CERTIFICATI DA SANDRA:\n"
	.string "{PLAYER}$"
