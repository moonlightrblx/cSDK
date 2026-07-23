#include "sdk/sdk.h"

BOOL APIENTRY DllMain(HMODULE module, DW
    ORD reasonForCall, LPVOID reserved) {
    
    if (reasonForCall == DLL_PROCESS_ATTACH){
       		
	    client = (ptr)GetModuleHandleA(CLIENT_DLL);
	    
    }       
    return TRUE;
}
