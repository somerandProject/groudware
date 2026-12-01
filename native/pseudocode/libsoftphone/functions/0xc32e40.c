// rea decompile_all
// name: FUN_00c32e40
// address: 0xc32e40
// body: available
// range: 0xc32e40-0xc32f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c32e40(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  char *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  int local_28;
  undefined1 local_24 [4];
  
  local_30 = (undefined4 *)local_24;
  local_28 = 0;
  local_24[0] = 0;
                    /* try { // try from 00c32e6c to 00c32eef has its CatchHandler @ 00c32f30 */
  FUN_0108f99c(param_3,&local_30,0,0);
  lVar5 = (long)local_28;
  puVar1 = &DAT_002bc31a;
  if (local_30 != (undefined4 *)0x0) {
    puVar1 = local_30;
  }
  iVar4 = local_28 + 1;
  do {
    if (lVar5 == 0) {
      iVar4 = 0;
      break;
    }
    lVar2 = lVar5 + -1;
    lVar5 = lVar5 + -1;
    iVar4 = iVar4 + -1;
    uVar6 = (uint)*(byte *)((long)puVar1 + lVar2);
  } while ((uVar6 == 0x20) || (uVar6 - 9 < 5));
  uVar3 = FUN_0121d9a4(&local_30,iVar4,0x7fffffff);
  FUN_0121cbc8(&local_30,uVar3,0,0x7fffffff);
  local_38 = 8;
  local_40 = "~> %{}\n\n";
                    /* try { // try from 00c32f04 to 00c32f13 has its CatchHandler @ 00c32f2c */
  FUN_00652d10(param_1,&local_40,&local_30);
  FUN_0121c4d4(&local_30);
  return;
}

