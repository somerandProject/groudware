// rea decompile_all
// name: FUN_00c34650
// address: 0xc34650
// body: available
// range: 0xc34650-0xc34787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c34650(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  puVar7 = *(undefined4 **)(param_2 + 8);
  uVar2 = puVar7[-1];
  puVar1 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    puVar1 = puVar7;
  }
  if ((param_3 & 1) == 0) {
    local_80 = "localizable";
    local_78 = 0xb;
    lVar5 = FUN_008f6710(param_2 + 0x20,&local_80);
    if (*(int *)(*(char **)(lVar5 + 8) + -4) == 1) {
      bVar4 = **(char **)(lVar5 + 8) == '1';
    }
    else {
      bVar4 = false;
    }
  }
  else {
    local_70 = "localizable";
    local_68 = 0xb;
    lVar5 = FUN_008f6710(param_2 + 0x20,&local_70);
    if (*(int *)(*(char **)(lVar5 + 8) + -4) == 1) {
      bVar4 = **(char **)(lVar5 + 8) != '0';
    }
    else {
      bVar4 = true;
    }
  }
  local_90 = "context";
  local_88 = 7;
  lVar5 = FUN_008f6710(param_2 + 0x20,&local_90);
  puVar8 = *(undefined4 **)(lVar5 + 8);
  uVar3 = puVar8[-1];
  puVar7 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    puVar7 = puVar8;
  }
  local_60 = puVar1;
  local_58 = uVar2;
  uVar6 = FUN_0121b4a8(&local_60);
  *(bool *)(param_1 + 1) = bVar4;
  *param_1 = uVar6;
                    /* try { // try from 00c34760 to 00c34767 has its CatchHandler @ 00c34788 */
  local_60 = puVar7;
  local_58 = uVar3;
  uVar6 = FUN_0121b4a8(&local_60);
  param_1[2] = uVar6;
  return;
}

