// rea decompile_all
// name: FUN_010f966c
// address: 0x10f966c
// body: available
// range: 0x10f966c-0x10f99b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010f966c(undefined8 param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 *local_160;
  undefined4 local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_134 [4];
  undefined1 *local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined8 local_11c;
  undefined8 uStack_114;
  undefined2 local_10c [2];
  long local_108;
  undefined8 uStack_100;
  long local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined8 local_e4;
  undefined8 uStack_dc;
  undefined2 local_d4;
  long local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined2 local_9c;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 *local_70;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 *local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  
  local_140 = local_134;
  local_138 = 0;
  local_134[0] = 0;
  local_130 = (undefined1 *)((long)&uStack_128 + 4);
  local_108 = (long)&uStack_100 + 4;
  uStack_128 = 0;
  local_f8 = (long)&uStack_f0 + 4;
  uStack_148 = 0;
  local_150 = 1;
  uStack_14c = 0;
  uStack_114 = 0;
  local_11c = 0;
  uStack_100 = 0;
  local_d0 = (long)&uStack_c8 + 4;
  uStack_f0 = 0;
  local_c0 = (long)&uStack_b8 + 4;
  uStack_c8 = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uVar4 = *(uint *)(param_2 + 0x28);
  uStack_b8 = 0;
  local_98 = (long)&local_90 + 4;
  pbVar8 = (byte *)&DAT_002bc31a;
  if (*(byte **)(param_2 + 0x20) != (byte *)0x0) {
    pbVar8 = *(byte **)(param_2 + 0x20);
  }
  local_120 = 0;
  uVar7 = uVar4;
  if (2 < (int)uVar4) {
    uVar7 = 3;
  }
  uVar9 = (ulong)uVar7;
  local_10c[0] = 0;
  local_e8 = 0;
  local_d4 = 0;
  local_b0 = 0;
  local_9c = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_e4 = local_11c;
  uStack_dc = uStack_114;
  if (uVar7 == 0) {
LAB_010f97b0:
    uVar12 = 0;
    pcVar1 = &DAT_002cdcd4;
    if (2 < (int)uVar4) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar4 != 3) {
      pcVar2 = pcVar1;
    }
    if ((*pcVar2 != '\0') || (*(int *)(param_2 + 8) == 0)) goto LAB_010f9990;
                    /* try { // try from 010f97d4 to 010f97e3 has its CatchHandler @ 010f99b8 */
    FUN_0121cbc8(&local_140,param_2,0,0x7fffffff);
    piVar3 = &DAT_002bc31a;
    if (*(int **)(param_2 + 0x60) != (int *)0x0) {
      piVar3 = *(int **)(param_2 + 0x60);
    }
    if (*(int *)(param_2 + 0x68) == 5) {
      if (*piVar3 == 0x6c667273 && (char)piVar3[1] == 'x') {
        uStack_14c = 1;
      }
      else if (*piVar3 == 0x6c667270 && (char)piVar3[1] == 'x') {
        uStack_14c = 2;
      }
      else {
        if (*piVar3 != 0x616c6572 || (char)piVar3[1] != 'y') goto LAB_010f998c;
        uStack_14c = 3;
      }
    }
    else {
      if (*(int *)(param_2 + 0x68) != 4) goto LAB_010f998c;
      uVar12 = 0;
      if (*piVar3 != 0x74736f68) goto LAB_010f9990;
      uStack_14c = 0;
    }
    iStack_68 = *(int *)(param_2 + 0x18);
    local_48 = 0;
    local_70 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) {
      local_70 = *(undefined4 **)(param_2 + 0x10);
    }
    uStack_58 = CONCAT44(uStack_64,iStack_68);
                    /* try { // try from 010f98c0 to 010f9973 has its CatchHandler @ 010f99b4 */
    local_60 = local_70;
    uVar9 = FUN_01051e1c(&local_48,1,0x100,&local_60,&local_70);
    uVar12 = local_48;
    if (((uVar9 & 1) != 0) && (iStack_68 == 0)) {
      iStack_68 = *(int *)(param_2 + 0x38);
      local_48 = 0;
      local_70 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x30) != (undefined4 *)0x0) {
        local_70 = *(undefined4 **)(param_2 + 0x30);
      }
      local_150 = (undefined4)uVar12;
      uStack_58 = CONCAT44(uStack_64,iStack_68);
      local_60 = local_70;
      uVar9 = FUN_01051de8(&local_48,1,0x7fffffff,&local_60,&local_70);
      if (((uVar9 & 1) != 0) && (iStack_68 == 0)) {
        local_158 = *(undefined4 *)(param_2 + 0x58);
        local_160 = &DAT_002bc31a;
        if (*(undefined4 **)(param_2 + 0x50) != (undefined4 *)0x0) {
          local_160 = *(undefined4 **)(param_2 + 0x50);
        }
        uStack_148 = CONCAT44(uStack_148._4_4_,(int)local_48);
        uVar9 = FUN_010a3ce4(local_10c,&local_160);
        if (((uVar9 & 1) != 0) &&
           (uVar9 = FUN_010f99cc(&local_130,param_2 + 0x40), (uVar9 & 1) != 0)) {
          FUN_010f9ab4(param_1,&local_150);
          uVar12 = 1;
          goto LAB_010f9990;
        }
      }
    }
  }
  else {
    pbVar10 = &DAT_002a81b2;
    do {
      uVar9 = uVar9 - 1;
      bVar5 = *pbVar8;
      bVar6 = *pbVar10;
      uVar7 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar7 = (uint)bVar5;
      }
      uVar11 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar11 = (uint)bVar6;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar11 <= uVar7) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar7 != uVar11) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar8 = pbVar8 + 1, pbVar10 = pbVar10 + 1, uVar9 != 0));
    if (*pcVar2 == '\0') goto LAB_010f97b0;
  }
LAB_010f998c:
  uVar12 = 0;
LAB_010f9990:
  FUN_010f9d48(&local_150);
  return uVar12;
}

