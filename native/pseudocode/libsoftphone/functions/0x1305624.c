// rea decompile_all
// name: FUN_01305624
// address: 0x1305624
// body: available
// range: 0x1305624-0x130651b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01305624(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long *local_168;
  long *local_160;
  long *local_158;
  long *local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  undefined1 *local_120;
  undefined8 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_e0;
  undefined4 uStack_d8;
  uint uStack_d4;
  char *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined8 uStack_78;
  
  plVar1 = param_1 + 0xd;
  *(undefined8 *)((long)param_1 + 0x74) = 0;
  *(undefined8 *)((long)param_1 + 0x6c) = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 0130566c to 01305673 has its CatchHandler @ 0130655c */
  FUN_01306848(plVar1,*(undefined4 *)(param_2 + 1));
  if (*(int *)(param_2 + 1) == 0) {
    iVar10 = (int)param_1[0xe];
  }
  else {
    puVar11 = (undefined8 *)*param_2;
    lVar13 = (long)*(int *)(param_2 + 1) << 4;
    do {
                    /* try { // try from 013056d0 to 013056fb has its CatchHandler @ 013065cc */
      uVar6 = dlopen(*puVar11,1);
      iVar5 = (int)param_1[0xe];
      if (iVar5 == *(int *)((long)param_1 + 0x74)) {
        FUN_01306aa4(plVar1,(long)iVar5,0,uVar6,1);
        iVar10 = (int)param_1[0xe];
      }
      else {
        iVar10 = iVar5 + 1;
        *(undefined8 *)(param_1[0xd] + (long)iVar5 * 8) = uVar6;
        *(int *)(param_1 + 0xe) = iVar10;
      }
      if (*(long *)(*plVar1 + (long)(iVar10 + -1) * 8) == 0) {
        uStack_78 = 0;
        local_80 = (char *)((long)&uStack_78 + 4);
                    /* try { // try from 01305728 to 0130574f has its CatchHandler @ 013065a4 */
        uVar6 = FUN_0108f990(0);
        FUN_01092b54(&local_110,"/builds/master/acrobits/ali/src/Unix/Android/ali_icu_platform.cpp",
                     0x7300000041,&local_80,0,uVar6);
        FUN_0121c4d4(&local_80);
        pcVar2 = local_110;
        if (local_110 != (char *)0x0) {
          local_80 = (char *)0x0;
          uStack_78 = uStack_78 & 0xffffffff00000000;
          local_90 = (char *)0x0;
          uStack_88 = 0;
          local_e0 = "%{}";
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_a0 = "%{}";
                    /* try { // try from 0130578c to 013057ef has its CatchHandler @ 013065b8 */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          pcVar2 = pcVar2 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(pcVar2,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_d0 = local_90;
          local_c0 = "ali::icu::library::library";
          uStack_b8._0_4_ = 0x1a;
          FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
          FUN_0117dc58(pcVar2,&local_e0);
          pcVar2 = local_110;
          local_e0 = "\nFailed to open %{}.";
          local_80 = (char *)0x0;
          uStack_78 = uStack_78 & 0xffffffff00000000;
          uStack_d8 = 0x14;
          uStack_98 = CONCAT44(uStack_d4,0x14);
          local_90 = (char *)0x0;
          uStack_88 = 0;
          local_a0 = "\nFailed to open %{}.";
                    /* try { // try from 01305818 to 0130587f has its CatchHandler @ 013065b4 */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          pcVar2 = pcVar2 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(pcVar2,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_c0 = "";
          if ((char *)*puVar11 != (char *)0x0) {
            local_c0 = (char *)*puVar11;
          }
          uStack_b8 = CONCAT44(uStack_b8._4_4_,*(undefined4 *)(puVar11 + 1));
          local_d0 = local_90;
          FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
          FUN_0117dc58(pcVar2,&local_e0);
        }
        FUN_0109275c(&local_110);
        iVar10 = (int)param_1[0xe] + -1;
        *(int *)(param_1 + 0xe) = iVar10;
      }
      puVar11 = puVar11 + 2;
      lVar13 = lVar13 + -0x10;
    } while (lVar13 != 0);
  }
  if (iVar10 == 0) {
    local_80 = (char *)((long)&uStack_78 + 4);
    uStack_78 = 0;
                    /* try { // try from 01305f50 to 01305f7b has its CatchHandler @ 01306554 */
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/ali/src/Unix/Android/ali_icu_platform.cpp",
                 0x7d00000041,&local_80,0,uVar6);
    FUN_0121c4d4(&local_80);
    pcVar2 = local_110;
    if (local_110 != (char *)0x0) {
      local_e0 = "%{}";
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (char *)0x0;
      uStack_88 = 0;
      local_a0 = "%{}";
                    /* try { // try from 01305fb8 to 013060a7 has its CatchHandler @ 0130658c */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      pcVar2 = pcVar2 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(pcVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      uStack_b8._0_4_ = 0x1a;
      local_c0 = "ali::icu::library::library";
      local_d0 = local_90;
      FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
      FUN_0117dc58(pcVar2,&local_e0);
      local_e0 = "%{}";
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (char *)0x0;
      uStack_88 = 0;
      local_a0 = "%{}";
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      pcVar2 = local_110 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(pcVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      uStack_b8 = CONCAT44(uStack_b8._4_4_,0x21);
      local_c0 = "\nNo libraries found; bailing out!";
      local_d0 = local_90;
      FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
      FUN_0117dc58(pcVar2,&local_e0);
    }
    FUN_0109275c(&local_110);
    return;
  }
  puVar12 = (undefined8 *)*plVar1;
  local_120 = (undefined1 *)((long)&local_118 + 4);
  puVar11 = puVar12 + iVar10;
  local_118 = 0;
  do {
    while( true ) {
      uVar6 = *puVar12;
                    /* try { // try from 013058cc to 013058d7 has its CatchHandler @ 01306594 */
      lVar13 = dlsym(uVar6,"utrans_open");
      if (lVar13 != 0) break;
      iVar10 = 0x1e;
      do {
        local_118 = local_118 & 0xffffffff00000000;
        *local_120 = 0;
        local_110 = "utrans_open";
        local_108 = 0xb;
                    /* try { // try from 013058f4 to 0130590f has its CatchHandler @ 013065d4 */
        puVar7 = (undefined8 *)FUN_01306718(&local_120,&local_110,iVar10);
        lVar13 = dlsym(uVar6,*puVar7);
        if (lVar13 != 0) {
          *(int *)(param_1 + 0xf) = iVar10;
          iVar5 = (int)param_1[0xe];
          goto joined_r0x013060bc;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x61);
      puVar12 = puVar12 + 1;
      *(undefined4 *)(param_1 + 0xf) = 0xffffffff;
      if (puVar12 == puVar11) {
        local_80 = (char *)((long)&uStack_78 + 4);
        uStack_78 = 0;
                    /* try { // try from 0130593c to 01305967 has its CatchHandler @ 0130651c */
        uVar6 = FUN_0108f990(0);
        FUN_01092b54(&local_110,"/builds/master/acrobits/ali/src/Unix/Android/ali_icu_platform.cpp",
                     0x9000000041,&local_80,0,uVar6);
        FUN_0121c4d4(&local_80);
        pcVar2 = local_110;
        if (local_110 != (char *)0x0) {
          local_e0 = "%{}";
          local_80 = (char *)0x0;
          uStack_78 = uStack_78 & 0xffffffff00000000;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (char *)0x0;
          uStack_88 = 0;
          local_a0 = "%{}";
                    /* try { // try from 013059a4 to 01305a93 has its CatchHandler @ 01306520 */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          pcVar2 = pcVar2 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(pcVar2,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          uStack_b8._0_4_ = 0x1a;
          local_c0 = "ali::icu::library::library";
          local_d0 = local_90;
          FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
          FUN_0117dc58(pcVar2,&local_e0);
          pcVar2 = local_110;
          local_e0 = "%{}";
          local_80 = (char *)0x0;
          uStack_78 = uStack_78 & 0xffffffff00000000;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (char *)0x0;
          uStack_88 = 0;
          local_a0 = "%{}";
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          pcVar2 = pcVar2 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(pcVar2,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          uStack_b8 = CONCAT44(uStack_b8._4_4_,0x24);
          local_c0 = "\nCannot detect version; bailing out!";
          local_d0 = local_90;
          FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
          FUN_0117dc58(pcVar2,&local_e0);
        }
        goto LAB_013064b0;
      }
    }
    puVar12 = puVar12 + 1;
    *(undefined4 *)(param_1 + 0xf) = 0;
  } while (puVar12 != puVar11);
  iVar10 = 0;
  iVar5 = (int)param_1[0xe];
joined_r0x013060bc:
  if (iVar5 == 0) {
    *param_1 = 0;
LAB_013060c4:
    param_1[1] = 0;
LAB_013060cc:
    param_1[2] = 0;
LAB_013060d4:
    param_1[3] = 0;
LAB_013060e0:
    param_1[4] = 0;
LAB_013060ec:
    param_1[5] = 0;
LAB_013060f8:
    param_1[6] = 0;
LAB_01306104:
    param_1[7] = 0;
  }
  else {
    lVar13 = (long)iVar5 * 8;
    puVar11 = (undefined8 *)param_1[0xd];
    do {
      lVar13 = lVar13 + -8;
      uVar6 = *puVar11;
      local_118 = local_118 & 0xffffffff00000000;
      *local_120 = 0;
      local_110 = "utrans_open";
      local_108 = 0xb;
                    /* try { // try from 01305acc to 01305ae7 has its CatchHandler @ 013065c8 */
      puVar12 = (undefined8 *)FUN_01306718(&local_120,&local_110,iVar10);
      lVar8 = dlsym(uVar6,*puVar12);
      if (lVar8 != 0) break;
      puVar11 = puVar11 + 1;
    } while (lVar13 != 0);
    lVar13 = param_1[0xf];
    *param_1 = lVar8;
    puVar11 = (undefined8 *)param_1[0xd];
    if ((int)param_1[0xe] == 0) goto LAB_013060c4;
    lVar8 = (long)(int)param_1[0xe] * 8;
    do {
      lVar8 = lVar8 + -8;
      uVar6 = *puVar11;
      local_118 = local_118 & 0xffffffff00000000;
      *local_120 = 0;
      local_110 = "utrans_transUChars";
      local_108 = 0x12;
                    /* try { // try from 01305b40 to 01305b5b has its CatchHandler @ 013065b0 */
      puVar12 = (undefined8 *)FUN_01306718(&local_120,&local_110,(int)lVar13);
      lVar9 = dlsym(uVar6,*puVar12);
      if (lVar9 != 0) break;
      puVar11 = puVar11 + 1;
    } while (lVar8 != 0);
    lVar13 = param_1[0xf];
    puVar11 = (undefined8 *)param_1[0xd];
    param_1[1] = lVar9;
    if ((int)param_1[0xe] == 0) goto LAB_013060cc;
    lVar8 = (long)(int)param_1[0xe] * 8;
    do {
      lVar8 = lVar8 + -8;
      uVar6 = *puVar11;
      local_118 = local_118 & 0xffffffff00000000;
      *local_120 = 0;
      local_110 = "utrans_close";
      local_108 = 0xc;
                    /* try { // try from 01305bbc to 01305bd7 has its CatchHandler @ 013065a0 */
      puVar12 = (undefined8 *)FUN_01306718(&local_120,&local_110,(int)lVar13);
      lVar9 = dlsym(uVar6,*puVar12);
      if (lVar9 != 0) break;
      puVar11 = puVar11 + 1;
    } while (lVar8 != 0);
    lVar13 = param_1[0xf];
    puVar11 = (undefined8 *)param_1[0xd];
    param_1[2] = lVar9;
    if ((int)param_1[0xe] == 0) goto LAB_013060d4;
    lVar8 = (long)(int)param_1[0xe] * 8;
    do {
      lVar8 = lVar8 + -8;
      uVar6 = *puVar11;
      local_118 = local_118 & 0xffffffff00000000;
      *local_120 = 0;
      local_110 = "u_strToLower";
      local_108 = 0xc;
                    /* try { // try from 01305c34 to 01305c4f has its CatchHandler @ 0130659c */
      puVar12 = (undefined8 *)FUN_01306718(&local_120,&local_110,(int)lVar13);
      lVar9 = dlsym(uVar6,*puVar12);
      if (lVar9 != 0) break;
      puVar11 = puVar11 + 1;
    } while (lVar8 != 0);
    lVar13 = param_1[0xf];
    puVar11 = (undefined8 *)param_1[0xd];
    param_1[3] = lVar9;
    if ((int)param_1[0xe] == 0) goto LAB_013060e0;
    lVar8 = (long)(int)param_1[0xe] * 8;
    do {
      lVar8 = lVar8 + -8;
      uVar6 = *puVar11;
      local_118 = local_118 & 0xffffffff00000000;
      *local_120 = 0;
      local_110 = "u_strToUpper";
      local_108 = 0xc;
                    /* try { // try from 01305cb0 to 01305ccb has its CatchHandler @ 01306598 */
      puVar12 = (undefined8 *)FUN_01306718(&local_120,&local_110,(int)lVar13);
      lVar9 = dlsym(uVar6,*puVar12);
      if (lVar9 != 0) break;
      puVar11 = puVar11 + 1;
    } while (lVar8 != 0);
    lVar13 = param_1[0xf];
    puVar11 = (undefined8 *)param_1[0xd];
    param_1[4] = lVar9;
    if ((int)param_1[0xe] == 0) goto LAB_013060ec;
    lVar8 = (long)(int)param_1[0xe] * 8;
    do {
      lVar8 = lVar8 + -8;
      uVar6 = *puVar11;
      local_118 = local_118 & 0xffffffff00000000;
      *local_120 = 0;
      local_110 = "ucol_open";
      local_108 = 9;
                    /* try { // try from 01305d2c to 01305d47 has its CatchHandler @ 01306590 */
      puVar12 = (undefined8 *)FUN_01306718(&local_120,&local_110,(int)lVar13);
      lVar9 = dlsym(uVar6,*puVar12);
      if (lVar9 != 0) break;
      puVar11 = puVar11 + 1;
    } while (lVar8 != 0);
    lVar13 = param_1[0xf];
    puVar11 = (undefined8 *)param_1[0xd];
    param_1[5] = lVar9;
    if ((int)param_1[0xe] == 0) goto LAB_013060f8;
    lVar8 = (long)(int)param_1[0xe] * 8;
    do {
      lVar8 = lVar8 + -8;
      uVar6 = *puVar11;
      local_118 = local_118 & 0xffffffff00000000;
      *local_120 = 0;
      local_110 = "ucol_close";
      local_108 = 10;
                    /* try { // try from 01305dac to 01305dc7 has its CatchHandler @ 01306574 */
      puVar12 = (undefined8 *)FUN_01306718(&local_120,&local_110,(int)lVar13);
      lVar9 = dlsym(uVar6,*puVar12);
      if (lVar9 != 0) break;
      puVar11 = puVar11 + 1;
    } while (lVar8 != 0);
    lVar13 = param_1[0xf];
    puVar11 = (undefined8 *)param_1[0xd];
    param_1[6] = lVar9;
    if ((int)param_1[0xe] == 0) goto LAB_01306104;
    lVar8 = (long)(int)param_1[0xe] * 8;
    do {
      lVar8 = lVar8 + -8;
      uVar6 = *puVar11;
      local_118 = local_118 & 0xffffffff00000000;
      *local_120 = 0;
      local_110 = "ucol_setStrength";
      local_108 = 0x10;
                    /* try { // try from 01305e24 to 01305e3f has its CatchHandler @ 01306558 */
      puVar12 = (undefined8 *)FUN_01306718(&local_120,&local_110,(int)lVar13);
      lVar9 = dlsym(uVar6,*puVar12);
      if (lVar9 != 0) break;
      puVar11 = puVar11 + 1;
    } while (lVar8 != 0);
    lVar13 = param_1[0xf];
    puVar11 = (undefined8 *)param_1[0xd];
    param_1[7] = lVar9;
    if ((int)param_1[0xe] != 0) {
      lVar8 = (long)(int)param_1[0xe] * 8;
      do {
        lVar8 = lVar8 + -8;
        uVar6 = *puVar11;
        local_118 = local_118 & 0xffffffff00000000;
        *local_120 = 0;
        local_110 = "ucol_setAttribute";
        local_108 = 0x11;
                    /* try { // try from 01305e9c to 01305eb7 has its CatchHandler @ 01306550 */
        puVar12 = (undefined8 *)FUN_01306718(&local_120,&local_110,(int)lVar13);
        lVar9 = dlsym(uVar6,*puVar12);
        if (lVar9 != 0) break;
        puVar11 = puVar11 + 1;
      } while (lVar8 != 0);
      lVar13 = param_1[0xf];
      puVar11 = (undefined8 *)param_1[0xd];
      param_1[8] = lVar9;
      if ((int)param_1[0xe] == 0) {
        lVar8 = 0;
      }
      else {
        lVar9 = (long)(int)param_1[0xe] << 3;
        do {
          uVar6 = *puVar11;
          local_118 = local_118 & 0xffffffff00000000;
          *local_120 = 0;
          local_110 = "ucol_strcoll";
          local_108 = 0xc;
                    /* try { // try from 01305f10 to 01305f2b has its CatchHandler @ 01306524 */
          puVar12 = (undefined8 *)FUN_01306718(&local_120,&local_110,(int)lVar13);
          lVar8 = dlsym(uVar6,*puVar12);
          if (lVar8 != 0) break;
          puVar11 = puVar11 + 1;
          lVar9 = lVar9 + -8;
        } while (lVar9 != 0);
      }
      goto LAB_01306118;
    }
  }
  lVar8 = 0;
  param_1[8] = 0;
LAB_01306118:
  local_150 = param_1 + 3;
  local_158 = param_1 + 4;
  local_160 = param_1 + 2;
  local_168 = param_1 + 5;
  param_1[9] = lVar8;
  local_80 = (char *)((long)&uStack_78 + 4);
  uStack_78 = 0;
                    /* try { // try from 01306128 to 01306153 has its CatchHandler @ 01306564 */
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_110,"/builds/master/acrobits/ali/src/Unix/Android/ali_icu_platform.cpp",
               0xa900000041,&local_80,0,uVar6);
  FUN_0121c4d4(&local_80);
  pcVar2 = local_110;
  if (local_110 != (char *)0x0) {
    local_e0 = "%{}";
    local_80 = (char *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    uStack_d8 = 3;
    uStack_98._0_4_ = 3;
    uStack_98._4_4_ = uStack_d4;
    local_90 = (char *)0x0;
    uStack_88 = 0;
    local_a0 = "%{}";
                    /* try { // try from 01306190 to 013061f3 has its CatchHandler @ 0130657c */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    pcVar2 = pcVar2 + 0x40;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(pcVar2,&local_b0);
    uStack_c8._0_4_ = uStack_88;
    uStack_c8._4_4_ = uStack_84;
    uStack_b8 = CONCAT44(uStack_b8._4_4_,0x1a);
    local_c0 = "ali::icu::library::library";
    local_d0 = local_90;
    FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
    FUN_0117dc58(pcVar2,&local_e0);
    pcVar2 = local_110;
    local_90 = (char *)0x0;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,0x13);
    local_d0 = "\nFound version %{}.";
    uStack_88 = 0;
    local_a0 = (char *)0x0;
    uStack_98 = (ulong)uStack_98._4_4_ << 0x20;
    uStack_a8 = uStack_c8;
    local_b0 = "\nFound version %{}.";
                    /* try { // try from 01306224 to 01306283 has its CatchHandler @ 01306578 */
    FUN_0117da1c(&local_90,&local_a0,&local_d0,&local_b0);
    uStack_b8 = CONCAT44(uStack_84,uStack_88);
    pcVar2 = pcVar2 + 0x40;
    local_c0 = local_90;
    FUN_0117db64(pcVar2,&local_c0);
    uVar4 = *(uint *)(param_1 + 0xf);
    uVar3 = -uVar4;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    uStack_78 = uStack_98;
    local_80 = local_a0;
    FUN_0117e344(pcVar2,uVar3,uVar4 >> 0x1f,4,&local_80);
    FUN_0117dc58(pcVar2,&local_d0);
    local_a0 = (char *)*param_1;
    local_90 = "%{}";
    local_80 = "uTransOpen";
    uStack_78._0_4_ = 10;
    uStack_88 = 3;
                    /* try { // try from 013062ac to 013062bf has its CatchHandler @ 0130654c */
    uVar6 = FUN_0108f200(&local_110,&local_80,&local_90,&local_a0);
    local_b0 = (char *)param_1[1];
    local_90 = "%{}";
    uStack_88 = 3;
    local_80 = "uTransTransUChars";
    uStack_78._0_4_ = 0x11;
                    /* try { // try from 013062e4 to 013062f3 has its CatchHandler @ 01306548 */
    uVar6 = FUN_0108f200(uVar6,&local_80,&local_90,&local_b0);
    local_c0 = (char *)*local_160;
    local_90 = "%{}";
    local_80 = "uTransClose";
    uStack_78._0_4_ = 0xb;
    uStack_88 = 3;
                    /* try { // try from 01306320 to 0130632f has its CatchHandler @ 01306544 */
    uVar6 = FUN_0108f200(uVar6,&local_80,&local_90,&local_c0);
    local_d0 = (char *)*local_150;
    uStack_78._0_4_ = 0xb;
    local_80 = "uStrToLower";
    local_90 = "%{}";
    uStack_88 = 3;
                    /* try { // try from 01306354 to 01306363 has its CatchHandler @ 01306540 */
    uVar6 = FUN_0108f200(uVar6,&local_80,&local_90,&local_d0);
    local_e0 = (char *)*local_158;
    local_90 = "%{}";
    local_80 = "uStrToUpper";
    uStack_78._0_4_ = 0xb;
    uStack_88 = 3;
                    /* try { // try from 01306390 to 0130639f has its CatchHandler @ 0130653c */
    uVar6 = FUN_0108f200(uVar6,&local_80,&local_90,&local_e0);
    local_128 = *local_168;
    local_90 = "%{}";
    local_80 = "uColOpen";
    uStack_88 = 3;
    uStack_78._0_4_ = 8;
                    /* try { // try from 013063c8 to 013063d7 has its CatchHandler @ 01306538 */
    uVar6 = FUN_0108f200(uVar6,&local_80,&local_90,&local_128);
    local_130 = param_1[6];
    local_90 = "%{}";
    local_80 = "uColClose";
    uStack_78._0_4_ = 9;
    uStack_88 = 3;
                    /* try { // try from 01306400 to 0130640f has its CatchHandler @ 01306534 */
    uVar6 = FUN_0108f200(uVar6,&local_80,&local_90,&local_130);
    local_138 = param_1[7];
    local_90 = "%{}";
    uStack_88 = 3;
    local_80 = "uColSetStrength";
    uStack_78._0_4_ = 0xf;
                    /* try { // try from 01306434 to 01306443 has its CatchHandler @ 01306530 */
    uVar6 = FUN_0108f200(uVar6,&local_80,&local_90,&local_138);
    local_140 = param_1[8];
    local_90 = "%{}";
    local_80 = "uColSetAttribute";
    uStack_78._0_4_ = 0x10;
    uStack_88 = 3;
                    /* try { // try from 0130646c to 0130647b has its CatchHandler @ 0130652c */
    uVar6 = FUN_0108f200(uVar6,&local_80,&local_90,&local_140);
    local_148 = param_1[9];
    local_90 = "%{}";
    uStack_88 = 3;
    local_80 = "uColStrColl";
    uStack_78 = CONCAT44(uStack_78._4_4_,0xb);
                    /* try { // try from 013064a0 to 013064af has its CatchHandler @ 01306528 */
    FUN_0108f200(uVar6,&local_80,&local_90,&local_148);
  }
LAB_013064b0:
  FUN_0109275c(&local_110);
  FUN_0121c4d4(&local_120);
  return;
}

