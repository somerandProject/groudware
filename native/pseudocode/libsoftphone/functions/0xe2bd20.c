// rea decompile_all
// name: FUN_00e2bd20
// address: 0xe2bd20
// body: available
// range: 0xe2bd20-0xe2c03b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e2bd20(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  lVar4 = param_2 + 0x20;
  local_90 = "scheme";
  local_88 = 6;
  lVar3 = FUN_008f6710(lVar4,&local_90);
  pcVar5 = *(char **)(lVar3 + 8);
  local_60 = "";
  if (pcVar5 != (char *)0x0) {
    local_60 = pcVar5;
  }
  local_58 = *(undefined4 *)(pcVar5 + -4);
  FUN_0121cc9c(param_1,&local_60);
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0121cbc8(param_1,param_3,0,0x7fffffff);
  }
  local_98 = 4;
  local_a0 = &DAT_002ab026;
  lVar3 = FUN_008f6710(lVar4,&local_a0);
  pcVar5 = *(char **)(lVar3 + 8);
  local_60 = "";
  if (pcVar5 != (char *)0x0) {
    local_60 = pcVar5;
  }
  local_58 = *(undefined4 *)(pcVar5 + -4);
  FUN_0121cc9c(param_1 + 0x20,&local_60);
  plVar1 = (long *)(param_2 + 0x10);
  local_60 = "UserParams";
  local_58 = 10;
  uVar2 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar2 < 0) || (lVar3 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar3 == 0)) {
    lVar3 = FUN_0122c33c();
    iVar9 = *(int *)(lVar3 + 0x28);
  }
  else {
    iVar9 = *(int *)(lVar3 + 0x28);
  }
  if (iVar9 != 0) {
    lVar6 = (long)iVar9 * 8;
    do {
      lVar6 = lVar6 + -8;
      puVar7 = *(undefined8 **)(*(long *)(lVar3 + 0x20) + lVar6);
      puVar8 = (undefined4 *)*puVar7;
      local_68 = puVar8[-1];
      local_70 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_70 = puVar8;
      }
      pcVar5 = (char *)puVar7[1];
      local_60 = "";
      if (pcVar5 != (char *)0x0) {
        local_60 = pcVar5;
      }
      local_58 = *(undefined4 *)(pcVar5 + -4);
      FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00e2bea4 to 00e2beb3 has its CatchHandler @ 00e2c040 */
      FUN_00e3736c(param_1 + 0x30,&local_70,auStack_80);
      FUN_0121c4d4(auStack_80);
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  local_a8 = 4;
  local_b0 = &DAT_0029e439;
  lVar3 = FUN_008f6710(lVar4,&local_b0);
  pcVar5 = *(char **)(lVar3 + 8);
  local_60 = "";
  if (pcVar5 != (char *)0x0) {
    local_60 = pcVar5;
  }
  local_58 = *(undefined4 *)(pcVar5 + -4);
  FUN_0121cc9c(param_1 + 0x40,&local_60);
  local_b8 = 4;
  local_c0 = &DAT_00277c5c;
  lVar4 = FUN_008f6710(lVar4,&local_c0);
  pcVar5 = *(char **)(lVar4 + 8);
  local_60 = "";
  if (pcVar5 != (char *)0x0) {
    local_60 = pcVar5;
  }
  local_58 = *(undefined4 *)(pcVar5 + -4);
  FUN_0121cc9c(param_1 + 0x50,&local_60);
  local_58 = 6;
  local_60 = "Params";
  uVar2 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
    iVar9 = *(int *)(lVar4 + 0x28);
  }
  else {
    iVar9 = *(int *)(lVar4 + 0x28);
  }
  if (iVar9 != 0) {
    lVar3 = (long)iVar9 * 8;
    do {
      lVar3 = lVar3 + -8;
      puVar7 = *(undefined8 **)(*(long *)(lVar4 + 0x20) + lVar3);
      puVar8 = (undefined4 *)*puVar7;
      local_68 = puVar8[-1];
      local_70 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_70 = puVar8;
      }
      pcVar5 = (char *)puVar7[1];
      local_60 = "";
      if (pcVar5 != (char *)0x0) {
        local_60 = pcVar5;
      }
      local_58 = *(undefined4 *)(pcVar5 + -4);
      FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00e2bff8 to 00e2c007 has its CatchHandler @ 00e2c03c */
      FUN_00e3736c(param_1 + 0x60,&local_70,auStack_80);
      FUN_0121c4d4(auStack_80);
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return param_1;
}

