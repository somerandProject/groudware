// rea decompile_all
// name: FUN_00e54908
// address: 0xe54908
// body: available
// range: 0xe54908-0xe54a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e54908(long param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  double local_50;
  int local_48;
  double local_40;
  int local_38;
  
  local_40 = 0.0;
  local_38 = 0;
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xd8) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0xd8);
  }
  FUN_012379c8(&local_40,puVar1);
  bVar2 = false;
  if ((*(int *)(param_1 + 0xe0) != 0) && (local_38 == *(int *)(param_1 + 0xe0))) {
    bVar2 = 0.0 <= local_40;
  }
  local_50 = 0.0;
  local_48 = 0;
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xe8) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0xe8);
  }
  FUN_012379c8(&local_50,puVar1);
  if ((*(int *)(param_1 + 0xf0) == 0) || (local_48 != *(int *)(param_1 + 0xf0))) {
    uVar5 = FUN_01237360();
    *(undefined8 *)(param_1 + 0x70) = uVar5;
  }
  else {
    bVar3 = 0.0 <= local_50;
    if ((bool)(bVar2 & bVar3)) {
      bVar3 = local_40 <= local_50;
      bVar2 = bVar3;
    }
    lVar4 = FUN_01237360();
    *(long *)(param_1 + 0x70) = lVar4;
    if ((bVar3) && (bVar2)) {
      *(long *)(param_1 + 0x70) = lVar4 - (long)((local_50 - local_40) * 1000000.0);
    }
  }
  return;
}

