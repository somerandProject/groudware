// rea decompile_all
// name: FUN_011c9994
// address: 0x11c9994
// body: available
// range: 0x11c9994-0x11c9a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011c9994(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *local_50;
  undefined4 local_48;
  long local_40;
  undefined4 local_38;
  
  puVar2 = operator_new(0x90);
  *puVar2 = &PTR_LAB_013b4b08;
  FUN_0109b820(puVar2 + 1);
  uVar3 = *param_2;
  lVar1 = param_2[1];
  *puVar2 = &PTR_FUN_013f6d90;
  puVar2[3] = uVar3;
  puVar2[4] = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  local_50 = puVar2 + 5;
  local_48 = 0x40;
  local_38 = 0x40;
  local_40 = param_3;
  FUN_0070e68c(&local_50,&local_40);
  lVar1 = *(long *)(param_3 + 0x48);
  puVar2[0xd] = *(undefined8 *)(param_3 + 0x40);
  puVar2[0xe] = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
                    /* try { // try from 011c9a3c to 011c9a3f has its CatchHandler @ 011c9a60 */
  FUN_011c652c(puVar2 + 0xf,param_3 + 0x50);
  uVar3 = *(undefined8 *)(param_3 + 0x60);
  *param_1 = puVar2;
  puVar2[0x11] = uVar3;
  return;
}

