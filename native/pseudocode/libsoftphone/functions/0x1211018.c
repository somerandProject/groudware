// rea decompile_all
// name: FUN_01211018
// address: 0x1211018
// body: available
// range: 0x1211018-0x1211087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_01211018(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  void *__s2;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(param_2 + 1);
  bVar3 = false;
  puVar5 = (undefined4 *)*param_1;
  iVar4 = *(int *)(param_1 + 1);
  __s2 = (void *)*param_2;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  puVar1 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    puVar1 = puVar5;
  }
  if (iVar2 <= iVar4) {
    if (iVar2 == 0) {
      return true;
    }
    iVar4 = memcmp((void *)((long)puVar1 + (long)(iVar4 - iVar2)),__s2,(long)iVar2);
    bVar3 = iVar4 == 0;
  }
  return bVar3;
}

