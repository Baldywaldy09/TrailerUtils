#pragma once
#include "physics.h"

#pragma pack(push, 1)
namespace prism
{
	class steering_data_t // Size: 0x0048
	{
	public:
		array_dyn_t<float> steps;
		int32_t total_steps; //0x0020 (0x04)
		int32_t N00003996; //0x0024 (0x04)
		array_dyn_t<float> model_steering_pos; //0x0028 (0x20)
	};
	static_assert(sizeof(steering_data_t) == 0x48);

	class game_trailer_actor_u : public unit_t // Size: 0x12B0
	{
	public:
		char pad_0010[488]; //0x0010 (0x1e8)
		class vehicle_u* vehicle; //0x01F8 (0x08)
		char pad_0200[88]; //0x0200 (0x58)
		uint8_t suspension_dirty; //0x0258 (0x01)
		char pad_0259[635]; //0x0259 (0x27b)
		float suspension_height; //0x04D4 (0x04)
		char pad_04D8[480]; //0x04D8 (0x1e0)
		float steering; //0x06B8 (0x04)
		char pad_06BC[4]; //0x06BC (0x04)
		class steering_data_t* steering_data; //0x06C0 (0x08)
		char pad_06C8[2280]; //0x06C8 (0x8e8)
		class physics_joint_physx_t* hook_joint; //0x0FB0 (0x08) exists when attached
		char pad_0FB8[160]; //0x0FB8 (0xa0)
		game_trailer_actor_u* slave; //0x1058 (0x08)
		char pad_1060[592]; //0x1060 (0x250)
	};
	static_assert(sizeof(game_trailer_actor_u) == 0x12B0);
}
#pragma pack(pop)