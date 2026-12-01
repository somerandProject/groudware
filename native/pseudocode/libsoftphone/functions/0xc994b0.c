// rea decompile_all
// name: FUN_00c994b0
// address: 0xc994b0
// body: available
// range: 0xc994b0-0xc99c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00c994b0(ulong param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  char *pcVar4;
  long *plVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  long *local_140;
  undefined8 local_118;
  char *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 *local_f8;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  long local_c0;
  ulong uStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  long local_88;
  undefined8 uStack_80;
  pthread_mutex_t *local_68;
  
  if (*(long *)(param_1 + 0x2b8) == 0) {
    return param_1;
  }
  local_148 = (char *)0x0;
  local_140 = (long *)0x0;
  uVar6 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
  puVar10 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
  plVar2 = local_140;
  if (uVar6 == 0) {
    uVar14 = 0;
LAB_00c9952c:
    uVar12 = (uint)uVar14;
    if (uVar12 != uVar6 && puVar10 != (undefined8 *)0x0) {
      plVar2 = (long *)puVar10[(long)(int)uVar12 * 3 + 2];
      pcVar4 = (char *)0x0;
      if (puVar10[(long)(int)uVar12 * 3 + 1] != 0) {
        pcVar4 = (char *)(puVar10[(long)(int)uVar12 * 3 + 1] + -8);
      }
      if (plVar2 == (long *)0x0) {
        local_140 = (long *)0x0;
        local_148 = pcVar4;
        plVar2 = local_140;
      }
      else {
        FUN_013a0a00(1,plVar2 + 1);
        plVar5 = local_140;
        local_148 = pcVar4;
        if ((local_140 != (long *)0x0) &&
           (plVar1 = local_140 + 1, local_140 = plVar2, iVar7 = FUN_013a0a00(0xffffffff,plVar1),
           plVar2 = local_140, iVar7 == 1)) {
                    /* try { // try from 00c99588 to 00c9958f has its CatchHandler @ 00c99c88 */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          iVar7 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
          plVar2 = local_140;
          if (iVar7 == 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
            plVar2 = local_140;
          }
        }
      }
    }
  }
  else {
    uVar14 = 0;
    puVar15 = puVar10;
    do {
      if ((undefined *)*puVar15 == &DAT_002d583b) goto LAB_00c9952c;
      uVar14 = uVar14 + 1;
      puVar15 = puVar15 + 3;
    } while (uVar6 != uVar14);
  }
  local_140 = plVar2;
                    /* try { // try from 00c995c4 to 00c995c7 has its CatchHandler @ 00c99cc8 */
  uVar6 = FUN_0071fd88(local_148,*(undefined4 *)(param_1 + 0x178));
  plVar2 = local_140;
  if ((local_140 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,local_140 + 1), iVar7 == 1)) {
                    /* try { // try from 00c995f0 to 00c995f7 has its CatchHandler @ 00c99c94 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar7 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar7 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  local_148 = (char *)0x0;
  local_140 = (long *)0x0;
  uVar12 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
  puVar10 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
  plVar2 = local_140;
  if (uVar12 == 0) {
    uVar14 = 0;
LAB_00c99668:
    uVar13 = (uint)uVar14;
    if ((uVar13 != uVar12) && (puVar10 != (undefined8 *)0x0)) {
      plVar2 = (long *)puVar10[(long)(int)uVar13 * 3 + 2];
      pcVar4 = (char *)0x0;
      if (puVar10[(long)(int)uVar13 * 3 + 1] != 0) {
        pcVar4 = (char *)(puVar10[(long)(int)uVar13 * 3 + 1] + -8);
      }
      if (plVar2 == (long *)0x0) {
        local_140 = (long *)0x0;
        local_148 = pcVar4;
        plVar2 = local_140;
      }
      else {
        FUN_013a0a00(1,plVar2 + 1);
        plVar5 = local_140;
        local_148 = pcVar4;
        if ((local_140 != (long *)0x0) &&
           (plVar1 = local_140 + 1, local_140 = plVar2, iVar7 = FUN_013a0a00(0xffffffff,plVar1),
           plVar2 = local_140, iVar7 == 1)) {
                    /* try { // try from 00c996c4 to 00c996cb has its CatchHandler @ 00c99c84 */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          iVar7 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
          plVar2 = local_140;
          if (iVar7 == 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
            plVar2 = local_140;
          }
        }
      }
    }
  }
  else {
    uVar14 = 0;
    puVar15 = puVar10;
    do {
      if ((undefined *)*puVar15 == &DAT_002d583a) goto LAB_00c99668;
      uVar14 = uVar14 + 1;
      puVar15 = puVar15 + 3;
    } while (uVar12 != uVar14);
  }
  local_140 = plVar2;
                    /* try { // try from 00c996fc to 00c996ff has its CatchHandler @ 00c99cb4 */
  iVar7 = FUN_0071e1d4(local_148);
  plVar2 = local_140;
  *(bool *)(param_1 + 0x17e) = 0 < iVar7;
  if ((local_140 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,local_140 + 1), iVar7 == 1)) {
                    /* try { // try from 00c99730 to 00c99737 has its CatchHandler @ 00c99c90 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar7 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar7 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0132b0e0(&local_68,param_1 + 0x1c0);
  iVar7 = *(int *)(param_1 + 0x2f0);
  plVar2 = (long *)(param_1 + 0x2e8);
  if (iVar7 < 1) {
    uVar12 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    do {
      puVar10 = *(undefined8 **)(*plVar2 + uVar14 * 8);
      pvVar8 = (void *)*puVar10;
      if ((int)((ulong)(puVar10[1] - (long)pvVar8) >> 1) < (int)uVar6) {
        if (pvVar8 != (void *)0x0) {
          operator_delete__(pvVar8);
        }
        operator_delete(puVar10);
        *(undefined8 *)(*(long *)(param_1 + 0x2e8) + uVar14 * 8) = 0;
        iVar7 = *(int *)(param_1 + 0x2f0);
      }
      else {
        if (uVar14 != uVar12) {
          *(undefined8 **)(*plVar2 + (long)(int)uVar12 * 8) = puVar10;
          *(undefined8 *)(*plVar2 + uVar14 * 8) = 0;
        }
        uVar12 = uVar12 + 1;
      }
      uVar14 = uVar14 + 1;
    } while ((long)uVar14 < (long)iVar7);
  }
  *(uint *)(param_1 + 0x2f0) = uVar12;
  lVar3 = param_1 + 0x2d8;
  do {
    if (uVar12 == 0) {
                    /* try { // try from 00c9983c to 00c99843 has its CatchHandler @ 00c99d44 */
      puVar10 = operator_new(0x10);
      if (uVar6 == 0) {
        pvVar8 = (void *)0x0;
      }
      else {
                    /* try { // try from 00c9984c to 00c99853 has its CatchHandler @ 00c99d0c */
        pvVar8 = operator_new__(-(ulong)(uVar6 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar6 << 1);
      }
      iVar7 = *(int *)(param_1 + 0x2f4);
      *puVar10 = pvVar8;
      puVar10[1] = (void *)((long)pvVar8 + (long)(int)uVar6 * 2);
      if (iVar7 == 0) {
        local_f8 = puVar10;
                    /* try { // try from 00c99884 to 00c9989b has its CatchHandler @ 00c99cfc */
        FUN_00ca3378(plVar2,0,0,puVar10,1);
      }
      else {
        **(undefined8 **)(param_1 + 0x2e8) = puVar10;
        *(undefined4 *)(param_1 + 0x2f0) = 1;
      }
      local_f8 = (undefined8 *)0xffffffffffffffff;
    }
                    /* try { // try from 00c998a8 to 00c998bf has its CatchHandler @ 00c99d44 */
    FUN_00ca3af4(lVar3,*(int *)(param_1 + 0x2e0) + 1);
    FUN_00ca3af4(lVar3,*(int *)(param_1 + 0x2e0) + 1);
    puVar10 = *(undefined8 **)
               (*(long *)(param_1 + 0x2e8) + (long)*(int *)(param_1 + 0x2f0) * 8 + -8);
    uVar9 = *puVar10;
                    /* try { // try from 00c998ec to 00c998ef has its CatchHandler @ 00c99d40 */
    iVar7 = (**(code **)**(undefined8 **)(param_1 + 0x2d0))
                      (*(undefined8 **)(param_1 + 0x2d0),uVar9,
                       *(int *)(puVar10 + 1) - (int)uVar9 & 0xfffffffe);
    if (iVar7 == 0) {
      lVar11 = (long)*(int *)(param_1 + 0x2f0) + -1;
      local_100 = *(undefined8 *)(*(long *)(param_1 + 0x2e8) + lVar11 * 8);
      *(int *)(param_1 + 0x2f0) = (int)lVar11;
      if (*(int *)(param_1 + 0x2e0) < *(int *)(param_1 + 0x2e4)) {
                    /* try { // try from 00c9981c to 00c9982f has its CatchHandler @ 00c99d2c */
        FUN_00ca3518(lVar3,0,0,local_100,1);
      }
      else {
                    /* try { // try from 00c99954 to 00c99967 has its CatchHandler @ 00c99d2c */
        FUN_00ca3378(lVar3,0,0,local_100,1);
      }
      local_100 = 0xffffffffffffffff;
    }
    else {
      if (iVar7 == 7) break;
      local_110 = "cannot enqueue record buffer";
      local_148 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
      local_140 = (long *)0x3160000004c;
      local_108 = 0x1c;
                    /* try { // try from 00c99914 to 00c99923 has its CatchHandler @ 00c99d3c */
      FUN_00c9b200(iVar7,&local_110,&local_148);
      if (iVar7 != 0) break;
    }
    uVar12 = *(uint *)(param_1 + 0x2f0);
  } while( true );
  uVar6 = *(uint *)(param_1 + 0x2e0);
  while (4 < uVar6) {
    uVar6 = uVar6 - 1;
    iVar7 = *(int *)(param_1 + 0x2f0);
    local_118 = *(undefined8 *)(*(long *)(param_1 + 0x2d8) + (long)(int)uVar6 * 8);
    *(uint *)(param_1 + 0x2e0) = uVar6;
    if (iVar7 == *(int *)(param_1 + 0x2f4)) {
                    /* try { // try from 00c999c8 to 00c999d7 has its CatchHandler @ 00c99d1c */
      FUN_00ca3378(plVar2,(long)iVar7,0,local_118,1);
      uVar6 = *(uint *)(param_1 + 0x2e0);
    }
    else {
      *(undefined8 *)(*(long *)(param_1 + 0x2e8) + (long)iVar7 * 8) = local_118;
      *(int *)(param_1 + 0x2f0) = iVar7 + 1;
    }
    local_118 = 0xffffffffffffffff;
  }
  *(undefined1 *)(param_1 + 0x17d) = 1;
  local_88 = (long)&uStack_80 + 4;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined8 *)(param_1 + 0x300) = 0;
  uStack_80 = 0;
                    /* try { // try from 00c99a04 to 00c99a33 has its CatchHandler @ 00c99cdc */
  uVar9 = FUN_0108f990(0);
  FUN_01092bb8(&local_148,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
               0x3220000004c,&local_88,0,uVar9);
  FUN_0121c4d4(&local_88);
  pcVar4 = local_148;
  if (local_148 != (char *)0x0) {
    local_88 = 0;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    uStack_e8 = 3;
    local_f0 = &DAT_0029b1fb;
    uStack_a8 = CONCAT44(uStack_e4,3);
    local_98 = 0;
    uStack_90 = 0;
    local_b0 = &DAT_0029b1fb;
                    /* try { // try from 00c99a70 to 00c99ad3 has its CatchHandler @ 00c99cec */
    FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
    pcVar4 = pcVar4 + 0x40;
    uStack_b8 = uStack_80;
    local_c0 = local_88;
    FUN_0117db64(pcVar4,&local_c0);
    uStack_d8 = CONCAT44(uStack_8c,uStack_90);
    local_c8 = 0x1a;
    local_d0 = "VoiceUnit: recorder resume";
    local_e0 = local_98;
    FUN_0117d7a0(pcVar4,&local_d0,&local_e0);
    FUN_0117dc58(pcVar4,&local_f0);
  }
  FUN_0109275c(&local_148);
                    /* try { // try from 00c99ae8 to 00c99aef has its CatchHandler @ 00c99cb0 */
  uVar9 = (**(code **)**(undefined8 **)(param_1 + 0x2c0))(*(undefined8 **)(param_1 + 0x2c0),3);
  local_148 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
  local_158 = "cannot start recording";
  local_150 = 0x16;
  local_140 = (long *)0x3260000004c;
                    /* try { // try from 00c99b14 to 00c99b1f has its CatchHandler @ 00c99cac */
  FUN_00c9b200(uVar9,&local_158,&local_148);
  if (*(char *)(param_1 + 0x17e) != '\0') {
    local_148 = (char *)0x0;
    local_140 = (long *)0x0;
    uVar6 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
    puVar10 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
    plVar2 = local_140;
    if (uVar6 == 0) {
      uVar14 = 0;
LAB_00c99b6c:
      uVar12 = (uint)uVar14;
      if ((uVar12 != uVar6) && (puVar10 != (undefined8 *)0x0)) {
        plVar2 = (long *)puVar10[(long)(int)uVar12 * 3 + 2];
        pcVar4 = (char *)0x0;
        if (puVar10[(long)(int)uVar12 * 3 + 1] != 0) {
          pcVar4 = (char *)(puVar10[(long)(int)uVar12 * 3 + 1] + -8);
        }
        if (plVar2 == (long *)0x0) {
          local_140 = (long *)0x0;
          local_148 = pcVar4;
          plVar2 = local_140;
        }
        else {
          FUN_013a0a00(1,plVar2 + 1);
          plVar5 = local_140;
          local_148 = pcVar4;
          if ((local_140 != (long *)0x0) &&
             (plVar1 = local_140 + 1, local_140 = plVar2, iVar7 = FUN_013a0a00(0xffffffff,plVar1),
             plVar2 = local_140, iVar7 == 1)) {
                    /* try { // try from 00c99bc8 to 00c99bcf has its CatchHandler @ 00c99c80 */
            (**(code **)(*plVar5 + 0x10))(plVar5);
            iVar7 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
            plVar2 = local_140;
            if (iVar7 == 1) {
              (**(code **)(*plVar5 + 8))(plVar5);
              plVar2 = local_140;
            }
          }
        }
      }
    }
    else {
      uVar14 = 0;
      puVar15 = puVar10;
      do {
        if ((undefined *)*puVar15 == &DAT_002d583a) goto LAB_00c99b6c;
        uVar14 = uVar14 + 1;
        puVar15 = puVar15 + 3;
      } while (uVar6 != uVar14);
    }
    local_140 = plVar2;
                    /* try { // try from 00c99c00 to 00c99c03 has its CatchHandler @ 00c99c98 */
    FUN_0071e328(local_148);
    plVar2 = local_140;
    if ((local_140 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,local_140 + 1), iVar7 == 1))
    {
                    /* try { // try from 00c99c28 to 00c99c2f has its CatchHandler @ 00c99c8c */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      iVar7 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
      if (iVar7 == 1) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
  }
                    /* try { // try from 00c99c58 to 00c99c5b has its CatchHandler @ 00c99ca8 */
  uVar6 = pthread_mutex_unlock(local_68);
  return (ulong)uVar6;
}

