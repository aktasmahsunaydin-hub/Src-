#include <jni.h>
#include <string.h>
#include <pthread.h>
#include <unistd.h>
#include <iostream>
#include <fstream>
#include <dlfcn.h>
#include <vector>

// Projene ait özel kütüphaneler (Bu dosyaların mevcut olduğundan emin ol)
#include "Main/Logger.h"
#include "Main/obfuscate.h"
#include "Main/Utils.h"
#include "Main/KittyMemory/MemoryPatch.h"
#include "Main/Macros.h"
#include "Main/Dobby/Dobby.h"

// Makro Tanımlamaları
#define OBFUSCATE
#define targetLibName oxorany("libanogs.so")

using namespace std;

// Tip Tanımlamaları
typedef unsigned char BYTE;
typedef uint32_t DWORD;

// Global Değişkenler
uintptr_t UE4;
DWORD libUE4Base = 0;
unsigned int libUE4Size = 0;

// Yardımcı Fonksiyon: Kütüphane Boyutu Alma
size_t getLibrarySize(const char *libraryName) {
    FILE *mapsFile = fopen(oxorany("/proc/self/maps"), "r");
    if (mapsFile == nullptr) return 0;

    char line[256];
    size_t size = 0;
    uintptr_t startAddr = 0, endAddr = 0;
    while (fgets(line, sizeof(line), mapsFile)) {
        if (strstr(line, libraryName)) {
            if (sscanf(line, oxorany("%lx-%lx"), &startAddr, &endAddr) == 2) {
                size = endAddr - startAddr;
                break;
            }
        }
    }
    fclose(mapsFile);
    return size;
}

// Hack İşlemlerinin Yapıldığı Thread
void *hack_thread(void *) {
    LOGI(oxorany("ARPITOP - Baslatildi"));

    // Kütüphanenin yüklenmesini bekle
    while (!isLibraryLoaded(targetLibName)) {
        sleep(1);
    }
    
    // Gecikme (Opsiyonel: Oyunun tamamen açılması için)
    sleep(2);

    // --- libanogs.so Patches ---
    PATCH_LIB("libanogs.so", "0x8174DAF", "1F 20 03 D5");
    PATCH_LIB("libanogs.so", "0xC0BB380", "E0 03 27 1E");
    PATCH_LIB("libanogs.so", "0x811925A", "00 00 80 D2");
    PATCH_LIB("libanogs.so", "0x6006666", "20 00 80 D2");
    PATCH_LIB("libanogs.so", "0x0B258D2", "40 03 01 D2");
    PATCH_LIB("libanogs.so", "0x38C2CA4", "00 00 A0 E3");
    PATCH_LIB("libanogs.so", "0xB893E53", "C0 03 5F D6");
    PATCH_LIB("libanogs.so", "0xCBB5B03", "1F 20 03 D5");

    // --- libUE4.so Patches ---
    PATCH_LIB("libUE4.so", "0xF034071", "1F 20 03 D5");
    PATCH_LIB("libUE4.so", "0x1965A54", "E0 03 27 1E");
    PATCH_LIB("libUE4.so", "0xD158ABB", "00 00 80 D2");
    PATCH_LIB("libUE4.so", "0x6946F38", "20 00 80 D2");
    PATCH_LIB("libUE4.so", "0x187B455", "40 03 01 D2");
    PATCH_LIB("libUE4.so", "0xC757544", "00 00 A0 E3");
    PATCH_LIB("libUE4.so", "0x7C4E24C", "C0 03 5F D6");
    PATCH_LIB("libUE4.so", "0xD5832E4", "1F 20 03 D5");

    // --- libgcloud.so Patches ---
    PATCH_LIB("libgcloud.so", "0x76E74BE", "1F 20 03 D5");
    PATCH_LIB("libgcloud.so", "0x0D3F892", "E0 03 27 1E");
    PATCH_LIB("libgcloud.so", "0x8F19BD8", "00 00 80 D2");
    PATCH_LIB("libgcloud.so", "0x18AAB63", "20 00 80 D2");
    PATCH_LIB("libgcloud.so", "0xF16EF55", "40 03 01 D2");
    PATCH_LIB("libgcloud.so", "0xE66F76A", "00 00 A0 E3");
    PATCH_LIB("libgcloud.so", "0xAB433DF", "C0 03 5F D6");
    PATCH_LIB("libgcloud.so", "0x305D952", "1F 20 03 D5");

    LOGI(oxorany("Bypass Uygulandi!"));
    return NULL;
}

// Giriş Noktası
__attribute__((constructor))
void lib_main() {
    pthread_t ptid;
    pthread_create(&ptid, NULL, hack_thread, NULL);
}

