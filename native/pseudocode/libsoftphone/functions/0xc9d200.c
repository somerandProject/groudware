// rea decompile_all
// name: FUN_00c9d200
// address: 0xc9d200
// body: available
// range: 0xc9d200-0xc9d5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c9d200(long param_1)

{
  long *plVar1;
  undefined **ppuVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined **local_d0;
  long *local_c8;
  undefined8 local_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  long local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long local_40;
  undefined8 uStack_38;
  
  local_a8 = (long *)&local_d0;
  uStack_b0 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b1 = 0;
  local_d0 = &PTR_LAB_013e30a0;
  local_c8 = (long *)0x0;
                    /* try { // try from 00c9d238 to 00c9d23f has its CatchHandler @ 00c9d64c */
  FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00c9d250 to 00c9d257 has its CatchHandler @ 00c9d634 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
  }
  if ((((*(char *)(param_1 + 0x17d) == '\0') || (*(char *)(param_1 + 0x17e) == '\0')) ||
      (*(char *)(param_1 + 0x61) == '\0')) || (*(char *)(param_1 + 0x62) != '\0')) {
    local_d0 = (undefined **)0x0;
    local_c8 = (long *)0x0;
    uVar4 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
    puVar9 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
    plVar3 = local_c8;
    if (uVar4 == 0) {
      uVar11 = 0;
LAB_00c9d30c:
      uVar10 = (uint)uVar11;
      if ((uVar10 != uVar4) && (puVar9 != (undefined8 *)0x0)) {
        plVar3 = (long *)puVar9[(long)(int)uVar10 * 3 + 2];
        ppuVar2 = (undefined **)0x0;
        if (puVar9[(long)(int)uVar10 * 3 + 1] != 0) {
          ppuVar2 = (undefined **)(puVar9[(long)(int)uVar10 * 3 + 1] + -8);
        }
        if (plVar3 == (long *)0x0) {
          local_c8 = (long *)0x0;
          local_d0 = ppuVar2;
          plVar3 = local_c8;
        }
        else {
          FUN_013a0a00(1,plVar3 + 1);
          plVar5 = local_c8;
          local_d0 = ppuVar2;
          if ((local_c8 != (long *)0x0) &&
             (plVar1 = local_c8 + 1, local_c8 = plVar3, iVar6 = FUN_013a0a00(0xffffffff,plVar1),
             plVar3 = local_c8, iVar6 == 1)) {
                    /* try { // try from 00c9d368 to 00c9d36f has its CatchHandler @ 00c9d600 */
            (**(code **)(*plVar5 + 0x10))(plVar5);
            iVar6 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
            plVar3 = local_c8;
            if (iVar6 == 1) {
              (**(code **)(*plVar5 + 8))(plVar5);
              plVar3 = local_c8;
            }
          }
        }
      }
    }
    else {
      uVar11 = 0;
      puVar12 = puVar9;
      do {
        if ((undefined *)*puVar12 == &DAT_002d583a) goto LAB_00c9d30c;
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 3;
      } while (uVar4 != uVar11);
    }
    local_c8 = plVar3;
                    /* try { // try from 00c9d430 to 00c9d433 has its CatchHandler @ 00c9d638 */
    FUN_0071e474(local_d0);
    plVar3 = local_c8;
    if ((local_c8 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,local_c8 + 1), iVar6 == 1)) {
                    /* try { // try from 00c9d458 to 00c9d45f has its CatchHandler @ 00c9d608 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar6 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar6 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  else {
    local_d0 = (undefined **)0x0;
    local_c8 = (long *)0x0;
    uVar4 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
    puVar9 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
    plVar3 = local_c8;
    if (uVar4 == 0) {
      uVar11 = 0;
LAB_00c9d39c:
      uVar10 = (uint)uVar11;
      if ((uVar10 != uVar4) && (puVar9 != (undefined8 *)0x0)) {
        plVar3 = (long *)puVar9[(long)(int)uVar10 * 3 + 2];
        ppuVar2 = (undefined **)0x0;
        if (puVar9[(long)(int)uVar10 * 3 + 1] != 0) {
          ppuVar2 = (undefined **)(puVar9[(long)(int)uVar10 * 3 + 1] + -8);
        }
        if (plVar3 == (long *)0x0) {
          local_c8 = (long *)0x0;
          local_d0 = ppuVar2;
          plVar3 = local_c8;
        }
        else {
          FUN_013a0a00(1,plVar3 + 1);
          plVar5 = local_c8;
          local_d0 = ppuVar2;
          if ((local_c8 != (long *)0x0) &&
             (plVar1 = local_c8 + 1, local_c8 = plVar3, iVar6 = FUN_013a0a00(0xffffffff,plVar1),
             plVar3 = local_c8, iVar6 == 1)) {
                    /* try { // try from 00c9d3f8 to 00c9d3ff has its CatchHandler @ 00c9d5fc */
            (**(code **)(*plVar5 + 0x10))(plVar5);
            iVar6 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
            plVar3 = local_c8;
            if (iVar6 == 1) {
              (**(code **)(*plVar5 + 8))(plVar5);
              plVar3 = local_c8;
            }
          }
        }
      }
    }
    else {
      uVar11 = 0;
      puVar12 = puVar9;
      do {
        if ((undefined *)*puVar12 == &DAT_002d583a) goto LAB_00c9d39c;
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 3;
      } while (uVar4 != uVar11);
    }
    local_c8 = plVar3;
                    /* try { // try from 00c9d490 to 00c9d493 has its CatchHandler @ 00c9d61c */
    iVar6 = FUN_0071e1d4(local_d0);
    plVar3 = local_c8;
    if ((local_c8 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,local_c8 + 1), iVar7 == 1)) {
                    /* try { // try from 00c9d4bc to 00c9d4c3 has its CatchHandler @ 00c9d604 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar7 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar7 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    if (iVar6 == 0 && *(int *)(param_1 + 0x184) == 0) {
      local_40 = (long)&uStack_38 + 4;
      uStack_38 = 0;
                    /* try { // try from 00c9d500 to 00c9d52b has its CatchHandler @ 00c9d60c */
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_d0,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0x4310000004c,&local_40,0,uVar8);
      FUN_0121c4d4(&local_40);
      ppuVar2 = local_d0;
      if (local_d0 != (undefined **)0x0) {
        local_40 = 0;
        uStack_38 = uStack_38 & 0xffffffff00000000;
        uStack_98 = 3;
        local_a0 = &DAT_0029b1fb;
        uStack_58 = CONCAT44(uStack_94,3);
        local_50 = 0;
        uStack_48 = 0;
        local_60 = &DAT_0029b1fb;
                    /* try { // try from 00c9d568 to 00c9d5cb has its CatchHandler @ 00c9d620 */
        FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
        ppuVar2 = ppuVar2 + 8;
        uStack_68 = uStack_38;
        local_70 = local_40;
        FUN_0117db64(ppuVar2,&local_70);
        uStack_88 = CONCAT44(uStack_44,uStack_48);
        local_78 = 0x3a;
        local_80 = "VoiceUnit: Restarting because other app stopped recording.";
        local_90 = local_50;
        FUN_0117d7a0(ppuVar2,&local_80,&local_90);
        FUN_0117dc58(ppuVar2,&local_a0);
      }
      FUN_0109275c(&local_d0);
      *(undefined1 *)(param_1 + 0x17e) = 0;
      FUN_00c9a350(param_1);
      FUN_00c98fd0(param_1);
    }
  }
  return;
}

