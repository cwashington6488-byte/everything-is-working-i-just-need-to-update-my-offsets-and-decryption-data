#pragma once

// After a game update, re-dump and update at least: basenetworkable_pointer, camera_pointer, Il2cppHandle (decryption), BaseNetworkable + BaseCamera chain offsets.

namespace offsets {
    inline int basenetworkable_pointer = 0xE525798;  // BaseNetworkable_Static_TypeInfo — UPDATED
    inline uint64_t camera_pointer = 0xE522FD0;  // MainCamera_TypeInfo — UPDATED
    inline uint64_t tod_sky_pointer = 0xD776110;  // TOD_Sky_TypeInfo — TODO: needs update
    inline uint64_t console_pointer = 0xBDA4B28;  // TODO: find new offset
    inline uint64_t convar_graphics_pointer = 0xD7B1620;  // ConVar_Graphics_Static_TypeInfo — TODO: needs update
    inline uint64_t Il2cppHandle = 0xE8C3590;     // Il2cpp GC handle table — UPDATED
    inline uint64_t WorldOffset = 0xD67F510;      // World TypeInfo - TODO: needs update
    inline uint64_t PhysxOffset = 0x1C3B3D0;      // Physx offset
    inline uint64_t ListComponent_Projectile_c = 0xD794B68;
    inline uint64_t PlayerEyes_c = 0xD73DF40;  // PlayerEyes_Static_TypeInfo — TODO: needs update
    inline uint64_t HeldEntityClass = 0xD6F8838;  // HeldEntity_TypeInfo — TODO: needs update

    // NEW DETECTED OFFSETS from 2026-04-26 dump
    inline uint64_t BaseNetworkable_Static = 0xE441BC0;    // BaseNetworkable_Static_TypeInfo (NEW)
    inline uint64_t BaseNetworkable_c = 0xE45C2E8;         // BaseNetworkable typeinfo (NEW)
    inline uint64_t BasePlayer_c = 0xE45C2E8;              // BasePlayer typeinfo (NEW)
    inline uint64_t BasePlayer_Static = 0xE3C7B88;         // BasePlayer_Static_TypeInfo (NEW)
    inline uint64_t LocalPlayer_Static = 0xE3C7C38;        // LocalPlayer_Static_TypeInfo (NEW)
    inline uint64_t PlayerWalkMovement_c = 0xE450080;      // PlayerWalkMovement typeinfo (NEW)
    inline uint64_t Item_c = 0xE415A30;                   // Item typeinfo (NEW)
    inline uint64_t ItemDefinition_c = 0xE48C990;          // ItemDefinition typeinfo (NEW)

    // GameAssembly offsets from new dump
    inline uint64_t gc_handles = 0xE7A19C0;                // Il2Cpp GC handle table (NEW)
    inline uint64_t il2cpp_resolve_icall = 0x6C3ED0;       // NEW
    inline uint64_t il2cpp_domain_get = 0x6C4D30;          // NEW
    inline uint64_t il2cpp_gchandle_get_target = 0x6C53E0; // NEW
    inline uint64_t il2cpp_gchandle_new = 0x6C5390;        // NEW
    inline uint64_t il2cpp_gchandle_free = 0x6C5480;       // NEW

    inline uint64_t convar_admin_pointer = 0xE4014F8;      // ConVar_Admin_Static_TypeInfo (NEW)
    inline uint64_t convar_player_pointer = 0xE3C0970;     // ConVar_Player_Static_TypeInfo (NEW)
    inline uint64_t convar_client_pointer = 0xE3F64D0;     // ConVar_Client_Static_TypeInfo (NEW)
    inline uint64_t convar_server_pointer = 0xE463268;     // ConVar_Server_Static_TypeInfo (NEW)
    inline uint64_t convar_terrain_pointer = 0;            // ConVar.Terrain TypeInfo (TODO: dump offset)

    namespace Graphic
    {
        inline int fov = 0x5CC;       // ConVar_Graphics_Static._fov — STILL CORRECT
        inline uint64_t Base = 0xD7B1620; // ConVar_Graphics_Static_TypeInfo — STILL CORRECT
        inline int StaticFields = 0xB8;
    }

    namespace Terrain
    {
        inline int StaticFields = 0xB8;
        inline int drawTreeDistance = 0;
        inline int drawGrassDistance = 0;
    }

    namespace ConsoleSystem
    {
        inline int static_fields = 0xB8;
        inline int wrapper_class = 0x78;
        inline int name = 0x30;
        inline int allowrunfromserver = 0x99;
    }

    namespace BaseNetworkable
    {
        inline int static_fields = 0xB8;           // CONFIRMED
        inline int client_entities = 0x18;         // CONFIRMED (ClientEntitiesChain)
        inline int entity_list = 0x10;             // CONFIRMED (EntityListChain)
        inline int object_dictionary = 0x20;       // (unused)
        inline int entity_content = 0x10;          // CONFIRMED (BufferListChain)
        inline int entity_size = 0x18;             // System_BufferList.count (CONFIRMED)
        inline int buffer_list = 0x10;             // UPDATED: BufferListChain (was 0x18)
        inline int prefabID = 0x30;                // CONFIRMED
        inline int children = 0x68;                // CONFIRMED
        inline int parent_entity = 0x78;           // CONFIRMED
    }
    namespace BaseCamera
    {
        inline uint64_t static_fields = 0xB8;
        inline uint64_t wrapper_class = 0xB0;      // UPDATED from 0x90 (CameraChain)
        inline uint64_t parent_static_fields = 0x10;
        inline int matrix = 0x30C;
        inline int viewMatrix = 0x80;
        inline int projMatrix = 0xC0;
        inline int position = 0x454;
        inline int cullingMask = 0x43C;
    }

    namespace TodSky
    {
        inline uint64_t Class = 0xD776110;  // TOD_Sky_TypeInfo — STILL CORRECT
        inline uint64_t static_fields = 0xB8;
        inline uint64_t wrapper_class = 0x90;
        inline uint64_t parent_static_fields = 0x10;
        inline uint64_t unk = 0x20;
        inline uint64_t instance = 0x88;          // UPDATED from 0x28

        inline int TOD_CycleParameters = 0x40;
        inline int TOD_AtmosphereParameters = 0x50;
        inline int TOD_DayParameters = 0x58;
        inline int TOD_NightParameters = 0x60;
        inline int TOD_StarParameters = 0x78;
        inline int TOD_CloudParameters = 0x80;    // NEW (was missing)
        inline int TOD_FogParameters = 0x90;
        inline int TOD_AmbientParameters = 0x98;

        inline int TOD_Components = 0x230;

        namespace Time {
            inline int ProgressTime = 0x24;
            inline int UseTimeCurve = 0x25;
        }

        namespace Components {
            inline int Time = 0xC8;
        }

        namespace Cycle {
            inline int hour = 0x10;
        }
        namespace Night {
            inline int lightIntensity = 0x54;       // UPDATED (runtimeLightIntensity)
            inline int ambientMultiplier = 0x60;     // UPDATED (runtimeAmbientMultiplier)
            inline int reflectionMultiplier = 0x68;  // UPDATED (runtimeReflectionMultiplier)
        }
    }

    namespace BaseCombatEntity {
        inline int lifestate = 0x278;               // UPDATED from 0x270
        inline int model = 0xF0;                    // CONFIRMED
        inline int _health = 0x27C;                 // UPDATED from old (lifestate + 4)
        inline int _maxHealth = 0x280;              // UPDATED from old (lifestate + 8)
    };

    namespace BasePlayer {
        inline int playerFlags = 0x660;             // UPDATED from 0x630
        inline int clothingBlocksAiming = 0x714;    // CONFIRMED
        inline int clothingMoveSpeedReduction = 0x718; // CONFIRMED
        inline int CameraMode = 0x3B8;
        inline int BaseMovement = 0x470;            // CONFIRMED
        inline int ModelState = 0x630;              // UPDATED from 0x3A0
        inline int displayName_ = 0x330;            // UPDATED from 0x390
        inline int playername = 0x330;              // UPDATED from 0x390
        inline int playerModel = 0x548;             // UPDATED from 0x508
        inline int clactiveitem = 0x518;            // UPDATED from 0x4E8
        inline int inventory = 0x690;               // UPDATED from 0x420
        inline int playerInput = 0x448;             // UPDATED from 0x670
        inline int eyes = 0x2A8;                    // CONFIRMED
        inline int Visible = 0x170;
        inline int Visible1 = 0x172;
        inline int currentTeam = 0x4E8;             // UPDATED from 0x4B8
        inline int userId = 0x678;                  // CONFIRMED
        inline int lifestate = 0x258;
        inline int metabolism = 0x380;
        inline int blueprints = 0x480;
        inline int mounted = 0x540;                 // CONFIRMED
        inline int Belt = 0x588;                    // CONFIRMED
        inline int weaponMoveSpeedScale = 0x710;    // CONFIRMED
    }

    namespace BaseProjectile {
        inline int recoil = 0x3B0;           // UPDATED from 0x3A8
        inline int recoilProperties = 0x3B0; // UPDATED from 0x3A8
        inline int automatic = 0x340;        // UPDATED from 0x338
        inline int isBurstWeapon = 0x3E7;    // UPDATED from 0x3DF
        inline int internalBurstFireRateScale = 0x3F0; // UPDATED from 0x3C8

        inline int viewModel = 0x278;        // CONFIRMED (HeldEntity.viewModel)
        inline int is_reloading = 0x3FC;
        inline int reloadDuration = 0x380;   // UPDATED from 0x378 (reloadTime)
        inline int primaryMagazine = 0x388;  // UPDATED from 0x380
        inline int sightAimConeScale = 0x414; // CONFIRMED
        inline int hipAimConeScale = 0x41C;   // CONFIRMED

        inline int projectileVelocityScale = 0x33C; // UPDATED from 0x334
        inline int NoiseRadius = 0x330;      // UPDATED from 0x300
        inline int damageScale = 0x334;      // UPDATED from 0x304
        inline int distanceScale = 0x338;    // UPDATED from 0x308
        inline int usableByTurret = 0x341;   // UPDATED from 0x311
        inline int turretDamageScale = 0x344; // UPDATED from 0x314
        inline int largeTurretWeapon = 0x348; // NEW
        inline int turretReloadDurationOverride = 0x34C; // NEW
        inline int maxAttackEffectDistance = 0x350; // NEW
        inline int reloadTime = 0x380;       // UPDATED from 0x378
        inline int canUnloadAmmo = 0x384;    // UPDATED from 0x354
        inline int fractionalReload = 0x390; // UPDATED from 0x388
        inline int reloadStartDuration = 0x394; // NEW
        inline int reloadFractionDuration = 0x398; // NEW
        inline int reloadEndDuration = 0x39C; // NEW
        inline int alternateDryFireRate = 0x3A0; // NEW
        inline int sendReloadSignalFromServer = 0x3A4; // NEW
        inline int aimSway = 0x3A8;          // UPDATED from 0x3A0
        inline int aimSwaySpeed = 0x3AC;     // UPDATED from 0x3A4
        inline int aimconeCurve = 0x3B8;     // UPDATED from 0x3B0
        inline int aimCone = 0x3C0;          // UPDATED from 0x3B8
        inline int hipAimCone = 0x3C4;       // UPDATED from 0x3BC
        inline int aimconePenaltyPerShot = 0x3C8; // UPDATED from 0x398
        inline int aimConePenaltyMax = 0x3CC; // UPDATED from 0x39C
        inline int aimconePenaltyRecoverTime = 0x3D0; // NEW
        inline int aimconePenaltyRecoverDelay = 0x3D4; // NEW
        inline int stancePenaltyScale = 0x3D8; // UPDATED from 0x3A8
        inline int hasADS = 0x3DC;           // UPDATED from 0x3AC
        inline int noAimingWhileCycling = 0x3DD; // UPDATED from 0x3D5
        inline int manualCycle = 0x3DE;      // UPDATED from 0x3AE
        inline int CrosshairSettings = 0x3E0; // NEW
        inline int aiming = 0x3B6;
        inline int internalBurstRecoilScale = 0x3EC; // UPDATED from 0x3BC
        inline int internalBurstAimConeScale = 0x3F4; // UPDATED from 0x3C4
        inline int canChangeFireModes = 0x3E8; // UPDATED from 0x3B8
        inline int defaultOn = 0x3E9;        // NEW
        inline int resetDuration = 0x3F8;    // NEW
        inline int numShotsFired = 0x3FC;    // UPDATED from 0x3CC
        inline int repeatDelay = 0x294;      // CONFIRMED (AttackEntity)
        inline int deployDelay = 0x290;      // CONFIRMED (AttackEntity)
        inline int noHeadshots = 0x2E6;      // CONFIRMED (AttackEntity)

        // Attack FX offsets (NEW)
        inline int attackFX = 0x358;
        inline int silencedAttack = 0x360;
        inline int muzzleBrakeAttack = 0x368;
        inline int fireModeSound = 0x370;
        inline int MuzzlePoint = 0x378;

        namespace viewModels {
            inline int baseviewModel = 0x28;
            namespace baseViewModel {
                inline int Animator = 0xC8;

                inline int ViewmodelBob = 0xB8;
                inline int viewmodelSway = 0xE8;
                inline int viewmodelLower = 0x90;   // CONFIRMED

                namespace ViewmodelLower {
                    inline int lowerOnSprint = 0x20;
                    inline int lowerWhenCantAttack = 0x21;
                    inline int shouldLower = 0x28;
                }
                namespace ViewmodelSway {
                    inline int positionalSwaySpeed = 0x20;
                    inline int rotationSwayAmount = 0x2C;
                }
                namespace viewmodelBob {
                    inline int bobAmountRun = 0x24;
                    inline int bobAmountWalk = 0x20;
                    inline int bobSpeedRun = 0x24;
                    inline int bobSpeedWalk = 0x20;
                }
            }
        }
    }

    namespace RecoilProperties {
        inline int new_recoil = 0x80;        // newRecoilOverride (CONFIRMED)
        inline int recoilYawMin = 0x18;      // CONFIRMED
        inline int recoilYawMax = 0x1C;      // CONFIRMED
        inline int recoilPitchMin = 0x20;    // CONFIRMED
        inline int recoilPitchMax = 0x24;    // CONFIRMED
        inline int aimconeCurveScale = 0x60;
    }
    namespace PlayerInput {
        inline int bodyAngles = 0x44;        // CONFIRMED
    }
    namespace PlayerEyes {
        inline int body_rotation = 0x50;     // bodyRotation (CONFIRMED)
        inline int view_offset = 0x40;       // viewOffset (CONFIRMED)
        inline int eye_offset = 0x4C;
        inline int eye_rotation = 0x54;
    }
    namespace ItemContainer {
        inline int itemlist = 0x50;          // UPDATED from 0x18 (ItemList)
        inline int capacity = 0x10;
    }
    namespace PlayerInventory {
        inline int belt = 0x38;             // containerBelt — CONFIRMED
        inline int containerMain = 0x60;    // UPDATED from 0x58
        inline int clothingbelt = 0x58;     // containerWear — UPDATED from 0x78
    }
    namespace item {
        inline int item_definition = 0xC0;  // UPDATED from 0x68 (info)
        inline int item_uid = 0x38;         // UPDATED from 0x48 (uid)
        inline int held_entity = 0x40;       // UPDATED from 0x78 (heldEntity)
        inline int held_entity_2 = 0xB0;
        inline int max_health = 0x48;
        inline int health = 0x4C;
        inline int amount = 0x94;           // UPDATED from 0xB8 (count)
        inline int parent_container = 0x90;  // CONFIRMED (Item.parent)
    }

    namespace BaseProjectileExploits
    {
        inline int automatic = 0x340;       // UPDATED from 0x338
        inline int FlintStrikeWeapon = 0x460; // CONFIRMED (successFraction)
        inline int DidShitTick = 0x470;       // CONFIRMED (_didSparkThisFrame)
    }

    namespace ItemDefinition
    {
        inline int ItemDisplayName = 0x40;    // displayName (CONFIRMED)
        inline int ShortName = 0x28;          // shortname (CONFIRMED)
        inline int ItemDisplayEnglish = 0x20;
        inline int category = 0x58;           // CONFIRMED
        inline int itemid = 0x20;             // CONFIRMED
        inline int itemMods = 0x170;
    }

    namespace PlayerModel {
        inline int BoneTransforms = 0x50;     // CONFIRMED
        inline int position = 0x210;          // UPDATED from 0x1F8
        inline int SkinnedMultiMesh = 0x358;  // CONFIRMED (_multiMesh)
        inline int SkinnedRenderersList = 0x40; // SkinnedMultiMesh.Renderers (CONFIRMED)
        inline int new_velocity = 0x234;      // UPDATED from 0x21C (newVelocity)
        inline int velocity = 0x204;
        inline int rotation = 0x228;
        inline int isVisible = 0x284;         // UPDATED from 0x26C (visible)
        inline int InGesture = 0x270;
        inline int CurrentGestureConfig = 0x268;
    }

    namespace GestureConfig {
        inline int PlayerModelLayer = 0x90;   // actionType — CONFIRMED
    }

    // Projectile offsets
    namespace Projectile {
        inline int drag = 0x34;               // CONFIRMED
        inline int gravityModifier = 0x38;    // CONFIRMED
        inline int mod = 0x120;               // CONFIRMED
        inline int thickness = 0x3C;          // CONFIRMED
        inline int currentVelocity = 0x15C;   // CONFIRMED
        inline int currentPosition = 0x168;   // CONFIRMED
        inline int sentPosition = 0x180;      // CONFIRMED
        inline int owner = 0x118;             // CONFIRMED
        inline int itemModProjectile = 0x110;
    }

    // ItemModProjectile offsets
    namespace ItemModProjectile {
        inline int projectileVelocity = 0x40;    // CONFIRMED
        inline int projectileSpread = 0x3C;      // CONFIRMED
    }

    // Magazine offsets
    namespace Magazine {
        inline int definition = 0x10;     // CONFIRMED
        inline int capacity = 0x18;       // CONFIRMED
        inline int contents = 0x1C;       // CONFIRMED
        inline int ammoType = 0x20;       // CONFIRMED
        inline int allowPlayerReloading = 0x28; // NEW
        inline int allowAmmoSwitching = 0x29;   // NEW
    }

    // BowWeapon offsets (NEW)
    namespace BowWeapon {
        inline int attackReady = 0x468;
        inline int arrowBack = 0x46C;
        inline int swapArrows = 0x470;
        inline int wasAiming = 0x478;
    }

    // CompoundBowWeapon offsets
    namespace CompoundBowWeapon {
        inline int stringHoldDurationMax = 0x480; // UPDATED from 0x478
        inline int stringBonusDamage = 0x484;     // NEW
        inline int stringBonusDistance = 0x488;    // NEW
        inline int stringBonusVelocity = 0x48C;   // UPDATED from 0x484
        inline int movementPenaltyRampUpTime = 0x490; // NEW
        inline int conditionLossPerSecondHeld = 0x494; // NEW
        inline int conditionLossHeldDelay = 0x498; // NEW
        inline int currentHoldProgress = 0x4A0;
        inline int chargeUpSoundDef = 0x4A0;      // NEW
        inline int stringHeldSoundDef = 0x4A8;    // NEW
        inline int drawFinishSoundDef = 0x4B0;    // NEW
    }

    // ModelState offsets
    namespace ModelState {
        inline int flags = 0x60;          // UPDATED from 0x68
    }

    // PlayerWalkMovement offsets
    namespace PlayerWalkMovement {
        inline int spiderman = 0x108;
    }

    // BaseMelee offsets
    namespace BaseMelee {
        inline int maxDistance = 0x340;       // CONFIRMED
        inline int attackRadius = 0x344;      // CONFIRMED
        inline int blockSprintOnAttack = 0x349; // CONFIRMED
    }

    // HeldEntity offsets
    namespace HeldEntity {
        inline int ownerItemUID = 0x270;     // CONFIRMED
        inline int viewModel = 0x278;        // CONFIRMED
        inline int list = 0x218;
        inline int items = 0x90;
    }

    // ViewModel offsets
    namespace ViewModel {
        inline int instance = 0x28;          // CONFIRMED
    }

    // BaseViewModel offsets
    namespace BaseViewModel {
        inline int useViewModelCamera = 0x40;  // CONFIRMED
        inline int model = 0xA0;              // CONFIRMED
        inline int ironSights = 0x100;        // CONFIRMED
        inline int lower = 0x90;              // CONFIRMED
        inline int viewmodelBob = 0xB8;
        inline int viewmodelSway = 0xE8;
        inline int animationEvents = 0xD0;
        inline int ViewmodelPunch = 0xE8;
        inline int Class = 0xD6F8838;    // HeldEntity_TypeInfo — STILL CORRECT
        inline int instanse = 0x218;
        inline int targetEntity = 0x28;
    }

    // HackableLockedCrate offsets
    namespace HackableLockedCrate {
        inline int timerText = 0x3D8;        // CONFIRMED
    }

    // Text offsets
    namespace Text {
        inline int m_Text = 0xD8;            // CONFIRMED
    }

    // Renderer offsets
    namespace Renderer {
        inline int materialList = 0x148;
    }

    // BuildingBlock offsets
    namespace BuildingBlock {
        inline int grade = 0x330;            // CONFIRMED
    }

    // BaseEntity offsets
    namespace BaseEntity {
        inline int baseModel = 0xF0;         // CONFIRMED (model)
        inline int bounds = 0xC8;            // NEW (public Bounds bounds)
        inline int SkinnedMultiMesh = 0x168;
        inline int positionLerp = 0x138;     // CONFIRMED
    }

    // Entity offsets (for entity traversal)
    namespace Entity {
        inline int baseObject = 0x10;
        inline int entityObject = 0x30;
        inline int transform = 0x8;
        inline int visualState = 0x38;
        inline int position = 0x90;
        inline int rotation = 0xA0;
        inline int prefabId = 0x30;
    }

    // Model offsets
    namespace Model {
        inline int collision = 0x20;         // CONFIRMED
        inline int boneTransforms = 0x50;    // CONFIRMED
        inline int rootBone = 0x28;          // CONFIRMED
        inline int headBone = 0x30;          // CONFIRMED
        inline int eyeBone = 0x38;           // CONFIRMED
        inline int animator = 0x40;          // CONFIRMED
        inline int skeleton = 0x48;          // CONFIRMED
        inline int boneNames = 0x58;         // NEW
    }

    // TranslatePhrase offsets
    namespace TranslatePhrase {
        inline int legacyEnglish = 0x20;     // CONFIRMED
        inline int english = 0x20;
        inline int legacyEnglish2 = 0x18;
    }

    // FlintStrikeWeapon offsets
    namespace FlintStrikeWeapon {
        inline int successFraction = 0x460;  // CONFIRMED
        inline int didSparkThisFrame = 0x470; // CONFIRMED
    }

    // World offsets
    namespace World {
        inline int seed = 0x60;
        inline int size = 0x60;
    }

    // GameManager offsets
    namespace GameManager {
        inline uint64_t Class = 0xE48C8C0;   // CONFIRMED
        inline int instance = 0x18;
        inline int prefab_pool_collection = 0x20; // CONFIRMED (pool)
    }
};

/* Uppercase alias so aimbot_wrapper.h / esp_renderer.cpp can use Offsets:: */
namespace Offsets {
    namespace BaseCombatEntity = offsets::BaseCombatEntity;
    namespace BasePlayer = offsets::BasePlayer;
    namespace BaseProjectile = offsets::BaseProjectile;
    namespace RecoilProperties = offsets::RecoilProperties;
    namespace PlayerModel = offsets::PlayerModel;
    namespace PlayerInput = offsets::PlayerInput;
    namespace PlayerEyes = offsets::PlayerEyes;
    namespace ItemDefinition = offsets::ItemDefinition;
    namespace Item {
        inline int itemDefinition = offsets::item::item_definition;
    }
}