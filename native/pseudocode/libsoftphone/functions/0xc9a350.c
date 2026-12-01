// rea decompile_all
// name: FUN_00c9a350
// address: 0xc9a350
// body: available
// range: 0xc9a350-0xc9af47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c9a350(long param_1)

{
  long *plVar1;
  undefined **ppuVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  long *plVar7;
  int iVar8;
  undefined8 uVar9;
  int *piVar10;
  undefined8 *puVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  int *piVar16;
  long *plVar17;
  long lVar18;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  undefined *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  undefined *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  float local_110;
  float local_10c;
  int local_108;
  int local_104;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined **local_e0;
  long *local_d8;
  undefined8 local_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  undefined ***local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  if (*(char *)(param_1 + 0x62) == '\0') {
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 00c9a45c to 00c9a487 has its CatchHandler @ 00c9afd4 */
    uVar9 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x2590000004c,&local_50,0,uVar9);
    FUN_0121c4d4(&local_50);
    ppuVar2 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9a4c4 to 00c9a527 has its CatchHandler @ 00c9afe0 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar2 = ppuVar2 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar2,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x12;
      local_90 = "VoiceUnit: pausing";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar2,&local_90,&local_a0);
      FUN_0117dc58(ppuVar2,&local_b0);
      local_60 = &DAT_0029b1fb;
      uStack_48._0_4_ = 8;
      local_50 = "Recorded";
      uStack_58 = 3;
                    /* try { // try from 00c9a54c to 00c9a55b has its CatchHandler @ 00c9af88 */
      uVar9 = FUN_009d2cd4(&local_e0,&local_50,&local_60,param_1 + 0x184);
      local_60 = &DAT_0029b1fb;
      uStack_48 = CONCAT44(uStack_48._4_4_,6);
      local_50 = "Played";
      uStack_58 = 3;
                    /* try { // try from 00c9a57c to 00c9a587 has its CatchHandler @ 00c9af84 */
      FUN_009d2cd4(uVar9,&local_50,&local_60,param_1 + 0x180);
    }
    FUN_0109275c(&local_e0);
    *(undefined8 *)(param_1 + 0x180) = 0;
    cVar5 = *(char *)(param_1 + 0x17c);
    cVar6 = *(char *)(param_1 + 0x17d);
    *(undefined1 *)(param_1 + 0x17c) = 0;
    *(undefined1 *)(param_1 + 0x17d) = 0;
    if (cVar6 != '\0') {
      local_50 = (char *)((long)&uStack_48 + 4);
      uStack_48 = 0;
                    /* try { // try from 00c9a5b4 to 00c9a5df has its CatchHandler @ 00c9afac */
      uVar9 = FUN_0108f990(0);
      FUN_01092b54(&local_e0,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0x2670000004c,&local_50,0,uVar9);
      FUN_0121c4d4(&local_50);
      ppuVar2 = local_e0;
      if (local_e0 != (undefined **)0x0) {
        local_50 = (char *)0x0;
        uStack_48 = uStack_48 & 0xffffffff00000000;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9a61c to 00c9a67f has its CatchHandler @ 00c9afbc */
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        ppuVar2 = ppuVar2 + 8;
        uStack_78 = uStack_48;
        local_80 = local_50;
        FUN_0117db64(ppuVar2,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x32;
        local_90 = "VoiceUnit: pause - waiting for recording to finish";
        local_a0 = local_60;
        FUN_0117d7a0(ppuVar2,&local_90,&local_a0);
        FUN_0117dc58(ppuVar2,&local_b0);
      }
      FUN_0109275c(&local_e0);
                    /* try { // try from 00c9a68c to 00c9a68f has its CatchHandler @ 00c9afc0 */
      FUN_00c9b064(*(undefined8 *)(param_1 + 0x2d0));
      local_50 = (char *)((long)&uStack_48 + 4);
      uStack_48 = 0;
                    /* try { // try from 00c9a69c to 00c9a6cb has its CatchHandler @ 00c9afa8 */
      uVar9 = FUN_0108f990(0);
      FUN_01092b54(&local_e0,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0x26b0000004c,&local_50,0,uVar9);
      FUN_0121c4d4(&local_50);
      if (local_e0 != (undefined **)0x0) {
        local_50 = (char *)0x0;
        uStack_48 = uStack_48 & 0xffffffff00000000;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9a708 to 00c9a76b has its CatchHandler @ 00c9afb8 */
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        ppuVar2 = local_e0 + 8;
        uStack_78 = uStack_48;
        local_80 = local_50;
        FUN_0117db64(ppuVar2,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x23;
        local_90 = "VoiceUnit: pause - pausing recorder";
        local_a0 = local_60;
        FUN_0117d7a0(ppuVar2,&local_90,&local_a0);
        FUN_0117dc58(ppuVar2,&local_b0);
      }
      FUN_0109275c(&local_e0);
                    /* try { // try from 00c9a780 to 00c9a787 has its CatchHandler @ 00c9afc0 */
      uVar9 = (**(code **)**(undefined8 **)(param_1 + 0x2c0))(*(undefined8 **)(param_1 + 0x2c0),1);
      local_e0 = (undefined **)0x28865d;
      local_f0 = "cannot stop recording";
      local_e8 = 0x15;
      local_d8 = (long *)0x2700000004c;
                    /* try { // try from 00c9a7ac to 00c9a7b7 has its CatchHandler @ 00c9af80 */
      FUN_00c9b200(uVar9,&local_f0,&local_e0);
      local_e0 = (undefined **)0x0;
      local_d8 = (long *)0x0;
      uVar4 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
      puVar11 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
      plVar17 = local_d8;
      if (uVar4 == 0) {
        uVar13 = 0;
LAB_00c9a804:
        uVar12 = (uint)uVar13;
        if ((uVar12 != uVar4) && (puVar11 != (undefined8 *)0x0)) {
          plVar17 = (long *)puVar11[(long)(int)uVar12 * 3 + 2];
          ppuVar2 = (undefined **)0x0;
          if (puVar11[(long)(int)uVar12 * 3 + 1] != 0) {
            ppuVar2 = (undefined **)(puVar11[(long)(int)uVar12 * 3 + 1] + -8);
          }
          if (plVar17 == (long *)0x0) {
            local_d8 = (long *)0x0;
            local_e0 = ppuVar2;
            plVar17 = local_d8;
          }
          else {
            FUN_013a0a00(1,plVar17 + 1);
            plVar7 = local_d8;
            local_e0 = ppuVar2;
            if ((local_d8 != (long *)0x0) &&
               (plVar1 = local_d8 + 1, local_d8 = plVar17, iVar8 = FUN_013a0a00(0xffffffff,plVar1),
               plVar17 = local_d8, iVar8 == 1)) {
                    /* try { // try from 00c9a860 to 00c9a867 has its CatchHandler @ 00c9af48 */
              (**(code **)(*plVar7 + 0x10))(plVar7);
              iVar8 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
              plVar17 = local_d8;
              if (iVar8 == 1) {
                (**(code **)(*plVar7 + 8))(plVar7);
                plVar17 = local_d8;
              }
            }
          }
        }
      }
      else {
        uVar13 = 0;
        puVar14 = puVar11;
        do {
          if ((undefined *)*puVar14 == &DAT_002d583a) goto LAB_00c9a804;
          uVar13 = uVar13 + 1;
          puVar14 = puVar14 + 3;
        } while (uVar4 != uVar13);
      }
      local_d8 = plVar17;
                    /* try { // try from 00c9a898 to 00c9a89b has its CatchHandler @ 00c9af6c */
      FUN_0071e474(local_e0);
      plVar17 = local_d8;
      if ((local_d8 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,local_d8 + 1), iVar8 == 1))
      {
                    /* try { // try from 00c9a8c0 to 00c9a8c7 has its CatchHandler @ 00c9af4c */
        (**(code **)(*plVar17 + 0x10))(plVar17);
        iVar8 = FUN_013a0a00(0xffffffff,(long)plVar17 + 0xc);
        if (iVar8 == 1) {
          (**(code **)(*plVar17 + 8))(plVar17);
        }
      }
    }
    if (cVar5 != '\0') {
      local_50 = (char *)((long)&uStack_48 + 4);
      uStack_48 = 0;
                    /* try { // try from 00c9a8fc to 00c9a927 has its CatchHandler @ 00c9afa4 */
      uVar9 = FUN_0108f990(0);
      FUN_01092b54(&local_e0,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0x2770000004c,&local_50,0,uVar9);
      FUN_0121c4d4(&local_50);
      ppuVar2 = local_e0;
      if (local_e0 != (undefined **)0x0) {
        local_50 = (char *)0x0;
        uStack_48 = uStack_48 & 0xffffffff00000000;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9a964 to 00c9a9c7 has its CatchHandler @ 00c9afb4 */
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        ppuVar2 = ppuVar2 + 8;
        uStack_78 = uStack_48;
        local_80 = local_50;
        FUN_0117db64(ppuVar2,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x31;
        local_90 = "VoiceUnit: pause - waiting for playback to finish";
        local_a0 = local_60;
        FUN_0117d7a0(ppuVar2,&local_90,&local_a0);
        FUN_0117dc58(ppuVar2,&local_b0);
      }
      FUN_0109275c(&local_e0);
                    /* try { // try from 00c9a9d4 to 00c9a9d7 has its CatchHandler @ 00c9afc0 */
      FUN_00c9b064(*(undefined8 *)(param_1 + 0x200));
      plVar17 = *(long **)(param_1 + 0x230);
      lVar18 = *plVar17;
      do {
        do {
          piVar16 = *(int **)(lVar18 + 0x20);
        } while (piVar16 == (int *)0x0);
        piVar10 = (int *)FUN_013a0990(piVar16,0);
      } while (piVar10 != piVar16);
      iVar8 = *piVar16;
      iVar3 = piVar16[1];
      FUN_013a0990(0,piVar16,*plVar17 + 0x20);
      if (0 < iVar3 - iVar8) {
        plVar17 = *(long **)(param_1 + 0x230);
        lVar18 = *plVar17;
        do {
          do {
            piVar16 = *(int **)(lVar18 + 0x20);
          } while (piVar16 == (int *)0x0);
          piVar10 = (int *)FUN_013a0990(piVar16,0);
        } while (piVar10 != piVar16);
        iVar8 = *piVar16 + (iVar3 - iVar8);
        *piVar16 = iVar8;
        piVar10 = (int *)*plVar17;
        if (iVar8 == *piVar10) {
          *piVar16 = 0;
          piVar16[1] = piVar16[1] - iVar8;
        }
        FUN_013a0990(0,piVar16,piVar10 + 8);
      }
      local_50 = (char *)((long)&uStack_48 + 4);
      uStack_48 = 0;
                    /* try { // try from 00c9aa90 to 00c9aabf has its CatchHandler @ 00c9afa0 */
      uVar9 = FUN_0108f990(0);
      FUN_01092b54(&local_e0,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0x27e0000004c,&local_50,0,uVar9);
      FUN_0121c4d4(&local_50);
      ppuVar2 = local_e0;
      if (local_e0 != (undefined **)0x0) {
        local_50 = (char *)0x0;
        uStack_48 = uStack_48 & 0xffffffff00000000;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9aafc to 00c9ab5f has its CatchHandler @ 00c9afb0 */
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        ppuVar2 = ppuVar2 + 8;
        uStack_78 = uStack_48;
        local_80 = local_50;
        FUN_0117db64(ppuVar2,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x23;
        local_90 = "VoiceUnit: pause - pausing playback";
        local_a0 = local_60;
        FUN_0117d7a0(ppuVar2,&local_90,&local_a0);
        FUN_0117dc58(ppuVar2,&local_b0);
      }
      FUN_0109275c(&local_e0);
                    /* try { // try from 00c9ab74 to 00c9ab7b has its CatchHandler @ 00c9af68 */
      uVar9 = (**(code **)**(undefined8 **)(param_1 + 0x1f0))(*(undefined8 **)(param_1 + 0x1f0),1);
      local_e0 = (undefined **)0x28865d;
      local_100 = "cannot stop playback";
      local_f8 = 0x14;
      local_d8 = (long *)0x2820000004c;
                    /* try { // try from 00c9aba0 to 00c9abab has its CatchHandler @ 00c9af64 */
      FUN_00c9b200(uVar9,&local_100,&local_e0);
    }
    uVar13 = *(ulong *)(param_1 + 0x308);
    if (uVar13 == 0) {
      local_104 = 0;
    }
    else {
      local_104 = (int)(((float)*(ulong *)(param_1 + 0x300) / (float)uVar13) * 100.0);
    }
    uVar15 = *(ulong *)(param_1 + 800);
    if (uVar15 == 0) {
      local_108 = 0;
    }
    else {
      local_108 = (int)(((float)*(ulong *)(param_1 + 0x318) / (float)uVar15) * 100.0);
    }
    local_110 = 0.0;
    local_10c = 0.0;
    if (uVar13 != 0) {
      local_10c = *(float *)(param_1 + 0x310) / (float)uVar13;
    }
    if (uVar15 != 0) {
      local_110 = *(float *)(param_1 + 0x328) / (float)uVar15;
    }
    *(ulong *)(param_1 + 0x300) = 0;
    *(undefined8 *)(param_1 + 0x308) = 0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    local_50 = (char *)((long)&uStack_48 + 4);
    *(ulong *)(param_1 + 0x318) = 0;
    *(undefined8 *)(param_1 + 800) = 0;
    *(undefined4 *)(param_1 + 0x328) = 0;
    uStack_48 = 0;
                    /* try { // try from 00c9ac68 to 00c9ac93 has its CatchHandler @ 00c9afd0 */
    uVar9 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x28c0000004c,&local_50,0,uVar9);
    FUN_0121c4d4(&local_50);
    ppuVar2 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9acd0 to 00c9ad33 has its CatchHandler @ 00c9afdc */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar2 = ppuVar2 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar2,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0xd;
      local_90 = "Silence stats";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar2,&local_90,&local_a0);
      FUN_0117dc58(ppuVar2,&local_b0);
      local_120 = "silent SENT frames made up";
      local_118 = 0x1a;
      local_130 = &DAT_002852ff;
      local_128 = 4;
                    /* try { // try from 00c9ad5c to 00c9ad6f has its CatchHandler @ 00c9af60 */
      uVar9 = FUN_008e24ac(&local_e0,&local_120,&local_130,&local_104);
      local_150 = &DAT_002852ff;
      local_148 = 4;
      local_138 = 0x1e;
      local_140 = "silent RECEIVED frames made up";
                    /* try { // try from 00c9ad8c to 00c9ad9b has its CatchHandler @ 00c9af5c */
      uVar9 = FUN_008e24ac(uVar9,&local_140,&local_150,&local_108);
      local_160 = "average SENT frame loudness";
      local_158 = 0x1b;
      local_170 = "%{.2f} dB";
      local_168 = 9;
                    /* try { // try from 00c9adc4 to 00c9add3 has its CatchHandler @ 00c9af58 */
      uVar9 = FUN_00c9b37c(uVar9,&local_160,&local_170,&local_10c);
      local_190 = "%{.2f} dB";
      local_188 = 9;
      local_178 = 0x1f;
      local_180 = "average RECEIVED frame loudness";
                    /* try { // try from 00c9adf0 to 00c9adff has its CatchHandler @ 00c9af50 */
      FUN_00c9b37c(uVar9,&local_180,&local_190,&local_110);
    }
    FUN_0109275c(&local_e0);
    uStack_c0 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    local_c1 = 0;
    local_e0 = &PTR_LAB_013e3120;
    local_d8 = (long *)0x0;
                    /* try { // try from 00c9ae28 to 00c9ae2f has its CatchHandler @ 00c9af8c */
    local_b8 = &local_e0;
    FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_e0);
    if (local_b8 != (undefined ***)0x0) {
                    /* try { // try from 00c9ae40 to 00c9ae47 has its CatchHandler @ 00c9af54 */
      (*(code *)(*local_b8)[3])(local_b8,&local_e0);
    }
    local_50 = (char *)((long)&uStack_48 + 4);
    *(undefined1 *)(param_1 + 0x62) = 1;
    uStack_48 = 0;
                    /* try { // try from 00c9ae5c to 00c9ae87 has its CatchHandler @ 00c9afcc */
    uVar9 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x2960000004c,&local_50,0,uVar9);
    FUN_0121c4d4(&local_50);
    ppuVar2 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9aec4 to 00c9af27 has its CatchHandler @ 00c9afd8 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar2 = ppuVar2 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar2,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x11;
      local_90 = "VoiceUnit: paused";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar2,&local_90,&local_a0);
      FUN_0117dc58(ppuVar2,&local_b0);
    }
  }
  else {
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 00c9a37c to 00c9a3a7 has its CatchHandler @ 00c9afe4 */
    uVar9 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x2550000004c,&local_50,0,uVar9);
    FUN_0121c4d4(&local_50);
    ppuVar2 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9a3e4 to 00c9a447 has its CatchHandler @ 00c9aff8 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar2 = ppuVar2 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar2,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x2c;
      local_90 = "Already paused, please do not pause me again";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar2,&local_90,&local_a0);
      FUN_0117dc58(ppuVar2,&local_b0);
    }
  }
  FUN_0109275c(&local_e0);
  return;
}

