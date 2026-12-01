// rea decompile_all
// name: FUN_00fc9f60
// address: 0xfc9f60
// body: available
// range: 0xfc9f60-0xfca09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fc9f60(undefined8 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_e0 [16];
  uint local_d0;
  long local_b0;
  
  uVar1 = 0x1a4;
  if (param_3 != 0) {
    uVar1 = param_3;
  }
  while( true ) {
    while( true ) {
      uVar2 = (*(code *)PTR_open_0141c038)(param_1,param_2 | 0x80000,uVar1);
      if (-1 < (int)uVar2) break;
      piVar4 = (int *)__errno();
      if (*piVar4 != 4) {
        return uVar2;
      }
    }
    if (2 < uVar2) break;
    (*(code *)PTR_close_0141c050)(uVar2);
    FUN_00fb2bac(0x1c,"attempt to open \"%s\" as file descriptor %d",param_1,uVar2);
    iVar3 = (*(code *)PTR_open_0141c038)("/dev/null",param_2,param_3);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  }
  if (param_3 == 0) {
    return uVar2;
  }
  iVar3 = (*(code *)PTR_fstat_0141c0b0)(uVar2,auStack_e0);
  if (iVar3 != 0) {
    return uVar2;
  }
  if (local_b0 != 0) {
    return uVar2;
  }
  if ((local_d0 & 0x1ff) == param_3) {
    return uVar2;
  }
  (*(code *)PTR_fchmod_0141c188)(uVar2,param_3);
  return uVar2;
}

