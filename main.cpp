#include "Offset/SDK.hpp"
using namespace SDK;
using namespace std;
#include <android/native_window_jni.h>
#include <android/log.h>
#include "Main/Tools.h"
#include "Main/Dobby/Dobby.h"
#include "Main/Includes.h"
#include "Main/StrEnc.h"
#include "Main/Vector3.hpp"
#include "Main/Vector2.hpp"
#include "Main/MemoryTools.h"
#include "Main/KittyMemory/MemoryPatch.h"
#include "Main/android_native_app_glue.h"
#include "Main/obfuscate.h"
#include "Main/Eagle_GUI.h"
#include <curl/curl.h>
#include <openssl/rsa.h>
#include <openssl/pem.h>
#include <thread>
#include <chrono>
#include "Main/json.hpp"
#include "Main/oxorany.cpp"
#include "Bypass.h"
#include "skin.h"
bool IpadView;
bool ShowMessageBox;
bool WideView = false;
float WideViewRange = 110.0f;
android_app *g_App = 0;
#define XorStr(s) s
////================================[BOOL START]================================//
bool Fps = false;
bool XD = false;
bool bValid = false;
bool isLogin = false;
bool Expiry = false;
bool THEKADESISARAB1;
bool THEKADESISARAB2;
bool THEKADESISARAB3;
bool THEKADESISARAB4;
bool THEKADESISARAB5;
bool QUARTER;
float BulletTrackFov = 120.0f;
bool Gun;
bool fps;
static std::string EXP = "";
std::string g_Token, g_Auth;
using json = nlohmann::json;
//android_app *g_App = 0;
ASTExtraPlayerCharacter *g_LocalPlayer=0;
ASTExtraPlayerController *g_PlayerController =0;
#include "LoginKey.h"
#define SLEEP_TIME 1000LL / 60LL
#define TSL_FONT_DEFAULT_SIZE 12
////================================[OFFSETS START]================================//
#define PI 3.14159265358979323846
#define RAD2DEG(x) ((float)(x) * (float)(180.f / PI))

#define ButtonPressed
#define orig_shoot_event

uintptr_t GNames_Offset = 0x8103904;
uintptr_t GUObject_Offset = 0xdd91fa0;
uintptr_t GetActorArray = 0x9e70e64;
uintptr_t GNativeAndroidApp_Offset = 0xdad0280;
uintptr_t Actors_Offset = 0xA0;




int screenWidth = -1, glWidth, screenHeight = -1, glHeight;
float density = -1;
//uintptr_t UE4;
////================================[FLOAT START]================================//
float screenSizeX = 0;
float screenSizeY = 0;
float FOVsize = 100;

float Range = 120;
bool head;



float Speed_Aim = 3.0;
float recoilCompensationFactor = 0.9;
float aimAssistDistance = 300;
bool AimHead = true;
bool AimBody = true;
int trackingType = 1;
int scopeAndFire = 0;
float FOVSizea;
bool Magic;
bool TimeTravellerHuBT[20];
bool Bullet;

bool deadboxskin = false; // Toggle for Deadbox Skin
bool AKM = true;
bool M416 = true;
bool SCARL = true;
bool M16A4 = true;
bool M762 = true;
bool UMP = true;
bool UZI = true;
bool GROZA = true;
bool AWM = true;
bool TOMY = true;
bool s13K = true;

float 绘制距离 = 500;
////================================[AIM + TRIGGER CODE START]================================//
enum EAimMode {
        AimBullet = 0,
        Pbullet = 1,
        AimBot = 2
        };
        enum EAimTarget {
        Chest = 0,
        Head = 1
        };
        enum EAimBy {
        FOV = 0,
        Distance = 1
        };
        enum EAimTrigger {
        Shooting = 0,
        None = 1,
        Scoping = 2,
        Both = 3,
        Any = 4
        };


////================================[SCONIG START]================================//
std::map<int, bool> itemConfig;

struct sConfig {
    bool Bypass;
	
    bool Enable;
	bool AimSmoothing;
	
    struct sPlayerESP {
        bool Line;
        bool Health;
        bool Skeleton;
        bool Name;
        bool Distance;
        bool TeamID;
        bool Grenade;
        bool Alert;
        bool Weapon;
        bool ItemEsp;
        bool Vehicle;
        bool OneClickEsp;
        bool MessageBox;
    };
    sPlayerESP PlayerESP{0};


    
struct sBulletTrack {
    bool Enable = false;
    bool Enable2 = false;
    bool VisCheck = false;
    bool IgnoreKnock = false;
    bool IgnoreBot = false;
    float Aimset = 0.0f;
    float Fov = 500.0f;
    float Range = 0.0f;
};
sBulletTrack BulletTrack{0};

    struct sVehicleESP {
        bool ShowVehicle;
        bool ShowDistance;
    };
    sVehicleESP VehicleESP{0};

    struct sAimMenu {
        bool Enable;
        bool Aimbot;
		EAimMode Mode;
        EAimBy AimBy;
        EAimTarget Target;
        EAimTrigger Trigger;
        bool RecoilComparison;
		
        EAimTrigger;
        float Recc;
        bool RecoilSet;
        bool Radius;
        float Line;
        bool Prediction;
        float Cross;
        float Crosss;
        bool IgnoreKnocked;
        bool VisCheck;
        bool IgnoreBot;
        float AimSmooth = 1.0f;
    };
    sAimMenu SilentAim{0};
    sAimMenu Aimbot{0};
};
sConfig Config{0};
////================================[WINNER CODE START]================================//
int (*MessageBoxExt)(unsigned int, const char16_t *, const char16_t *);
 
std::u16string convertToUtf16(const std::string &utf8str)
{
    std::wstring_convert<std::codecvt_utf8_utf16<char16_t>, char16_t> convert;
    return convert.from_bytes(utf8str);
}
std::string Fuck = "ARPIT OP X64";
std::u16string f2 = convertToUtf16(Fuck);

std::string Fuck1 = "MATCH ENDED";
std::u16string f3 = convertToUtf16(Fuck1);

std::string Op4 = "WINNER WINNER CHICKEN DINNER\nSEND FEEDBACK TO YOUR SELLER";
std::u16string xxx4 = convertToUtf16(Op4);

std::string Filepath = "/sdcard/Android/obb/com.pubg.imobile/ARPIT.lic";
const char *Gamepackage = "com.pubg.imobile";
////================================[UObject START]================================//



void DrawFPSCounter(UCanvas* Canvas, int screenWidth, UFont* tslFont)
{
    
}

static bool isHead, isNeck, isPelvis, isLeftClavicle, isRightClavicle, 
            isLeftUpperArm, isLeftLowerArm, isLeftHand, isLeftThigh, 
            isLeftCalf, isLeftFoot, isRightUpperArm, isRightLowerArm, 
            isRightHand, isRightThigh, isRightCalf, isRightFoot, 
            isSpine1, isSpine2, isSpine3;
static int algorithm = 0;
static int frameCount = 0;
static float currentFPS = 0.0f;
static std::chrono::high_resolution_clock::time_point lastTime = std::chrono::high_resolution_clock::now();
void UpdateFPS()
{
    frameCount++;
    auto now = std::chrono::high_resolution_clock::now();
    std::chrono::duration<float> elapsed = now - lastTime;

    if (elapsed.count() >= 1.0f)
    {
        currentFPS = frameCount / elapsed.count();
        frameCount = 0;
        lastTime = now;
    }
}


struct sRegion
{
    uintptr_t start, end;
};

std::vector<sRegion> trapRegions;

bool isEqual(std::string s1, const char* check) {
    std::string s2(check);
    return (s1 == s2);
}

bool isObjectInvalid(UObject *obj)
{
    if (!Tools::IsPtrValid(obj))
    {
        return true;
    }
    if (!Tools::IsPtrValid(obj->ClassPrivate))
    {
        return true;
    }
    if (obj->InternalIndex <= 0)
    {
        return true;
    }
    if (obj->NamePrivate.ComparisonIndex <= 0)
    {
        return true;
    }
    if ((uintptr_t)(obj) % sizeof(uintptr_t) != 0x0 && (uintptr_t)(obj) % sizeof(uintptr_t) != 0x4)
    {
        return true;
    }
    if (std::any_of(trapRegions.begin(), trapRegions.end(), [obj](sRegion region) { return ((uintptr_t)obj) >= region.start && ((uintptr_t)obj) <= region.end; }) ||
        std::any_of(trapRegions.begin(), trapRegions.end(), [obj](sRegion region) { return ((uintptr_t)obj->ClassPrivate) >= region.start && ((uintptr_t)obj->ClassPrivate) <= region.end; }))
    {
        return true;
    }
    return false;
}
////================================[BOOL URL START]================================//
bool UrlLink;
int OpenURL(const char* url)
{
    JavaVM* java_vm = g_App->activity->vm;
    JNIEnv* java_env = NULL;

    jint jni_return = java_vm->GetEnv((void**)&java_env, JNI_VERSION_1_6);
    if (jni_return == JNI_ERR)
        return -1;

    jni_return = java_vm->AttachCurrentThread(&java_env, NULL);
    if (jni_return != JNI_OK)
        return -2;

    jclass native_activity_clazz = java_env->GetObjectClass(g_App->activity->clazz);
    if (native_activity_clazz == NULL)
        return -3;

    jmethodID method_id = java_env->GetMethodID(native_activity_clazz, "AndroidThunkJava_LaunchURL", "(Ljava/lang/String;)V");
    if (method_id == NULL)
        return -4;
        
    jstring retStr = java_env->NewStringUTF(url);
    java_env->CallVoidMethod(g_App->activity->clazz, method_id, retStr);

    jni_return = java_vm->DetachCurrentThread();
    if (jni_return != JNI_OK)
        return -5;

    return 0;
}
////================================[GUOBJECTARRY START]================================//
template<typename T>
void Write(uintptr_t addr, T value) {
WriteAddr((void *) addr, &value, sizeof(T));
}
void MemoryD_type(uintptr_t addr,int var){
WriteAddr(reinterpret_cast<void*>(addr),reinterpret_cast<void*>(&var),4);
}
void MemoryQ_type(uintptr_t addr,int var){
WriteAddr(reinterpret_cast<void*>(addr),reinterpret_cast<void*>(&var),32);
}

UWorld *GEWorld;
int GWorldNum = 0;
TUObjectArray gobjects;
UWorld *GetFullWorld()
{
    if(GWorldNum == 0) {
        gobjects = UObject::GUObjectArray->ObjObjects;
        for (int i=0; i< gobjects.Num(); i++)
            if (auto obj = gobjects.GetByIndex(i)) {
                if(obj->IsA(UEngine::StaticClass())) {
                    auto GEngine = (UEngine *) obj;
                    if(GEngine) {
                        auto ViewPort = GEngine->GameViewport;
                        if (ViewPort)
                        {
                            GEWorld = ViewPort->World;
                            GWorldNum = i;
                            if (!GEWorld || !GEWorld->NetDriver) {
                              g_LocalPlayer = nullptr;
                              g_PlayerController = nullptr;
                              return nullptr;
                              }
                            return ViewPort->World;
                        }
                    }
                }
            }
    }else {
        auto GEngine = (UEngine *) (gobjects.GetByIndex(GWorldNum));
        if(GEngine) {
            auto ViewPort = GEngine->GameViewport;
            if(ViewPort) {
                GEWorld = ViewPort->World;
                                            if (!GEWorld || !GEWorld->NetDriver) {
                              g_LocalPlayer = nullptr;
                              g_PlayerController = nullptr;
                              return nullptr;
                              }
                return ViewPort->World;
            }
        }
    }
    return 0;
}


void DrawOutlinedText(
    UCanvas* Canvas,
    const FString& Text,
    FVector2D Position,
    FLinearColor TextColor,
    FLinearColor OutlineColor,
    int FontSize,
    bool bCenter
);


////================================[GAME VIEW PORT START]================================//
static UGameViewportClient *GameViewport = 0;
UGameViewportClient *GetGameViewport() {
    while (!GameViewport) {
        GameViewport = UObject::FindObject<UGameViewportClient>("GameViewportClient Transient.UAEGameEngine_1.GameViewportClient_1");
        sleep(1);
    }
    if (GameViewport) {
        return GameViewport;
    }
    return 0;
}
////================================[GETACTORARRY START]================================//
std::vector<AActor *> GetActors() {
    auto World = GetFullWorld();
    if (!World)
    return std::vector<AActor *>();
    auto PersistentLevel = World->PersistentLevel;
    if (!PersistentLevel)
    return std::vector<AActor *>();
    struct GovnoArray {
    uintptr_t base;
    int32_t count;
    int32_t max;
    };
    static thread_local GovnoArray Actors{};
    Actors = *(((GovnoArray*(*)(uintptr_t))(UE4 + GetActorArray))(reinterpret_cast<uintptr_t>(PersistentLevel)));
    if (Actors.count <= 0) {
    return {};
    }
    std::vector<AActor *> actors;
    for (int i = 0; i < Actors.count; i++) {
    auto Actor = *(uintptr_t *) (Actors.base + (i * sizeof(uintptr_t)));
    if (Actor) {
    actors.push_back(reinterpret_cast<AActor *const>(Actor));
    }
    }
  return actors;
}
////================================[VECHILES NAME START]================================//
const char *GetVehicleName(ASTExtraVehicleBase *Vehicle) {
    switch (Vehicle->VehicleShapeType) {
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Motorbike:
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Motorbike_SideCart:
            return "Motorbike";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Dacia:
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_HeavyDacia:
            return "Dacia";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_MiniBus:
            return "Mini Bus";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_PickUp:
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_PickUp01:
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_HeavyPickup:
            return "Pick Up";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Buggy:
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_HeavyBuggy:
            return "Buggy";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_UAZ:
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_UAZ01:
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_UAZ02:
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_UAZ03:
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_HeavyUAZ:
            return "UAZ";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_PG117:
            return "PG117";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Aquarail:
            return "Aquarail";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Mirado:
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Mirado01:
            return "Mirado";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Rony:
            return "Rony";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Scooter:
            return "Scooter";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_SnowMobile:
            return "Snow Mobile";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_TukTukTuk:
            return "Tuk Tuk";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_SnowBike:
            return "Snow Bike";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Surfboard:
            return "Surf Board";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Snowboard:
            return "Snow Board";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Amphibious:
            return "Amphibious";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_LadaNiva:
            return "Lada Niva";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_UAV:
            return "UAV";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_MegaDrop:
            return "Mega Drop";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Lamborghini:
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Lamborghini01:
            return "Lamborghini";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_GoldMirado:
            return "Gold Mirado";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_BigFoot:
            return "Big Foot";
            break;
        case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_HeavyUH60:
            return "UH60";
            break;
        default:
            return "Vehicle";
            break;
    }
    return "Vehicle";
}
////================================[GNAMES START]================================//
TNameEntryArray *GetGNames()
{
    return ((TNameEntryArray * (*)()) (UE4 + GNames_Offset))();
}

template <class T>
void GetAllActors(std::vector<T *> &Actors)
{
    UGameplayStatics *gGameplayStatics = (UGameplayStatics *)gGameplayStatics->StaticClass();
    auto GWorld = GetFullWorld();
    if (GWorld)
    {
        TArray<AActor *> Actors2;
        gGameplayStatics->GetAllActorsOfClass((UObject *)GWorld, T::StaticClass(), &Actors2);
        for (int i = 0; i < Actors2.Num(); i++)
        {
            Actors.push_back((T *)Actors2[i]);
        }
    }
}




////================================[COLOURS CODE START]================================//
FVector GetBoneLocationByName(ASTExtraPlayerCharacter *Actor, const char *BoneName)
{
    return Actor->GetBonePos(BoneName, FVector());
}
#define COLOR_IN FLinearColor(0, 0, 0, 0)
#define COLOR_BLACK FLinearColor(0, 0, 0, 1.f)
#define COLOR_WHITE FLinearColor(1.f, 1.f, 1.f, 1.f)
#define COLOR_RED FLinearColor(1.f, 0, 0, 1.f)
#define COLOR_CAR FLinearColor(1.f, 0.5f, 1.f, 1.f)
#define COLOR_GREEN FLinearColor(0.0f, 1.0f, .0f, 1.0f)
#define COLOR_ORANGE FLinearColor(1.f, 0.4f, 0, 1.f)
#define COLOR_ROSE FLinearColor(0.929f, 0.682f, 0.753f, 1.0f)
#define COLOR_YELLOW FLinearColor(1.f, 1.f, 0, 1.f)
#define COLOR_LIME FLinearColor(0, 1.f, 0, 1.f)
#define COLOR_BLUE FLinearColor(0, 0, 1.f, 1.f)
#define COLOR_THISTLE FLinearColor(1.0f, 0.74f, 0.84f, 1.0f)
#define COLOR_PINK FLinearColor(1.0f, 0.75f, 0.8f, 1.0f)
#define COLOR_CYAN FLinearColor(0.0f, 1.0f, 1.0f, 1.0f)
#define COLOR_OUTLINE FLinearColor(0.0f, 0.0f, 0.0f, 0.25f)
#define Black FLinearColor(0, 0, 0, 1.f)
#define White FLinearColor(1.f, 1.f, 1.f, 1.f)
#define Red   FLinearColor(1.f, 0, 0, 1.f)
#define ThemeGreen  FLinearColor( 0.22f, 0.81f, 0.15f, 1.0f )
#define Blue  FLinearColor(0, 0, 1.f, 1.f)
#define Pink   FLinearColor(1.f, 0.5f, 1.f, 1.f)
#define Red FLinearColor(1.f, 0, 0, 0.7f)
#define COLOR_MAROON         FLinearColor(0.502f, 0.0f, 0.0f, 1.0f)
#define Green FLinearColor(0, 0.5f, 0, 1.f)



#define Orange FLinearColor(1.f, 0.4f, 0, 1.f)
#define Purple FLinearColor(0.67f, 0.57f, 0.81f, 1.0f)
#define Yellow FLinearColor(1.f, 1.f, 0, 1.f)
#define BB FLinearColor(36 / 255.f, 249 / 255.f, 217 / 255.f, 0.0f);




////================================[SDK VECTOR START]================================//
SDK::FVector SubtractVectors(SDK::FVector a, SDK::FVector b) {
    SDK::FVector result;
    result.X = a.X - b.X;
    result.Y = a.Y - b.Y;
    result.Z = a.Z - b.Z;
    return result;
}

SDK::FVector AddVectors(SDK::FVector a, SDK::FVector b) {
    SDK::FVector result;
    result.X = a.X + b.X;
    result.Y = a.Y + b.Y;
    result.Z = a.Z + b.Z;
    return result;
}

SDK::FVector MultiplyVectors(SDK::FVector a, SDK::FVector b) {
    SDK::FVector result;
    result.X = a.X * b.X;
    result.Y = a.Y * b.Y;
    result.Z = a.Z * b.Z;
    return result;
}

SDK::FVector DivideVectors(SDK::FVector a, SDK::FVector b) {
    SDK::FVector result;
    result.X = a.X / b.X;
    result.Y = a.Y / b.Y;
    result.Z = a.Z / b.Z;
    return result;
}

SDK::FVector MultiplyVectorFloat(SDK::FVector a, float scalar) {
    SDK::FVector result;
    result.X = a.X * scalar;
    result.Y = a.Y * scalar;
    result.Z = a.Z * scalar;
    return result;
}

FRotator ToRotator2(FVector local, FVector target) {
    FVector Lund = SubtractVectors(target, local);
    FRotator newViewAngle;
    newViewAngle.Pitch =
            -std::atan2(Lund.Z, std::sqrt(Lund.X * Lund.X + Lund.Y * Lund.Y)) * (180.f / M_PI);
    newViewAngle.Yaw = std::atan2(Lund.Y, Lund.X) * (180.f / M_PI);
    newViewAngle.Roll = 0.f;
    if (newViewAngle.Yaw < 0.f) {
        newViewAngle.Yaw += 360.f;
    }
    return newViewAngle;
}

void VectorAnglesRadar(Vector3 &forward, FVector &angles) {
    if (forward.X == 0.f && forward.Y == 0.f) {
        angles.X = forward.Z > 0.f ? -360.f : 360.f;
        angles.Y = 0.f;
    } else {
        angles.X = RAD2DEG(atan2(-forward.Z, forward.Magnitude(forward)));
        angles.Y = RAD2DEG(atan2(forward.Y, forward.X));
    }
    angles.Z = 360.f;
}



FRotator ToRotator(FVector local, FVector target) {
FVector rotation = UKismetMathLibrary::Subtract_VectorVector(local, target);

float hyp = sqrt(rotation.X * rotation.X + rotation.Y * rotation.Y);

FRotator newViewAngle = {0};
newViewAngle.Pitch = -atan(rotation.Z / hyp) * (180.f / (float) 3.14159265358979323846);
newViewAngle.Yaw = atan(rotation.Y / rotation.X) * (180.f / (float) 3.14159265358979323846);
newViewAngle.Roll = (float) 0.f;

if (rotation.X >= 0.f)
newViewAngle.Yaw += 180.0f;

return newViewAngle;
}
void AimAngle(FRotator &angles) {
    if (angles.Pitch > 180)
        angles.Pitch -= 360;
    if (angles.Pitch < -180)
        angles.Pitch += 360;

    if (angles.Pitch < -75.f)
        angles.Pitch = -75.f;
    else if (angles.Pitch > 75.f)
        angles.Pitch = 75.f;

    while (angles.Yaw < -180.0f)
        angles.Yaw += 360.0f;
    while (angles.Yaw > 180.0f)
        angles.Yaw -= 360.0f;
}

bool W2S2(FVector worldPos, FVector2D *screenPos) {
return g_PlayerController->ProjectWorldLocationToScreen(worldPos, true, screenPos);
}

void DrawFilledCircle(
    UCanvas* Canvas,
    FVector2D Center,
    float Radius,
    FLinearColor Color
);


void DrawCircle(
    UCanvas* Canvas,
    FVector2D Center,
    float Radius,
    int Segments,
    FLinearColor Color,
    float Thickness
);


void DrawLine(UCanvas* Canvas, FVector2D Start, FVector2D End, FLinearColor Color, float Thickness)
{
    if (Canvas)
        Canvas->K2_DrawLine(Start, End, Thickness, Color);
}
////================================[FONT LOAD START]================================//
void *LoadFont(void *)
{
    while (!tslFontUI || !robotoFont)
    {
        tslFontUI = UObject::FindObject<UFont>("Font Roboto.Roboto");
        robotoFont = UObject::FindObject<UFont>("Font RobotoDistanceField.RobotoDistanceField");
        sleep(1);
    }
    return 0;
}

void NekoHook(FRotator &angles) {
    if (angles.Pitch > 180)
        angles.Pitch -= 360;
    if (angles.Pitch < -180)
        angles.Pitch += 360;

    if (angles.Pitch < -75.f)
        angles.Pitch = -75.f;
    else if (angles.Pitch > 75.f)
        angles.Pitch = 75.f;

    while (angles.Yaw < -180.0f)
        angles.Yaw += 360.0f;
    while (angles.Yaw > 180.0f)
        angles.Yaw -= 360.0f;
}
void NekoHook(float *angles) {
    if (angles[0] > 180)
        angles[0] -= 360;
    if (angles[0] < -180)
        angles[0] += 360;

    if (angles[0] < -75.f)
        angles[0] = -75.f;
    else if (angles[0] > 75.f)
        angles[0] = 75.f;

    while (angles[1] < -180.0f)
        angles[1] += 360.0f;
    while (angles[1] > 180.0f)
        angles[1] -= 360.0f;
}

void NekoHook(FVector2D angles) {
    if (angles.X > 180)
        angles.X -= 360;
    if (angles.X < -180)
        angles.X += 360;

    if (angles.X < -75.f)
        angles.X = -75.f;
    else if (angles.X > 75.f)
        angles.X = 75.f;

    while (angles.Y < -180.0f)
        angles.Y += 360.0f;
    while (angles.Y > 180.0f)
        angles.Y -= 360.0f;
}
////================================[INSIDE FOV CODE START]================================//
#define W2S(w, s) UGameplayStatics::ProjectWorldToScreen(g_PlayerController, w, true, s)


bool isInsideFOV(int x, int y) {
    int circle_x = screenWidth / 2;
    int circle_y = screenHeight / 2;
    int rad = (int) FOVsize;
    return (x - circle_x) * (x - circle_x) + (y - circle_y) * (y - circle_y) <= rad * rad;
}

auto GetTargetForAim()
{
    ASTExtraPlayerCharacter *result = 0;
    float max = std::numeric_limits<float>::infinity();
    auto Actors = GetActors();
    
    auto localPlayer = g_LocalPlayer;
    auto localPlayerController = g_PlayerController;
    
    if (localPlayer)
    {
        for (auto Actor : Actors)
        {
            if (isObjectInvalid(Actor))
                continue;
            if (Actor->IsA(ASTExtraPlayerCharacter::StaticClass()))
            {
                auto Player = (ASTExtraPlayerCharacter *)Actor;
                
                float dist = localPlayer->GetDistanceTo(Player) / 100.0f;    
                   if (dist > Range)
                    continue;
                    
                if (Player->PlayerKey == localPlayer->PlayerKey)
                    continue;

                if (Player->TeamID == localPlayer->TeamID)
                    continue;

                if (Player->bDead)
                    continue;

                if (Config.Aimbot.IgnoreKnocked) {
                if (Player->Health == 0.0f)
                continue;
                }
                                                  
                if (Config.Aimbot.IgnoreBot) {
                if (Player->bEnsure)
                continue;
                }
                        
                if (Config.Aimbot.VisCheck) {
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("Head", {0, 0, 0}), false))//头
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("neck_01", {0, 0, 0}), false))//Neck
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("upperarm_r", {0, 0, 0}), false))//上面的肩膀右
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("upperarm_l", {0, 0, 0}), false))//上面的肩膀左
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("lowerarm_r", {0, 0, 0}), false))//上面的手臂右
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("lowerarm_l", {0, 0, 0}), false))//上面的手臂左
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("spine_03", {0, 0, 0}), false))//脊柱3
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("spine_02", {0, 0, 0}), false))//脊柱2
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("spine_01", {0, 0, 0}), false))//脊柱2
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("pelvis", {0, 0, 0}), false))//骨盆
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("thigh_l", {0, 0, 0}), false))//大腿左
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("thigh_r", {0, 0, 0}), false))//大腿右
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("calf_l", {0, 0, 0}), false))//小腿左
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager,Player->GetBonePos("calf_r", {0, 0, 0}), false))//小腿右
                continue;

                static bool isSelected = false;
                algorithm = 0;
                isSelected = false;
                 

                
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("Head", {0, 0, 0}),  false)) {//头
                 isHead = false;
                }else{
                 isHead = true;
                }
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("pelvis", {0, 0, 0}),  false))
                {//骨盆
                 isPelvis = false;
                }else{
                 isPelvis = true;
                }
                                               
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("neck_01", {0, 0, 0}),  false))
                {//Neck
                 isNeck = false;
                }else{
                 isNeck = true;
                }
                                                
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("hand_l", {0, 0, 0}),  false))
                {//左手
                 isLeftHand = false;
                }else{
                 isLeftHand = true;
                }
                                                
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("hand_r", {0, 0, 0}),  false))
                {//右手
                 isRightHand = false;
                }else{
                 isRightHand = true;
                }
                        
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("foot_l", {0, 0, 0}),  false))
                {//左脚
                 isLeftFoot = false;
                }else{
                 isLeftFoot = true;
                }
                     
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("foot_r", {0, 0, 0}),  false))
                {//右脚
                 isRightFoot = false;
                }else{
                 isRightFoot = true;
                }
                        
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("calf_l", {0, 0, 0}),  false))
                {//左小腿
                 isLeftCalf = false;
                }else{
                 isLeftCalf = true;
                }
                        
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("calf_r", {0, 0, 0}),  false))
                {//右小腿
                 isRightCalf = false;
                }else{
                 isRightCalf = true;
                }
                        
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("lowerarm_l", {0, 0, 0}),  false))
                {//左小臂
                 isLeftLowerArm = false;
                }else{
                 isLeftLowerArm = true;
                }
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("lowerarm_r", {0, 0, 0}),  false))
                {//右小臂
                 isRightLowerArm = false;
                }else{
                 isRightLowerArm = true;
                }
                        
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("thigh_l", {0, 0, 0}),  false))
                {//左上臂
                 isLeftThigh = false;
                }else{
                 isLeftThigh = true;
                }
                if(!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("thigh_r", {0, 0, 0}),  false))
                {//左上臂
                 isRightThigh = false;
                }else{
                 isRightThigh = true;
                }
                                                                                                
                if (!isSelected)
                if(isHead)
                {
                  algorithm = 1;
                  isSelected = true;
                }else{
                  isSelected = false;
                }
                if (!isSelected)
                if(isPelvis)
                {
                  algorithm = 2;
                  isSelected = true;
                }else{
                  isSelected = false;
                }
                if (!isSelected)
                if(isLeftCalf)
                {
                  algorithm = 3;
                  isSelected = true;
                }else{
                  isSelected = false;
                }
                if (!isSelected)
                if(isRightCalf)
                {
                  algorithm = 4;   
                  isSelected = true;
                }else{
                  isSelected = false;
                }
                if (!isSelected)
                if(isLeftLowerArm)
                {
                  algorithm = 5;
                  isSelected = true;
                }else{
                  isSelected = false;
                }
                if (!isSelected)
                if(isRightLowerArm)
                {
                  algorithm = 6;
                  isSelected = true;
                }else{
                  isSelected = false;
                }
                if (!isSelected)
                if(isLeftUpperArm)
                {
                  algorithm = 7;
                  isSelected = true;
                }else{
                  isSelected = false;
                }
                if (!isSelected)
                if(isRightUpperArm)
                {
                  algorithm = 8;
                  isSelected = true;
                }else{
                  isSelected = false;
                }
                if (!isSelected)
                if(isLeftThigh)
                {
                  algorithm = 9;
                  isSelected = true;
                }else{
                  isSelected = false;
                }
                if (!isSelected)
                if(isRightThigh)
                {
                  algorithm = 10;
                  isSelected = true;
                 }else{
                  isSelected = false;
                }
                if (!isSelected)
                if(isLeftFoot)
                {
                  algorithm = 11;
                  isSelected = true;
                }else{
                  isSelected = false;
                }
                if (!isSelected)
                if(isRightFoot)
                {
                  algorithm = 12;
                  isSelected = true;
                }else{
                  isSelected = false;
                }
                }

                if (trackingType == 0) {
                   float dist = localPlayer->GetDistanceTo(Player);
                   if (dist < max) {
                      max = dist;
                      result = Player;
                    }
                }
                
                if (trackingType == 1) {
                   auto Root = Player->GetBonePos("Root", {});
                   auto Head = Player->GetBonePos("Head", {});

                    FVector2D RootSc, HeadSc;
                     if (W2S(Root, &RootSc) && W2S(Head, &HeadSc))
                      {
                         float height = abs(HeadSc.Y - RootSc.Y);
                         float width = height * 0.65f;
                        FVector middlePoint = {HeadSc.X + (width / 2), HeadSc.Y + (height / 2),0};
                        if ((middlePoint.X >= 0 && middlePoint.X <= screenWidth) && (middlePoint.Y >= 0 && middlePoint.Y <= screenHeight))
                        {
                        FVector2D v2Middle = FVector2D((float)(screenWidth / 2), (float)(screenHeight / 2));
                        FVector2D v2Loc = FVector2D(middlePoint.X, middlePoint.Y);
                        if(isInsideFOV((int)middlePoint.X, (int)middlePoint.Y)) {
                           float dist = FVector2D::Distance(v2Middle, v2Loc);
                           if (dist < max) {
                                max = dist;
                                result = Player;
                               }                           
                            }
                        }
                    }
                }                
            }
        }
    }    
    return result;
}



auto GetTargetForAimbot()
{
    ASTExtraPlayerCharacter *result = nullptr;
    float max = std::numeric_limits<float>::infinity();
    auto Actors = GetActors();
    if (g_LocalPlayer)
    {
        for (int i = 0; i < Actors.size(); i++)
        {
            auto Actor = Actors[i];
            if (isObjectInvalid(Actor))
                continue;

            if (Actor->IsA(ASTExtraPlayerCharacter::StaticClass()))
            {
                auto Player = (ASTExtraPlayerCharacter *)Actor;

                float dist = g_LocalPlayer->GetDistanceTo(Player) / 100.0f;
                if (dist > 150.0f)
                    continue;

                if (Player->PlayerKey == g_PlayerController->PlayerKey)
                    continue;
                if (Player->TeamID == g_PlayerController->TeamID)
                    continue;
                if (Player->bDead)
                    continue;

                if (Config.Aimbot.IgnoreKnocked)
                {
                    if (Player->Health == 0.0f)
                        continue;
                }

                if (Config.Aimbot.VisCheck)
                {
                    if (!g_PlayerController->LineOfSightTo(g_PlayerController->PlayerCameraManager, Player->GetBonePos("Head", {}), true))
                        continue;
                }

                if (trackingType == 0) {
                   float dist = g_LocalPlayer->GetDistanceTo(Player);
                   if (dist < max) {
                      max = dist;
                      result = Player;
                    }
                }
                
                if (trackingType == 1) {
                   auto Root = Player->GetBonePos("Root", {});
                   auto Head = Player->GetBonePos("Head", {});

                    FVector2D RootSc, HeadSc;
                     if (W2S(Root, &RootSc) && W2S(Head, &HeadSc))
                      {
                         float height = abs(HeadSc.Y - RootSc.Y);
                         float width = height * 0.65f;
                        FVector middlePoint = {HeadSc.X + (width / 2), HeadSc.Y + (height / 2),0};
                        if ((middlePoint.X >= 0 && middlePoint.X <= screenWidth) && (middlePoint.Y >= 0 && middlePoint.Y <= screenHeight))
                        {
                        FVector2D v2Middle = FVector2D((float)(screenWidth / 2), (float)(screenHeight / 2));
                        FVector2D v2Loc = FVector2D(middlePoint.X, middlePoint.Y);
                        if(isInsideFOV((int)middlePoint.X, (int)middlePoint.Y)) {
                           float dist = FVector2D::Distance(v2Middle, v2Loc);
                           if (dist < max) {
                                max = dist;
                                result = Player;
                               }                           
                            }
                        }
                    }
                }
            }
        }
    }
    return result;
}


auto GetTargetByPussy2()
{
    ASTExtraPlayerCharacter* result = nullptr;
    float minDist = std::numeric_limits<float>::infinity();
    auto Actors = GetActors();

    for (int i = 0; i < Actors.size(); i++)
    {
        auto Actor = Actors[i];

        if (!Actor->IsA(ASTExtraPlayerCharacter::StaticClass()))
            continue;

        auto Player = (ASTExtraPlayerCharacter*)Actor;

        // Range check added
        float dist = g_LocalPlayer->GetDistanceTo(Player) / 100.0f;
        if (dist > Config.BulletTrack.Range)
            continue;

        // basic checks
        if (Player->PlayerKey == g_LocalPlayer->PlayerKey) continue;
        if (Player->TeamID == g_LocalPlayer->TeamID) continue;
        if (Player->bDead) continue;

        if (Config.BulletTrack.IgnoreKnock && Player->Health == 0.0f) continue;
        if (Config.BulletTrack.IgnoreBot && Player->bEnsure) continue;

        if (Config.BulletTrack.VisCheck)
        {
            if (!g_PlayerController->LineOfSightTo(Player, {0, 0, 0}, true))
                continue;
        }

        // 360° distance (world)
        if (dist < minDist)
        {
            minDist = dist;
            result = Player;
        }
    }

    return result;
}



void (*aorig_shoot_event)(USTExtraShootWeaponComponent *thiz, SDK::FVector start, FRotator rot, void *unk1, int unk2, float a6, float a7, float a8) = 0;
void hshoot_event(USTExtraShootWeaponComponent *thiz, SDK::FVector start, FRotator rot, ASTExtraShootWeapon *weapon, int unk1, float a6, float a7, float a8)
{
    if (Config.BulletTrack.Enable2)
    {
        ASTExtraPlayerCharacter *Target = GetTargetByPussy2();
        if (Target)
        {
            SDK::FVector targetAimPos = Target->GetHeadLocation(true);
            
            FRotator sex = ToRotator(start, targetAimPos);

            return aorig_shoot_event(thiz, targetAimPos, sex, weapon, unk1, a6, a7, a8);
        }
    }
    return aorig_shoot_event(thiz, start, rot, weapon, unk1, a6, a7, a8);
}

////////---------------SMART BT CODE ------------------///////////



auto GetTargetByPussy() {
    ASTExtraPlayerCharacter *result = 0;
    float max = std::numeric_limits<float>::infinity();
    auto Actors = GetActors();

    auto localPlayer = g_LocalPlayer;
    auto localController = g_PlayerController;
    FVector PlayerPos = {};

    if (localPlayer) {
        for (int i = 0; i < Actors.size(); i++) {
            auto Actor = Actors[i];
            if (isObjectInvalid(Actor))
                continue;

            if (Actor->IsA(ASTExtraPlayerCharacter::StaticClass())) {

                auto Player = (ASTExtraPlayerCharacter *) Actor;
                float distx = localPlayer->GetDistanceTo(Player) / 100.0f;

                if (distx > Config.BulletTrack.Range)
                    continue;

                if (Player->PlayerKey == localPlayer->PlayerKey)
                    continue;

                if (Player->TeamID == localPlayer->TeamID)
                    continue;

                if (Player->bDead)
                    continue;

                if (Player->bHidden)
                    continue;

                if (Config.BulletTrack.IgnoreKnock) {
                    if (Player->Health == 0.0f)
                        continue;
                }

                if (Config.BulletTrack.VisCheck)
                {
                    if (!localController->LineOfSightTo(Player, {0, 0, 0}, true))
                        continue;
                }

                if (Config.BulletTrack.IgnoreBot) {
                    if (Player->bEnsure)
                        continue;
                }
                auto Root = Player->GetBonePos("Root", {});
                auto Head = Player->GetBonePos("Head", {});
                FVector2D RootSc, HeadSc;
                if (W2S(Root, &RootSc) && W2S(Head, &HeadSc)) {
                    float height = abs(HeadSc.Y - RootSc.Y);
                    float width = height * 0.20f;

                    FVector middlePoint = {HeadSc.X + (width / 2), HeadSc.Y + (height / 2), 0};
                    if ((middlePoint.X >= 0 && middlePoint.X <= glWidth) &&
                            (middlePoint.Y >= 0 && middlePoint.Y <= glHeight)) {
                        FVector2D v2Middle = FVector2D((float)(glWidth / 2), (float)(glHeight / 2));
                        FVector2D v2Loc = FVector2D(middlePoint.X, middlePoint.Y);

  if (isInsideFOV((int)middlePoint.X, (int)middlePoint.Y)) {
                        float dist = FVector2D::Distance(v2Middle, v2Loc);

                        if (dist < max) {
                            max = dist;
                            result = Player;
                        }
                    }
                }
            }
        }
    }
}
    return result;
}

int GetIndex(int currentIndex, int arrayNum) {
    if (arrayNum <= 0) {
        return 0;
    }
    return (currentIndex + 1) % arrayNum;
}

void clampAngles(FRotator &angles) {
    if (angles.Pitch > 180)
        angles.Pitch -= 360;
    if (angles.Pitch < -180)
        angles.Pitch += 360;
    if (angles.Pitch < -75.f)
        angles.Pitch = -75.f;
    else if (angles.Pitch > 75.f)
        angles.Pitch = 75.f;
    while (angles.Yaw < -180.0f)
        angles.Yaw += 360.0f;
    while (angles.Yaw > 180.0f)
        angles.Yaw -= 360.0f;
}


float Random[11] = {0.9f, 1.0f, 1.1f, 1.2f, 1.3f, 1.4f, 1.5f, 1.6f, 1.7f, 1.9f, 2.0f};
void (*Arpitxop)(uintptr_t Weapon, FVector StartLoc, FRotator StartRot, int ShootID);
void xArpitxop(uintptr_t Weapon, FVector StartLoc, FRotator StartRot, int ShootID)
{
    if (Config.BulletTrack.Enable)
    {
        auto Target = GetTargetByPussy();
        if (Target != 0)
        {
		FVector targetAimPos = Target->GetBonePos("neck_01", {}); // Default to neck

            if (auto WeaponManagerComponent = g_LocalPlayer->WeaponManagerComponent)
            {
                if (auto CurrentWeaponReplicated = (ASTExtraShootWeapon*)WeaponManagerComponent->CurrentWeaponReplicated)
                {
                    float distance = g_LocalPlayer->GetDistanceTo(Target);
                    float BulletFireSpeed = CurrentWeaponReplicated->GetBulletFireSpeedFromEntity();
                    float timeToTravel = distance / BulletFireSpeed;
                    auto CurrentVehicle = Target->CurrentVehicle;

                    if (CurrentVehicle)
                    {
                        FVector LinearVelocity = CurrentVehicle->ReplicatedMovement.LinearVelocity;
                        FVector Velocity = UKismetMathLibrary::Multiply_VectorFloat(LinearVelocity, timeToTravel);
                        targetAimPos = targetAimPos + Velocity;
                    }
                    else
                    {
                        FVector LinearVelocity = Target->GetVelocity();
                        FVector Velocity = UKismetMathLibrary::Multiply_VectorFloat(LinearVelocity, timeToTravel);
                        targetAimPos = targetAimPos + Velocity;
                    }

                    static int index = 0;
                    index = GetIndex(index, 11);
                    float Smoothing = Random[index];
                    FRotator gunrotaton = StartRot;
                    FRotator aimrotation = ToRotator(StartLoc, targetAimPos);
                    aimrotation.Pitch -= gunrotaton.Pitch;
                    aimrotation.Yaw -= gunrotaton.Yaw;
                    aimrotation.Roll = 0.0f;
                    clampAngles(aimrotation);
                    gunrotaton.Pitch += aimrotation.Pitch / Smoothing;
                    gunrotaton.Yaw += aimrotation.Yaw / Smoothing;
                    gunrotaton.Roll = 0.0f;
                    return Arpitxop(Weapon, StartLoc, gunrotaton, ShootID);
                }
            }
        }
    }
    return Arpitxop(Weapon, StartLoc, StartRot, ShootID);
}



bool IsInsideFOVs(int x, int y, int glWidth, int glHeight, float Fov) {
    int centerX = glWidth / 2;
    int centerY = glHeight / 2;
    int radius = Fov * 0.5f;
    return (x - centerX) * (x - centerX) + (y - centerY) * (y - centerY) <= radius * radius;
}







////================================[EXP DATE ]================================//

std::string getDayName() {
    time_t now = time(0);
    struct tm* timeinfo = localtime(&now);
    const char* weekday[] = { "", "", "", "", "", "", "" };
    return weekday[timeinfo->tm_wday];
}

// Function to get AM/PM
std::string getAMPM() {
    time_t now = time(0);
    struct tm* timeinfo = localtime(&now);
    return (timeinfo->tm_hour < 12) ? "" : "";
}



void RenderESP(UCanvas* Canvas, int ScreenWidth, int ScreenHeight)
{
std::string datePart; // Declare outside so it's accessible
if (Expiry) {
std::string dayName = getDayName();
std::string ampm = getAMPM();
datePart = dayName + " " + EXP + " " + ampm;
tslFontUI->LegacyFontSize = 15;
DrawOutlinedTextFPS(Canvas, FString(datePart.c_str()), { (float)screenWidth /10 + screenWidth/25.2f, 680 }, COLOR_RED, COLOR_BLACK,true);
}



std::string Aimbot = "ARPITOP PVT NO FLAG ";

tslFontUI->LegacyFontSize = 20;

// Center X, Top Y (slightly below compass)
float posX = screenWidth / 2.0f;
float posY = screenHeight * 0.06f;   // adjust: 0.06f – 0.12f

DrawOutlinedTextFPS(
    Canvas,
    FString(Aimbot.c_str()),
    { posX, posY },
    COLOR_RED,          // image me red hai
    COLOR_BLACK,
    true                // center aligned
);
//============================= [    ] =================



/*
UpdateFPS();

char fpsText[32];
snprintf(fpsText, sizeof(fpsText), "DIVICE FPS | %.0f", currentFPS);

tslFontUI->LegacyFontSize = 20;

DrawOutlinedTextFPS(
    Canvas,
    fpsText,
    { 100, 45 }, 
    COLOR_RED,
    COLOR_IN,
    true
);

*/
		
ASTExtraPlayerCharacter *localPlayer = 0;
    ASTExtraPlayerController *localPlayerController = 0;

    screenWidth = ScreenWidth;
    screenHeight = ScreenHeight;


            auto Actors = GetActors();
            UGameplayStatics *gGameplayStatics = (UGameplayStatics *)UGameplayStatics::StaticClass();
            auto GWorld = GetFullWorld();
            if (GWorld)
            {
                UNetDriver *NetDriver = GWorld->NetDriver;
                if (NetDriver)
                {
                    UNetConnection *ServerConnection = NetDriver->ServerConnection;
                if (ServerConnection)
                {
                    localPlayerController = (ASTExtraPlayerController *)ServerConnection->PlayerController;
                }
            }
            }
            if (localPlayerController) {
                std::vector<ASTExtraPlayerCharacter *> PlayerCharacter;             
                GetAllActors(PlayerCharacter);
            for (auto actor = PlayerCharacter.begin();
                actor != PlayerCharacter.end(); actor++) {
                 auto Actor = *actor;
            if (Actor->PlayerKey ==((ASTExtraPlayerController *) localPlayerController)->PlayerKey) {
                 localPlayer = Actor;
                 break;
                }
            }
            if (localPlayer) {
            
if (localPlayer->PartHitComponent) {
auto ConfigCollisionDistSqAngles = localPlayer->PartHitComponent->ConfigCollisionDistSqAngles;
for (int j = 0; j < ConfigCollisionDistSqAngles.Num(); j++) {
ConfigCollisionDistSqAngles[j].Angle = 90.0f;
}
localPlayer->PartHitComponent->ConfigCollisionDistSqAngles = ConfigCollisionDistSqAngles;
}
////================================[Aimbot CODE START]================================/


              
           
  if (Config.Aimbot.Enable) {
         
  //DrawCircle(Canvas, (screenWidth / 2), (screenHeight / 2), FOVsize, 100, COLOR_YELLOW);
   ASTExtraPlayerCharacter *Target = GetTargetForAim();
				if (Target)
				{
   bool triggerOk = false;
if (scopeAndFire == 0) {
   triggerOk = localPlayer->bIsWeaponFiring;
 } else if (scopeAndFire == 1) {
triggerOk = localPlayer->bIsWeaponFiring || localPlayer->bIsGunADS;
  } else triggerOk = true;
		  	if (triggerOk){
   FVector targetAimPos;
 if (AimHead) {
   if(algorithm == 0) {
targetAimPos=Target->GetBonePos("Head", {});
   } else if(algorithm == 1) {
targetAimPos = Target->GetBonePos("Head", {});
   }else if(algorithm == 2){
targetAimPos = Target->GetBonePos("pelvis", {});//锁骨
   }else if(algorithm == 3){
targetAimPos = Target->GetBonePos("calf_l", {});//左小腿
   }else if(algorithm == 4){
targetAimPos = Target->GetBonePos("calf_r", {});//右小腿
   }else if(algorithm == 5){
targetAimPos = Target->GetBonePos("lowerarm_l", {});//左小臂
   }else if(algorithm == 6){
targetAimPos = Target->GetBonePos("lowerarm_r", {});//右小臂
   }else if(algorithm == 7){
targetAimPos = Target->GetBonePos("upperarm_l", {});//左上臂
   }else if(algorithm == 8){
targetAimPos = Target->GetBonePos("upperarm_r", {});//右上臂
   }else if(algorithm == 9) {
targetAimPos = Target->GetBonePos("thigh_l", {});//左大腿
   }else if(algorithm == 10) {
targetAimPos = Target->GetBonePos("thigh_r", {});//右大腿
   }else if(algorithm == 11) {
targetAimPos = Target->GetBonePos("foot_l", {});//左脚
   }else if(algorithm == 12){
targetAimPos = Target->GetBonePos("foot_r", {});//右脚
   }
 }
 if(AimBody){
   if(algorithm == 0) {
targetAimPos = Target->GetBonePos("Head", {});//头
   }else if(algorithm == 1) {
targetAimPos = Target->GetBonePos("spine_03", {});//Neck
   }else if(algorithm == 2){
targetAimPos = Target->GetBonePos("pelvis", {});//屁股
   }else if(algorithm == 3){
targetAimPos = Target->GetBonePos("calf_l", {});//左小腿
   }else if(algorithm == 4){
targetAimPos = Target->GetBonePos("calf_r", {});//右小腿
   }else if(algorithm == 5){
targetAimPos = Target->GetBonePos("lowerarm_l", {});//左小臂
   }else if(algorithm == 6){
targetAimPos = Target->GetBonePos("lowerarm_r", {});//右小臂
   }else if(algorithm == 7){
targetAimPos = Target->GetBonePos("upperarm_l", {});//左上臂
   }else if(algorithm == 8){
targetAimPos = Target->GetBonePos("upperarm_r", {});//右上臂
   }else if(algorithm == 9) {
targetAimPos = Target->GetBonePos("thigh_l", {});//左大腿
   }else if(algorithm == 10) {
targetAimPos = Target->GetBonePos("thigh_r", {});//右大腿
   }else if(algorithm == 11) {
targetAimPos = Target->GetBonePos("foot_l", {});//左脚
   }else if(algorithm == 12){
targetAimPos = Target->GetBonePos("foot_r", {});//右脚
}
 }
			 auto WeaponManagerComponent = localPlayer->WeaponManagerComponent;
 if (WeaponManagerComponent)
 {
auto propSlot = WeaponManagerComponent->GetCurrentUsingPropSlot();
if ((int)propSlot.GetValue() >= 1 && (int)propSlot.GetValue() <= 3)
{
  auto CurrentWeaponReplicated = (ASTExtraShootWeapon *)WeaponManagerComponent->CurrentWeaponReplicated;
  if (CurrentWeaponReplicated)
  {
auto ShootWeaponComponent = CurrentWeaponReplicated->ShootWeaponComponent;
  if (ShootWeaponComponent)
  {
UShootWeaponEntity *ShootWeaponEntityComponent = ShootWeaponComponent->ShootWeaponEntityComponent;
  if (ShootWeaponEntityComponent)
  {
 ASTExtraVehicleBase *CurrentVehicle = Target->CurrentVehicle;
 float dist = localPlayer->GetDistanceTo(Target);
 auto timeToTravel = dist / ShootWeaponEntityComponent->BulletRange;
  if (CurrentVehicle)
  {
 FVector LinearVelocity = CurrentVehicle->ReplicatedMovement.LinearVelocity;
 targetAimPos = UKismetMathLibrary::Add_VectorVector(targetAimPos, UKismetMathLibrary::Multiply_VectorFloat(LinearVelocity, timeToTravel));
   }else{
 FVector Velocity = Target->GetVelocity();
 targetAimPos = UKismetMathLibrary::Add_VectorVector(targetAimPos, UKismetMathLibrary::Multiply_VectorFloat(Velocity, timeToTravel));
   }

   if (localPlayer->bIsWeaponFiring)
   {
 float dist = localPlayer->GetDistanceTo(Target) / 100.f;
 targetAimPos.Z -= dist * recoilCompensationFactor;
}

 FVector fDir = UKismetMathLibrary::Subtract_VectorVector(targetAimPos, g_PlayerController->PlayerCameraManager->CameraCache.POV.Location);
 FRotator Yaptr = UKismetMathLibrary::Conv_VectorToRotator(fDir);

 FRotator CpYaT = g_PlayerController->PlayerCameraManager->CameraCache.POV.Rotation;

 Yaptr.Pitch -= CpYaT.Pitch;
 Yaptr.Yaw -= CpYaT.Yaw;
 Yaptr.Roll = 0.f;
 NekoHook(Yaptr);

 CpYaT.Pitch += Yaptr.Pitch / Speed_Aim; // Aim X Speed Make Float : Xs
 CpYaT.Yaw += Yaptr.Yaw / Speed_Aim; // Aim Y Speed Make Float : Ys
 CpYaT.Roll = 0.f;

localPlayer->AddControllerYawInput(Yaptr.Yaw);
localPlayer->AddControllerPitchInput(Yaptr.Pitch);
  }
   }
}
 }
  }
  
   }
   }
	}
                    
                    



////================================[PLAYER (OR) BOT DIFFERENCE CODE START]================================//
int totalEnemies = 0, totalBots = 0;

std::vector<ASTExtraPlayerCharacter*> Players;
GetAllActors(Players);

for (ASTExtraPlayerCharacter* Player : Players)
{
    if (!Player) continue;
    if (Player->PlayerKey == localPlayer->PlayerKey) continue;
    if (Player->TeamID == localPlayer->TeamID) continue;
    if (Player->bDead || Player->bHidden) continue;
    if (!Player->RootComponent) continue;

    float Distance = localPlayer->GetDistanceTo(Player) / 100.0f;
    if (Distance > 550.0f) continue;

    // Count
    Player->bEnsure ? totalBots++ : totalEnemies++;

    // Bone positions
    FVector HeadPos = Player->GetBonePos("Head", {});
    FVector RootPos = Player->GetBonePos("Root", {});
    FVector2D HeadSC, RootSC;

    if (!W2S(HeadPos, &HeadSC) || !W2S(RootPos, &RootSC))
        continue;

    bool IsVisible = localPlayerController->LineOfSightTo(Player, {0,0,0}, true);

    // =========================================================
    // Skeleton ESP
    // =========================================================
    if (Config.PlayerESP.Skeleton)
    {
        static std::vector<std::vector<std::string>> Skeleton = {
            {"neck_01","clavicle_r","upperarm_r","lowerarm_r","hand_r","item_r"},
            {"neck_01","clavicle_l","upperarm_l","lowerarm_l","hand_l","item_l"},
            {"Head","neck_01","spine_03","spine_02","spine_01","pelvis"},
            {"pelvis","thigh_r","calf_r","foot_r"},
            {"pelvis","thigh_l","calf_l","foot_l"}
        };

        for (auto& Chain : Skeleton)
        {
            for (size_t i = 1; i < Chain.size(); i++)
            {
                FVector2D From, To;
                if (W2S(Player->GetBonePos(Chain[i-1].c_str(), {}), &From) &&
                    W2S(Player->GetBonePos(Chain[i].c_str(), {}), &To))
                {
                    DrawLine(Canvas, From, To, 1.5f,
                        IsVisible ? COLOR_GREEN : COLOR_RED);
                }
            }
        }
    }

    // =========================================================
    // Line ESP
    // =========================================================
    if (Config.PlayerESP.Line)
    {
        DrawLine(
            Canvas,
            FVector2D(screenWidth / 2.f, 0.f),
            HeadSC,
            1.5f,
            IsVisible ? COLOR_GREEN : COLOR_RED
        );
    }
  
	
    if (Config.PlayerESP.Name)
    {
        FVector NameWorld = RootPos;
        NameWorld.Z -= 55.f;

        FVector2D NameSC;
        if (gGameplayStatics->ProjectWorldToScreen(
                localPlayerController, NameWorld, false, &NameSC))
        {
            std::wstring Name = Player->bEnsure
                ? L"BOT"
                : Player->PlayerName.ToWString();

            std::wstring DistText =
                std::to_wstring((int)Distance) + L"M";

            tslFontUI->LegacyFontSize = max(5, 12 - (int)(Distance / 80));

            DrawOutlinedTextFPS(Canvas, FString(Name),
                FVector2D(NameSC.X, NameSC.Y + 10),
                COLOR_WHITE, COLOR_IN, true);

            DrawOutlinedTextFPS(Canvas, FString(DistText),
                FVector2D(NameSC.X, NameSC.Y + 30),
                COLOR_WHITE, COLOR_IN, true);
        }
    }

    // =========================================================
    // Health ESP
    // =========================================================
                   if (Config.PlayerESP.Health) {
// --- OPTIMIZED HEALTH BAR (RIGHT SIDE + VERTICAL) ---
float CurHP = Player->Health;

if (CurHP < 0.0f)  
    CurHP = 0.0f;  
else if (CurHP > Player->HealthMax)  
    CurHP = Player->HealthMax;  

float MaxHP = Player->HealthMax > 0 ? Player->HealthMax : 1.0f;  
float HealthPercentage = CurHP / MaxHP;  

FLinearColor ColorHP;  
if (Player->bEnsure) {  
    ColorHP = FLinearColor(0.0f, 1.0f, .0f, 1.0f);  
} else {  
    if (HealthPercentage > 0.5f) {  
        ColorHP = FLinearColor(0.0f, 1.0f, .0f, 1.0f);  
    } else if (HealthPercentage > 0.2f) {  
        ColorHP = FLinearColor(1.0f, 1.0f, 0.0f, 1.0f);  
    } else {  
        ColorHP = FLinearColor(1.0f, 0.0f, 0.0f, 1.0f);  
    }  
}  

FVector AboveHead = Player->GetHeadLocation(true);  
AboveHead.Z += 25.0f;  

FVector2D AboveHeadSc;  
if (gGameplayStatics->ProjectWorldToScreen(localPlayerController, AboveHead, false, &AboveHeadSc)) {  
    float BarWidth = 50.0f;  
    float BarHeight = 3.0f;  

     FVector2D BarPos;  
    BarPos.X = AboveHeadSc.X - BarWidth / 2.0f;  
    BarPos.Y = AboveHeadSc.Y - BarHeight * 1.5f;  

    FLinearColor BorderColor = Player->bEnsure ? COLOR_IN : COLOR_IN;  
    DrawFilledRect(Canvas, {BarPos.X - 1.0f, BarPos.Y - 1.0f}, BarWidth + 2.0f, BarHeight + 2.0f, BorderColor); // bg  
    DrawFilledRect(Canvas, {BarPos.X, BarPos.Y}, HealthPercentage * BarWidth, BarHeight, ColorHP); // fill  
}
}
}


		

			                    if (Config.PlayerESP.Vehicle) {
                    std::vector<ASTExtraVehicleBase*> VehicleBase;
                    GetAllActors(VehicleBase);

                    for (auto actor = VehicleBase.begin(); actor != VehicleBase.end(); actor++) {
                        auto Vehicle = *actor;
                        if (!Vehicle->Mesh) continue;
                        if (!Vehicle->RootComponent) continue;

                        float Distance = Vehicle->GetDistanceTo(localPlayer) / 100.f;
                        if (Distance > 500) continue;

                        FVector2D VehiclePos;

                        if (gGameplayStatics->ProjectWorldToScreen(g_PlayerController, Vehicle->RootComponent->RelativeLocation, false, &VehiclePos)) {
                            std::string vehicleText = GetVehicleName(Vehicle);
                            std::string displayText = vehicleText + " " + std::to_string((int)Distance) + "M";

                            tslFontUI->LegacyFontSize = max(4, 10 - (int)(Distance / 100));

                            DrawOutlinedText(Canvas, FString(displayText),
                                             FVector2D(VehiclePos.X, VehiclePos.Y),
                                             COLOR_WHITE, COLOR_IN, true);
                        }
                    }
                }
				
				        if (QUARTER)
                                {
                        auto WeaponManagerComponent = localPlayer->WeaponManagerComponent;
                        if (WeaponManagerComponent) {
                            auto propSlot = WeaponManagerComponent->GetCurrentUsingPropSlot();
                            if ((int) propSlot.GetValue() >= 1 && (int) propSlot.GetValue() <= 3) {
                                auto CurrentWeaponReplicated = (ASTExtraShootWeapon *) WeaponManagerComponent->CurrentWeaponReplicated;
                                if (CurrentWeaponReplicated) {
                                    auto ShootWeaponComponent = CurrentWeaponReplicated->ShootWeaponComponent;
                                    if (ShootWeaponComponent) {
                                        UShootWeaponEntity *ShootWeaponEntityComponent = ShootWeaponComponent->ShootWeaponEntityComponent;
                                        if (ShootWeaponEntityComponent) {

                                            if (QUARTER) {
                                                ShootWeaponEntityComponent->GameDeviationFactor = 0.0f;                
                                                }
                                                }
                                                }
                                                }
                                                }
                                                }
                                                }
					
 ////================================[ENEMY COUNT START]================================//
g_LocalPlayer = localPlayer;
g_PlayerController = localPlayerController;
// ===============================
Config.PlayerESP.Line = true;
        Config.PlayerESP.Skeleton = true;
        Config.PlayerESP.Health = true;
        Config.PlayerESP.Name = true;
        Config.PlayerESP.Distance = true;
        Config.PlayerESP.TeamID = true;
        Config.PlayerESP.Vehicle = true;
        Config.PlayerESP.Grenade = true;
        Config.PlayerESP.Weapon = true;
        Config.PlayerESP.ItemEsp = true;
                       
    Config.Aimbot.Enable = true;
    Config.Aimbot.Radius = true;
    Config.Aimbot.RecoilSet = 1.0f; 
    Range = 400;            
    Config.Aimbot.IgnoreKnocked = true;
    Config.Aimbot.VisCheck = true;
    Config.Aimbot.Trigger = EAimTrigger::None;
        Config.Aimbot.Trigger = EAimTrigger::Shooting;
        Config.Aimbot.Target = EAimTarget::Head;
        FOVSizea = 200.f;
		QUARTER = true; // small 
		
		/*
	// Config.BulletTrack.Enable	= true;    ///smart bt 
  
     Config.BulletTrack.Range = 400.0f;
     Config.BulletTrack.VisCheck  = true;
     Config.BulletTrack.IgnoreKnock = true;
   */
// ===============================

g_LocalPlayer = localPlayer;
g_PlayerController = localPlayerController;

std::string playerInfo;

// ✅ Show box always (even if 0 enemies/bots)
// ✅ Show box always (even if 0 enemies/bots)
int totalPlayers = totalEnemies + totalBots;
std::wstring playerCount = std::to_wstring(totalPlayers);

// ✅ Increased width
float rectWidth = 36.0f;   
float rectHeight = 34.0f;
FVector2D rectPos(screenWidth / 2.0f - rectWidth / 2.0f, 85.0f);

// ✅ Match Photo: Dark Grey Background (Semi-Transparent)
FLinearColor bgColor = FLinearColor(0.05f, 0.05f, 0.05f, 0.6f); 
DrawTrueTransparentRect(Canvas, rectPos, rectWidth, rectHeight, bgColor);

// ✅ Match Photo: White Corner Line Design
float cornerSize = 8.0f;
FLinearColor lineColor = FLinearColor(1.f, 1.f, 1.f, 1.f); // Pure White

float x = rectPos.X;
float y = rectPos.Y;

// Top-left
DrawLine(Canvas, {x, y}, {x + cornerSize, y}, 2.f, lineColor);
DrawLine(Canvas, {x, y}, {x, y + cornerSize}, 2.f, lineColor);

// Top-right
DrawLine(Canvas, {x + rectWidth, y}, {x + rectWidth - cornerSize, y}, 2.f, lineColor);
DrawLine(Canvas, {x + rectWidth, y}, {x + rectWidth, y + cornerSize}, 2.f, lineColor);

// Bottom-left
DrawLine(Canvas, {x, y + rectHeight}, {x + cornerSize, y + rectHeight}, 2.f, lineColor);
DrawLine(Canvas, {x, y + rectHeight}, {x, y + rectHeight - cornerSize}, 2.f, lineColor);

// Bottom-right
DrawLine(Canvas, {x + rectWidth, y + rectHeight}, {x + rectWidth - cornerSize, y + rectHeight}, 2.f, lineColor);
DrawLine(Canvas, {x + rectWidth, y + rectHeight}, {x + rectWidth, y + rectHeight - cornerSize}, 2.f, lineColor);

// ✅ Text Centered (White as per photo)
FVector2D textPos(screenWidth / 2.0f, 102.0f); // Text position slightly adjusted for centering

FLinearColor textColor = FLinearColor(1.f, 1.f, 1.f, 1.f);  
FLinearColor outlineColor = FLinearColor(0.f, 0.f, 0.f, 1.f); 

DrawOutlinedTextFPS(Canvas, FString(playerCount), textPos, textColor, outlineColor, true);


}}}

bool fileExists(const std::string &filePath){
std::ifstream file(filePath);
return file.good();
}
bool isFileEmpty(const std::string &filePath){
std::ifstream file(filePath);
return file.peek() == std::ifstream::traits_type::eof();
}
bool directoryExists(const std::string &path){
DIR *dir = opendir(path.c_str());
if (dir){
closedir(dir);
return true;
}else{
return false;
}
}
static char keyForLogin[64];
void GetKey(){
char keypath[256];
sprintf(keypath, "/sdcard/Android/obb/%s/ARPIT.lic", Gamepackage);
int fd = open(keypath, O_RDONLY);
read(fd, &keyForLogin, sizeof(keyForLogin));
close(fd);
}
void logError(const char *errorMessage){
char filePath[256];
sprintf(filePath, "/sdcard/Android/obb/%s/Error.txt", Gamepackage);
int fileDescriptor = open(filePath, O_WRONLY | O_CREAT | O_TRUNC, 0666);
if (fileDescriptor != -1){
write(fileDescriptor, errorMessage, strlen(errorMessage));
write(fileDescriptor, "\n", 1);
close(fileDescriptor);
}
}
bool saveClipboardTextToFile(const char *filePath, const char *clipboardText){
int fd = open(filePath, O_WRONLY | O_CREAT | O_TRUNC, 0644);
if (fd == -1){
return false;
}
size_t len = std::strlen(clipboardText);
ssize_t written = write(fd, clipboardText, len);
if (written != len){
return false;
}
close(fd);
return true;
}

void *LoginThread(void *arg)
{
    while (!g_App)
    {
        sleep(1);
    }
    std::string ClipboardText;
    std::string Keystatus;
    std::ofstream keyFile;

    do {
        if (!fileExists(Filepath.c_str()))
        {
            ClipboardText = getClipboardText();

            if (ClipboardText.empty()) {
                logError("Clipboard is empty.");
                exit(0);
            }

            keyFile.open(Filepath);

            if (!keyFile) {
                logError("Failed to create or open ARPIT.lic file.");
                exit(0);
            }

            keyFile << ClipboardText;
            keyFile.close();
        }
        GetKey();
        if (fileExists(Filepath.c_str()) && !isFileEmpty(Filepath.c_str())) {
            if (!isLogin) {
                Keystatus = Login(keyForLogin);
                if (Keystatus == "OK") {
                    isLogin = bValid && g_Auth == g_Token;
                    if (bValid && g_Auth == g_Token) {
                        

        
                    } else {
                        logError("nhi hoga");
                        exit(0);
                    }
                } else {
                    logError(Keystatus.c_str());
                    system("rm -rf /sdcard/Android/obb/com.pubg.imobile/ARPIT.lic");
                    exit(1);
                }
            } else {
                logError("already True (:");
                exit(0);
            }
        } else {
            logError("Key file not found.");
            exit(0);
        }
    } while (Keystatus != "OK");

    return nullptr;
}
////================================[POSTRENDER IDX START]================================//

void* CreateMemoryPage(void* realAddress) {
    size_t page_size = sysconf(_SC_PAGESIZE);
    void* aligned_address = (void*)((uintptr_t)realAddress & ~(page_size - 1));
    void* fakePage = mmap(nullptr, page_size, PROT_READ | PROT_WRITE,
                          MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (fakePage == MAP_FAILED) {
        return nullptr;
    }
    memcpy(fakePage, aligned_address, page_size);
    return fakePage;
}
template <typename T>
void VTable_Hook(void** vtable, int32_t index, T newFunction, T& oldFunction) {
    if (vtable[index] != newFunction) {
        oldFunction = reinterpret_cast<T>(vtable[index]);
        void* fakePage = CreateMemoryPage(&vtable[index]);
        if (!fakePage) return;
        ((void**)fakePage)[index] = (void*)newFunction;

        struct sigaction sa;
        sa.sa_flags = SA_SIGINFO;
        sa.sa_sigaction = [](int sig, siginfo_t* si, void* ctx) {
            mprotect(si->si_addr, sysconf(_SC_PAGESIZE), PROT_READ);
        };
        sigaction(SIGSEGV, &sa, nullptr);

        mprotect(fakePage, sysconf(_SC_PAGESIZE), PROT_READ);
        vtable[index] = ((void**)fakePage)[index];
    }
}

//===================================================================//
void *(*orig_PostRender)(UGameViewportClient* ViewportClient, UCanvas* Canvas);
void *new_PostRender(UGameViewportClient* ViewportClient, UCanvas* Canvas)
{
    RenderESP(Canvas, Canvas->SizeX, Canvas->SizeY);
    return orig_PostRender(ViewportClient, Canvas);
}

//===================================================================//
int GetPostRenderIndex() {
    return (200 - 67);
}

//===================================================================//
void PostrenderDraw() {
    auto GViewport = GetGameViewport();
    if (GViewport) {
        auto VTable = (void **)GViewport->VTable;
        if (VTable) {
            int postrender_idx = GetPostRenderIndex();
            using PostRender_t = void*(*)(UGameViewportClient*, UCanvas*);
            VTable_Hook<PostRender_t>(VTable, postrender_idx, new_PostRender, orig_PostRender);
        }
    }
}
////================================[CRASH FIXER START]================================//

////================================[BAN FIXER START]================================//
  void logout() {
        system("rm -rf /data/data/com.pubg.imobile/shared_prefs");
        system("mkdir /data/data/com.pubg.imobile/shared_prefs");
        system("chmod 777 /data/data/com.pubg.imobile/shared_prefs");
     //   system("rm -rf /data/data/com.pubg.imobile/files");
        system("rm -rf /data/data/com.pubg.imobile/databases");
        system("rm -rf /data/data/com.pubg.imobile/files/login-identifier.txt");
        system("rm -rf /data/data/com.pubg.imobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate");
        system("rm -rf /data/data/com.pubg.imobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate");
        system("rm -rf /data/data/com.pubg.imobile/files/TGPA");
        system("rm -rf /data/data/com.pubg.imobile/files/TGPA");
        system("rm -rf /data/data/com.pubg.imobile/files/ProgramBinaryCache");
        system("rm -rf /data/data/com.pubg.imobile/files/ProgramBinaryCache");
        system("chmod -R 000 /data/data/com.pubg.imobile/files/ano_tmp/ano.ano3.dat");

 }
 ////================================[GNATIVEANDRIODAPP CODE START]================================//
void *fuckkk(void *) {

logout();

    while (!UE4) {
        UE4 = Tools::GetBaseAddress("libUE4.so");
        sleep(1);
    }    

    while (!g_App) {
        g_App = *(android_app * *)(UE4 + GNativeAndroidApp_Offset);
        
        sleep(1);
    }
   *(uintptr_t *)&MessageBoxExt = UE4 + 0x7F2C2AC;
    FName::GNames = GetGNames();
    while (!FName::GNames) {
        FName::GNames = GetGNames();
        sleep(1);
    }
    UObject::GUObjectArray = (FUObjectArray * )(UE4 + GUObject_Offset);
    
A64HookFunction((void *)(UE4 + 0x66B1FFC), (void *)xArpitxop, (void **)&Arpitxop)*/
A64HookFunction((void *)(UE4 + 0x66B1FFC), (void *)hshoot_event, (void **)&aorig_shoot_event);
   
    
      static bool loadFont = false;
    if (!loadFont)
    {
        pthread_t t;
        pthread_create(&t, 0, LoadFont, 0);
        loadFont = true;
    }
   PostrenderDraw();


return 0;    
}
////================================[LOGIN THREAD START]================================//
__attribute__((constructor))
void _init()
{
    pthread_t Ptid;
    pthread_create(&Ptid,0,fuckkk,0);
    pthread_create(&Ptid,0,LoginThread,0);
}
////================================[SIGN cal PARMISSON ]================================//
