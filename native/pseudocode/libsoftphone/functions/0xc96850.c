// rea decompile_all
// name: FUN_00c96850
// address: 0xc96850
// body: available
// range: 0xc96850-0xc96f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c96850(long param_1)

{
  long *plVar1;
  undefined **ppuVar2;
  long *plVar3;
  uint uVar4;
  bool bVar5;
  long *plVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined **local_1a8;
  long lStack_1a0;
  code *local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined3 uStack_184;
  undefined ***local_180;
  undefined1 auStack_178 [40];
  undefined8 *local_150;
  undefined1 auStack_140 [48];
  char *local_110;
  undefined4 local_108;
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
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  long local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long local_50;
  undefined8 uStack_48;
  
  if ((*(char *)(param_1 + 0x62) == '\0') || (*(char *)(param_1 + 0x61) != '\0')) {
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c96a40 to 00c96a6b has its CatchHandler @ 00c970f0 */
    uVar8 = FUN_0108f990(0);
    FUN_01092c1c(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x1950000004c,&local_50,0,uVar8);
    FUN_0121c4d4(&local_50);
    ppuVar2 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      local_50 = 0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = 0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c96aa8 to 00c96b0b has its CatchHandler @ 00c97104 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar2 = ppuVar2 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar2,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x23;
      local_90 = "VoiceUnit running can\'t initialize.";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar2,&local_90,&local_a0);
      FUN_0117dc58(ppuVar2,&local_b0);
    }
LAB_00c96b0c:
    FUN_0109275c(&local_e0);
    return;
  }
  if (*(char *)(param_1 + 0x60) != '\0') {
    FUN_00c97118(param_1);
  }
  local_b8 = &local_e0;
  uStack_c0 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c1 = 0;
  local_e0 = &PTR_LAB_013e3160;
  local_d8 = (long *)0x0;
                    /* try { // try from 00c968b0 to 00c968b7 has its CatchHandler @ 00c970dc */
  FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_e0);
  if (local_b8 != (undefined ***)0x0) {
                    /* try { // try from 00c968c8 to 00c968cf has its CatchHandler @ 00c970cc */
    (*(code *)(*local_b8)[3])(local_b8,&local_e0);
  }
  local_b8 = &local_e0;
  uStack_c0 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c1 = 0;
  local_e0 = &PTR_LAB_013e30a0;
  local_d8 = (long *)0x0;
                    /* try { // try from 00c968f0 to 00c968f7 has its CatchHandler @ 00c970d8 */
  FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_e0);
  if (local_b8 != (undefined ***)0x0) {
                    /* try { // try from 00c96908 to 00c9690f has its CatchHandler @ 00c970c8 */
    (*(code *)(*local_b8)[3])(local_b8,&local_e0);
  }
  *(undefined1 *)(param_1 + 0x60) = 1;
  switch(*(undefined4 *)(*(long *)(DAT_014693a0 + 0x6b0) + 0x1f0)) {
  case 0:
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c96b24 to 00c96b4f has its CatchHandler @ 00c96f40 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x1ac0000004c,&local_50,0,uVar8);
    FUN_0121c4d4(&local_50);
    if (local_e0 != (undefined **)0x0) {
      local_e8 = 0x22;
      local_f0 = "VoiceUnit: idle, can\'t initialize.";
                    /* try { // try from 00c96b74 to 00c96b7f has its CatchHandler @ 00c96f30 */
      FUN_008b4804(&local_e0,&local_f0);
    }
    goto LAB_00c96b0c;
  case 2:
  case 3:
  case 4:
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c96958 to 00c96983 has its CatchHandler @ 00c970d0 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x1bc0000004c,&local_50,0,uVar8);
    FUN_0121c4d4(&local_50);
    ppuVar2 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      local_50 = 0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = 0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c969c0 to 00c96a23 has its CatchHandler @ 00c970d4 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar2 = ppuVar2 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar2,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x2d;
      local_90 = "VoiceUnit: playback starting, can initialize.";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar2,&local_90,&local_a0);
      FUN_0117dc58(ppuVar2,&local_b0);
    }
    FUN_0109275c(&local_e0);
    bVar5 = false;
    break;
  case 5:
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c96b90 to 00c96bbb has its CatchHandler @ 00c96f3c */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x1b00000004c,&local_50,0,uVar8);
    FUN_0121c4d4(&local_50);
    if (local_e0 != (undefined **)0x0) {
      local_f8 = 0x31;
      local_100 = "VoiceUnit: waiting for telecom, can\'t initialize.";
                    /* try { // try from 00c96be0 to 00c96beb has its CatchHandler @ 00c96f2c */
      FUN_008b4804(&local_e0,&local_100);
    }
    FUN_0109275c(&local_e0);
  case 1:
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c96c00 to 00c96c2b has its CatchHandler @ 00c96f80 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x1b40000004c,&local_50,0,uVar8);
    FUN_0121c4d4(&local_50);
    ppuVar2 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      local_50 = 0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = 0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c96c68 to 00c96ccb has its CatchHandler @ 00c970c4 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar2 = ppuVar2 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar2,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x20;
      local_90 = "VoiceUnit: call, can initialize.";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar2,&local_90,&local_a0);
      FUN_0117dc58(ppuVar2,&local_b0);
    }
    FUN_0109275c(&local_e0);
    bVar5 = true;
    break;
  case 6:
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c96cf4 to 00c96d1f has its CatchHandler @ 00c96f38 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x1c00000004c,&local_50,0,uVar8);
    FUN_0121c4d4(&local_50);
    if (local_e0 != (undefined **)0x0) {
      local_108 = 0x2d;
      local_110 = "VoiceUnit: recorder starting, can initialize.";
                    /* try { // try from 00c96d44 to 00c96d4f has its CatchHandler @ 00c96f28 */
      FUN_008b4804(&local_e0,&local_110);
    }
    FUN_0109275c(&local_e0);
    goto LAB_00c96d58;
  default:
    goto switchD_00c96948_default;
  }
                    /* try { // try from 00c96cd8 to 00c96cdf has its CatchHandler @ 00c96f84 */
  FUN_00c972c4(param_1);
  if (bVar5) {
LAB_00c96d58:
    local_e0 = (undefined **)0x0;
    local_d8 = (long *)0x0;
    uVar4 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
    puVar9 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
    plVar3 = local_d8;
    if (uVar4 == 0) {
      uVar11 = 0;
LAB_00c96da4:
      uVar10 = (uint)uVar11;
      if ((uVar10 != uVar4) && (puVar9 != (undefined8 *)0x0)) {
        plVar3 = (long *)puVar9[(long)(int)uVar10 * 3 + 2];
        ppuVar2 = (undefined **)0x0;
        if (puVar9[(long)(int)uVar10 * 3 + 1] != 0) {
          ppuVar2 = (undefined **)(puVar9[(long)(int)uVar10 * 3 + 1] + -8);
        }
        if (plVar3 == (long *)0x0) {
          local_d8 = (long *)0x0;
          local_e0 = ppuVar2;
          plVar3 = local_d8;
        }
        else {
          FUN_013a0a00(1,plVar3 + 1);
          plVar6 = local_d8;
          local_e0 = ppuVar2;
          if ((local_d8 != (long *)0x0) &&
             (plVar1 = local_d8 + 1, local_d8 = plVar3, iVar7 = FUN_013a0a00(0xffffffff,plVar1),
             plVar3 = local_d8, iVar7 == 1)) {
                    /* try { // try from 00c96e00 to 00c96e07 has its CatchHandler @ 00c96f24 */
            (**(code **)(*plVar6 + 0x10))(plVar6);
            iVar7 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
            plVar3 = local_d8;
            if (iVar7 == 1) {
              (**(code **)(*plVar6 + 8))(plVar6);
              plVar3 = local_d8;
            }
          }
        }
      }
    }
    else {
      uVar11 = 0;
      puVar12 = puVar9;
      do {
        if ((undefined *)*puVar12 == &DAT_002d583e) goto LAB_00c96da4;
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 3;
      } while (uVar4 != uVar11);
    }
    local_d8 = plVar3;
    ppuVar2 = local_e0;
    local_188 = 0;
    uStack_184 = 0;
    local_1a8 = &PTR_LAB_013e2fb8;
    local_180 = &local_1a8;
    local_198 = FUN_00c97c6c;
    uStack_190 = 0;
                    /* try { // try from 00c96e60 to 00c96e6b has its CatchHandler @ 00c96f64 */
    lStack_1a0 = param_1;
    FUN_0073497c(auStack_178,&local_1a8);
                    /* try { // try from 00c96e6c to 00c96e7b has its CatchHandler @ 00c96f48 */
    uVar11 = FUN_007088cc(ppuVar2,auStack_178);
    local_150 = &DAT_013a97e0;
    FUN_0126cb58(auStack_140);
    if (local_180 != (undefined ***)0x0) {
                    /* try { // try from 00c96ea4 to 00c96eab has its CatchHandler @ 00c96f44 */
      (*(code *)(*local_180)[3])(local_180,&local_1a8);
      local_180 = (undefined ***)0x0;
    }
    plVar3 = local_d8;
    if ((local_d8 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,local_d8 + 1), iVar7 == 1)) {
                    /* try { // try from 00c96ed4 to 00c96edb has its CatchHandler @ 00c96f34 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar7 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar7 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    if ((uVar11 & 1) != 0) {
      FUN_00c97d80(param_1);
    }
  }
switchD_00c96948_default:
  return;
}

