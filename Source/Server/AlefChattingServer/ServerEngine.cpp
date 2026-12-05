#include "ApBase.h"

#include <stdio.h>
#include "ServerEngine.h"
#include "AgpmBattleGround.h"
#include "AgsmBattleGround.h"

#ifdef ENC_SVR_DATA
	#define ENC_SVR_DATA	1
#else
	#define ENC_SVR_DATA	0
#endif

ApmMap*				g_pcsApmMap;
ApmObject*			g_pcsApmObject;
AgpmFactors*		g_pcsAgpmFactors;
AgpmCharacter*		g_pcsAgpmCharacter;
AgpmUnion*			g_pcsAgpmUnion;
AgpmGrid*			g_pcsAgpmGrid;
AgpmItem*			g_pcsAgpmItem;
AgpmItemConvert*	g_pcsAgpmItemConvert;
AgpmCombat*			g_pcsAgpmCombat;
AgpmChatting*		g_pcsAgpmChatting;
AgpmPathFind*		g_pcsAgpmPathFind;
AgpmParty*			g_pcsAgpmParty;
AgpmSummons*		g_pcsAgpmSummons;
AgpmTimer*			g_pcsAgpmTimer;
AgpmResourceInfo*	g_pcsAgpmResourceInfo;
AgpmConfig*			g_pcsAgpmConfig;
AgpmSystemMessage*	g_pcsAgpmSystemMessage;
AgpmProduct*		g_pcsAgpmProduct;
AgpmLog*			g_pcsAgpmLog;
AgsmLog*			g_pcsAgsmLog;
ApmEventManager*	g_pcsApmEventManager;
AgpmEventNature*	g_pcsAgpmEventNature;
AgpmEventSpawn*		g_pcsAgpmEventSpawn;
AgsmEventSpawn*		g_pcsAgsmEventSpawn;
AgpmSkill*			g_pcsAgpmSkill;
AgpmShrine*			g_pcsAgpmShrine;
AgpmEventBinding*	g_pcsAgpmEventBinding;
AgpmAdmin*			g_pcsAgpmAdmin;
AgpmUIStatus*		g_pcsAgpmUIStatus;
AgpmGuild*			g_pcsAgpmGuild;
AgpmWorld*			g_pcsAgpmWorld;
AgpmDropItem2*		g_pcsAgpmDropItem2;
AgpmQuest*			g_pcsAgpmQuest;
AgpmPvP*			g_pcsAgpmPvP;
AgpmBillInfo*		g_pcsAgpmBillInfo;
AgpmLogin*			g_pcsAgpmLogin;
AgpmEventCharCustomize*	g_pcsAgpmEventCharCustomize;

AgsmSystemMessage*	g_pcsAgsmSystemMessage;
AgsmMap*			g_pcsAgsmMap;
AgsmAOIFilter*		g_pcsAgsmAOIFilter;
AgsmServerManager*	g_pcsAgsmServerManager;
AgsmWorld*			g_pcsAgsmWorld;
AgsmCharacter*		g_pcsAgsmCharacter;
AgsmZoning*			g_pcsAgsmZoning;
AgsmItem*			g_pcsAgsmItem;
AgsmItemConvert*	g_pcsAgsmItemConvert;
AgsmItemManager*	g_pcsAgsmItemManager;
AgsmParty*			g_pcsAgsmParty;
AgsmCombat*			g_pcsAgsmCombat;
AgsmDeath*			g_pcsAgsmDeath;
AgsmSkill*			g_pcsAgsmSkill;
AgsmSkillManager*	g_pcsAgsmSkillManager;
AgsmSystemInfo*		g_pcsAgsmSystemInfo;
AgsmFactors*		g_pcsAgsmFactors;
AgsmAccountManager*	g_pcsAgsmAccountManager;
AgsmCharManager*	g_pcsAgsmCharManager;
AgsmLoginServer*	g_pcsAgsmLoginServer;
AgsmLoginClient*	g_pcsAgsmLoginClient;
AgsmLoginDB*		g_pcsAgsmLoginDB;
AgsmInterServerLink*g_pcsAgsmInterServerLink;
AgsmUIStatus*		g_pcsAgsmUIStatus;
AgsmChatting*		g_pcsAgsmChatting;
AgsmGlobalChatting*	g_pcsAgsmGlobalChatting;
AgsmGuild*			g_pcsAgsmGuild;
AgsmAdmin*			g_pcsAgsmAdmin;
AgsmDropItem2*		g_pcsAgsmDropItem2;
AgsmQuest*			g_pcsAgsmQuest;
AgsmPvP*			g_pcsAgsmPvP;
AgsmSummons*		g_pcsAgsmSummons;
AgpmEventQuest*		g_pcsAgpmEventQuest;
AgpmEventSkillMaster*	g_pcsAgpmEventSkillMaster;
AgsmEventSkillMaster*	g_pcsAgsmEventSkillMaster;
AgpmEventTeleport*	g_pcsAgpmEventTeleport;
AgsmEventTeleport*	g_pcsAgsmEventTeleport;
AgpmAuction*		g_pcsAgpmAuction;
AgsmAuction*		g_pcsAgsmAuction;
AgsmBillInfo*		g_pcsAgsmBillInfo;
AgsmGK*				g_pcsAgsmGK;
AgsmUsedCharDataPool*	g_pcsAgsmUsedCharDataPool;
AgpmReturnToLogin*	g_pcsAgpmReturnToLogin;
AgsmReturnToLogin*	g_pcsAgsmReturnToLogin;
AgpmStartupEncryption* g_pcsAgpmStartupEncryption;
AgsmStartupEncryption* g_pcsAgsmStartupEncryption;
AgsmConfig*			g_pcsAgsmConfig;
AgpmSiegeWar*		g_pcsAgpmSiegeWar;
AgsmServerStatus*	g_pcsAgsmServerStatus;
AgpmArchlord*		g_pcsAgpmArchlord;
AgpmBattleGround*	g_pcsAgpmBattleGround;
AgsmBattleGround*	g_pcsAgsmBattleGround;
AgpmRide*			g_pcsAgpmRide;
AgpmCashMall*		g_pcsAgpmCashMall;
AgpmTitle*			g_pcsAgpmTitle;
AgsmTitle*			g_pcsAgsmTitle;
AgsmPrivateTrade*	g_pcsAgsmPrivateTrade;
AgsmWarInfo*		g_pcsAgsmWarInfo;
AgpmShrineBattle*	g_pcsAgpmShrineBattle;
AgsmShrineBattle*	g_pcsAgsmShrineBattle;

AgpmAreaChatting*	g_pcsAgpmAreaChatting;
AgsmAreaChatting*	g_pcsAgsmAreaChatting;

ServerEngine::ServerEngine()
{
}

ServerEngine::~ServerEngine()
{
}

BOOL ServerEngine::OnRegisterModule()
{
	g_AuCircularBuffer.Init(100 * 1024 * 1024);
	g_AuCircularOutBuffer.Init(1024 * 1024);

	REGISTER_MODULE(g_pcsAgpmConfig, AgpmConfig);
	REGISTER_MODULE(g_pcsAgpmLog, AgpmLog);
	REGISTER_MODULE(g_pcsApmMap, ApmMap);
	REGISTER_MODULE(g_pcsApmObject, ApmObject);
	REGISTER_MODULE(g_pcsAgpmPathFind, AgpmPathFind);
	REGISTER_MODULE(g_pcsAgpmFactors, AgpmFactors);
	REGISTER_MODULE(g_pcsAgpmCharacter, AgpmCharacter);
	REGISTER_MODULE(g_pcsAgpmBillInfo, AgpmBillInfo);
	REGISTER_MODULE(g_pcsAgpmUnion, AgpmUnion);
	REGISTER_MODULE(g_pcsAgpmGrid, AgpmGrid);
	REGISTER_MODULE(g_pcsAgpmItem, AgpmItem);
	REGISTER_MODULE(g_pcsAgpmParty, AgpmParty);
	REGISTER_MODULE(g_pcsApmEventManager, ApmEventManager);
	REGISTER_MODULE(g_pcsAgpmSummons, AgpmSummons);
	REGISTER_MODULE(g_pcsAgpmSkill, AgpmSkill);
	REGISTER_MODULE(g_pcsAgpmItemConvert, AgpmItemConvert);
	REGISTER_MODULE(g_pcsAgpmChatting, AgpmChatting);
	REGISTER_MODULE(g_pcsAgpmTimer, AgpmTimer);
	REGISTER_MODULE(g_pcsAgpmEventNature, AgpmEventNature);
	REGISTER_MODULE(g_pcsAgpmEventSpawn, AgpmEventSpawn);
	REGISTER_MODULE(g_pcsAgsmEventSpawn, AgsmEventSpawn);
	REGISTER_MODULE(g_pcsAgpmCombat, AgpmCombat);
	REGISTER_MODULE(g_pcsAgpmShrine, AgpmShrine);
	REGISTER_MODULE(g_pcsAgpmEventBinding, AgpmEventBinding);
	REGISTER_MODULE(g_pcsAgpmGuild, AgpmGuild);
	REGISTER_MODULE(g_pcsAgpmAdmin, AgpmAdmin);
	REGISTER_MODULE(g_pcsAgpmUIStatus, AgpmUIStatus);
	REGISTER_MODULE(g_pcsAgpmWorld, AgpmWorld);
	REGISTER_MODULE(g_pcsAgpmQuest, AgpmQuest);
	REGISTER_MODULE(g_pcsAgpmResourceInfo, AgpmResourceInfo);
	REGISTER_MODULE(g_pcsAgpmEventSkillMaster, AgpmEventSkillMaster);
	REGISTER_MODULE(g_pcsAgpmPvP, AgpmPvP);
	REGISTER_MODULE(g_pcsAgpmAuction, AgpmAuction);
	REGISTER_MODULE(g_pcsAgpmDropItem2, AgpmDropItem2);
	REGISTER_MODULE(g_pcsAgpmLogin, AgpmLogin);
	REGISTER_MODULE(g_pcsAgpmSystemMessage, AgpmSystemMessage);
	REGISTER_MODULE(g_pcsAgpmEventCharCustomize, AgpmEventCharCustomize);
	REGISTER_MODULE(g_pcsAgpmProduct, AgpmProduct);
	REGISTER_MODULE(g_pcsAgpmReturnToLogin, AgpmReturnToLogin);
	REGISTER_MODULE(g_pcsAgpmSiegeWar, AgpmSiegeWar);
	REGISTER_MODULE(g_pcsAgpmArchlord, AgpmArchlord);
	REGISTER_MODULE(g_pcsAgpmEventTeleport, AgpmEventTeleport);
	REGISTER_MODULE(g_pcsAgpmStartupEncryption, AgpmStartupEncryption);

	REGISTER_MODULE(g_pcsAgsmSystemMessage, AgsmSystemMessage);
	REGISTER_MODULE(g_pcsAgsmAOIFilter, AgsmAOIFilter);
	REGISTER_MODULE(g_pcsAgsmFactors, AgsmFactors);
	REGISTER_MODULE(g_pcsAgsmServerManager, AgsmServerManager);
	REGISTER_MODULE(g_pcsAgsmInterServerLink, AgsmInterServerLink);
	REGISTER_MODULE(g_pcsAgsmMap, AgsmMap);
	REGISTER_MODULE(g_pcsAgsmAccountManager, AgsmAccountManager);
	REGISTER_MODULE(g_pcsAgsmCharacter, AgsmCharacter);
	REGISTER_MODULE(g_pcsAgsmZoning, AgsmZoning);
	REGISTER_MODULE(g_pcsAgsmSystemInfo, AgsmSystemInfo);
	REGISTER_MODULE(g_pcsAgsmParty, AgsmParty);
	REGISTER_MODULE(g_pcsAgsmItem, AgsmItem);
	REGISTER_MODULE(g_pcsAgsmCharManager, AgsmCharManager);
	REGISTER_MODULE(g_pcsAgsmCombat, AgsmCombat);
	REGISTER_MODULE(g_pcsAgsmSkill, AgsmSkill);
	REGISTER_MODULE(g_pcsAgsmSkillManager, AgsmSkillManager);
	REGISTER_MODULE(g_pcsAgsmItemConvert, AgsmItemConvert);
	REGISTER_MODULE(g_pcsAgsmItemManager, AgsmItemManager);
	REGISTER_MODULE(g_pcsAgsmSummons, AgsmSummons);
	REGISTER_MODULE(g_pcsAgsmUsedCharDataPool, AgsmUsedCharDataPool);
	REGISTER_MODULE(g_pcsAgsmDeath, AgsmDeath);
	REGISTER_MODULE(g_pcsAgsmChatting, AgsmChatting);
	REGISTER_MODULE(g_pcsAgsmEventSkillMaster, AgsmEventSkillMaster);
	REGISTER_MODULE(g_pcsAgsmUIStatus, AgsmUIStatus);
	REGISTER_MODULE(g_pcsAgsmGuild, AgsmGuild);
	REGISTER_MODULE(g_pcsAgsmGK, AgsmGK);
	REGISTER_MODULE(g_pcsAgsmGlobalChatting, AgsmGlobalChatting);
	REGISTER_MODULE(g_pcsAgsmLoginServer, AgsmLoginServer);
	REGISTER_MODULE(g_pcsAgsmLoginClient, AgsmLoginClient);
	REGISTER_MODULE(g_pcsAgsmWorld, AgsmWorld);
	REGISTER_MODULE(g_pcsAgsmDropItem2, AgsmDropItem2);
	REGISTER_MODULE(g_pcsAgsmQuest, AgsmQuest);
	REGISTER_MODULE(g_pcsAgsmAuction, AgsmAuction);
	REGISTER_MODULE(g_pcsAgpmEventQuest, AgpmEventQuest);
	REGISTER_MODULE(g_pcsAgsmBillInfo, AgsmBillInfo);
	REGISTER_MODULE(g_pcsAgsmAdmin, AgsmAdmin);
	REGISTER_MODULE(g_pcsAgsmEventTeleport, AgsmEventTeleport);
	REGISTER_MODULE(g_pcsAgsmPvP, AgsmPvP);
	REGISTER_MODULE(g_pcsAgsmLog, AgsmLog);
	REGISTER_MODULE(g_pcsAgsmReturnToLogin, AgsmReturnToLogin);
	REGISTER_MODULE(g_pcsAgsmStartupEncryption, AgsmStartupEncryption);
	REGISTER_MODULE(g_pcsAgsmConfig, AgsmConfig);
	REGISTER_MODULE(g_pcsAgsmServerStatus, AgsmServerStatus);
	REGISTER_MODULE(g_pcsAgpmBattleGround, AgpmBattleGround);
	REGISTER_MODULE(g_pcsAgsmBattleGround, AgsmBattleGround);
	REGISTER_MODULE(g_pcsAgpmRide, AgpmRide);
	REGISTER_MODULE(g_pcsAgpmCashMall, AgpmCashMall);

	REGISTER_MODULE(g_pcsAgpmTitle, AgpmTitle);
	REGISTER_MODULE(g_pcsAgsmTitle, AgsmTitle);

	REGISTER_MODULE(g_pcsAgsmPrivateTrade, AgsmPrivateTrade);

	REGISTER_MODULE(g_pcsAgsmWarInfo, AgsmWarInfo);
	REGISTER_MODULE(g_pcsAgpmShrineBattle, AgpmShrineBattle);
	REGISTER_MODULE(g_pcsAgsmShrineBattle, AgsmShrineBattle);

	REGISTER_MODULE(g_pcsAgpmAreaChatting, AgpmAreaChatting);
	REGISTER_MODULE(g_pcsAgsmAreaChatting, AgsmAreaChatting);

	g_pcsApmMap->LoadAll(TRUE, TRUE);
	g_pcsApmMap->LoadTemplate("Ini\\RegionTemplate.ini", ENC_SVR_DATA);

	g_pcsApmObject->SetMaxObject(500000);
	g_pcsApmObject->SetMaxObjectTemplate(10000);

	g_pcsAgpmCharacter->SetMaxCharacterTemplate(2000);
	g_pcsAgpmCharacter->SetMaxCharacter(200000);
	g_pcsAgpmCharacter->SetMaxCharacterRemove(200000);
	g_pcsAgpmCharacter->SetMaxIdleEvent(10000);

	g_pcsAgpmItem->SetMaxItem(5000000);
	g_pcsAgpmItem->SetMaxItemRemove(1000000);

	g_pcsAgpmSkill->SetMaxSkill(10000);
	g_pcsAgpmSkill->SetMaxSkillTemplate(3000);
	g_pcsAgpmSkill->SetMaxSkillRemove(10000);

	g_pcsAgpmWorld->SetMaxWorld(200);

	g_pcsAgpmEventBinding->SetMaxBindingData(100);

	g_pcsAgsmAccountManager->SetMaxAccount(50000);
	g_pcsAgsmAccountManager->SetMaxAccountRemove(10000);

	g_pcsAgsmCharacter->SetMaxCheckRecvChar(10000);
	g_pcsAgsmCharacter->SetMaxWaitForRemoveChar(10000);

	g_pcsAgsmServerManager->SetMaxServer(AGSMSERVER_MAX_NUM_SERVER);
	g_pcsAgsmServerManager->SetMaxIdleEvent2(100);
	g_pcsAgsmInterServerLink->SetMaxIdleEvent2(200);

	g_pcsAgsmItem->SetMaxDBIDItem(5000000);
	g_pcsAgpmAuction->SetMaxSales(500000);
	g_pcsAgpmTitle->SetMaxTitleTemplate(20000);

	g_pcsAgsmAreaChatting->SetMaxRegionChar(5000);
	g_pcsAgsmAreaChatting->SetMaxClient(5000);

	return Initialize();
}

BOOL ServerEngine::OnTerminate()
{
	return Destroy();
}
