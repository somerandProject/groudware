// rea decompile_all
// name: FUN_00fef05c
// address: 0xfef05c
// body: available
// range: 0xfef05c-0xfef17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fef05c(int *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte local_4c [12];
  
  if (param_2 < 0x80) {
    iVar3 = 1;
    local_4c[0] = (byte)param_2;
  }
  else if (param_2 >> 0xe == 0) {
    local_4c[1] = (byte)param_2 & 0x7f;
    local_4c[0] = (byte)(param_2 >> 7) | 0x80;
    iVar3 = 2;
  }
  else {
    iVar3 = FUN_00fe9f80(local_4c);
    if (iVar3 < 1) {
      return;
    }
  }
  iVar5 = iVar3;
  do {
    if (*param_1 != 0) {
      return;
    }
    iVar2 = param_1[4] - param_1[6];
    if (iVar5 <= iVar2) {
      iVar2 = iVar5;
    }
    memcpy((void *)(*(long *)(param_1 + 2) + (long)param_1[6]),local_4c + (iVar3 - iVar5),
           (long)iVar2);
    iVar4 = param_1[6] + iVar2;
    param_1[6] = iVar4;
    if (iVar4 == param_1[4]) {
      iVar1 = param_1[5];
      iVar4 = (**(code **)(**(long **)(param_1 + 10) + 0x18))
                        (*(long **)(param_1 + 10),*(long *)(param_1 + 2) + (long)iVar1,iVar4 - iVar1
                         ,*(long *)(param_1 + 8) + (long)iVar1);
      *param_1 = iVar4;
      param_1[5] = 0;
      param_1[6] = 0;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + (long)param_1[4];
    }
    iVar5 = iVar5 - iVar2;
  } while (0 < iVar5);
  return;
}

