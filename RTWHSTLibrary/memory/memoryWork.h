#pragma once
#include <string>
#include "gameStructures.h"
#include "events/new_event.h"
#include "../differentFunctions/log.h"

void log_always(std::string text);   
void log_always(bool print, std::string text);
void log_reminder(std::string text);

void getAddresses();
std::string boolStr(bool result);
void setLanguageDLL();

struct launchSettings
{
	std::string language                       = "RU";
	std::string mainHotSeat                    = "";
	uint8_t     ancLimit                       = 8;
	int         logLevel                       = 0;
	int         gameVersion                    = 1;
	bool        playMusic                      = true;
	bool        hideLauncher                   = false;
	bool        debugExe	                   = false;
	bool        debugDll	                   = false;
	bool        disableBuildingCapturedMessage = false;
	bool        standardSave                   = false;
	bool        deploymentZones                = false;
};
extern launchSettings startSettings;

namespace memory
{
	uint32_t Read(uint32_t address);
	uint32_t ReadF(uint32_t address);
	void Write(void* ptr, DWORD to, size_t size);
	LONG detourAttach(PVOID* ppPointer, PVOID pDetour);
	LONG detourAttach(PVOID* ppPointer, PVOID pDetour, std::string function);
	LONG detourDetach(PVOID* ppPointer, PVOID pDetour);
	LONG detourDetach(PVOID* ppPointer, PVOID pDetour, std::string function);
}

#define GET_VARIABLE_NAME(Variable) (#Variable)
#define DETOUR_ATTACH(ppPointer, pDetour) memory::detourAttach(&(PVOID&)ppPointer, pDetour, GET_VARIABLE_NAME(pDetour))
#define DETOUR_DETACH(ppPointer, pDetour) memory::detourDetach(&(PVOID&)ppPointer, pDetour, GET_VARIABLE_NAME(pDetour))















