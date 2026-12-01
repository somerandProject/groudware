// rea decompile_all
// name: FUN_00ef0798
// address: 0xef0798
// body: available
// range: 0xef0798-0xef08cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef0798(undefined8 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = FUN_00ee1824(param_1,&DAT_002df91c,8);
  iVar4 = FUN_00ee1824(param_1,&DAT_002df960,8);
  sVar1 = FUN_00ee1824(param_1,&DAT_002df967,8);
  iVar5 = FUN_00ee1824(param_1,&DAT_002df960,8);
  sVar2 = FUN_00ee1824(param_1,&DAT_002df967,8);
  iVar4 = iVar4 + (iVar3 / 5) * 3;
  iVar5 = iVar5 + (iVar3 % 5) * 3;
  iVar5 = (int)(short)(&DAT_002df8fc)[iVar5] +
          (((int)(short)(&DAT_002df8fe)[iVar5] - (int)(short)(&DAT_002df8fc)[iVar5]) * 0x199a >>
          0x10) * (int)(short)(sVar2 << 1 | 1);
  *param_2 = ((int)(short)(&DAT_002df8fc)[iVar4] +
             (((int)(short)(&DAT_002df8fe)[iVar4] - (int)(short)(&DAT_002df8fc)[iVar4]) * 0x199a >>
             0x10) * (int)(short)(sVar1 << 1 | 1)) - iVar5;
  param_2[1] = iVar5;
  return;
}

