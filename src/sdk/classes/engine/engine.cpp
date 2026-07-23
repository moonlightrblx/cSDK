
#include "engine.h"
#include "../../helper/util/util.h"
        
static Vector2 Engine::GetScreenSize(){
			Vector2 out;
			out.x = GetSystemMetrics(0);
			out.y = GetSystemMetrics(1);
			return out;
}
static void Engine::Clamp(Vector3& angle){
	
			if (angle.y > 180.0f)
				angle.y = 180.0f;
			else if (angle.y < -180.0f)
				angle.y = -180.0f;
		
			if (angle.x > 89.0f)
				angle.x = 89.0f;
			else if (angle.x < -89.0f)
				angle.x = -89.0f;			
}
	
	