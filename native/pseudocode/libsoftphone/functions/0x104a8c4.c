// rea decompile_all
// name: FUN_0104a8c4
// address: 0x104a8c4
// body: available
// range: 0x104a8c4-0x104a9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0104a8c4(long *param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  
  uVar3 = param_2 + 7;
  if (-1 < (int)param_2) {
    uVar3 = param_2;
  }
  if (0xe < param_2 + 7) {
    iVar4 = (int)param_1[1];
    iVar2 = (int)uVar3 >> 3;
    if (iVar4 <= iVar2) {
      if (iVar4 == 0) {
        return param_1;
      }
      memset((void *)*param_1,0,(long)iVar4);
      return param_1;
    }
    uVar6 = 0;
    do {
      *(undefined1 *)(*param_1 + uVar6) = *(undefined1 *)(*param_1 + (long)iVar2 + uVar6);
      uVar6 = uVar6 + 1;
    } while (iVar2 + (int)uVar6 != (int)param_1[1]);
    if ((int)uVar6 != (int)param_1[1]) {
      uVar6 = uVar6 & 0xffffffff;
      do {
        *(undefined1 *)(*param_1 + uVar6) = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 != *(uint *)(param_1 + 1));
    }
  }
  param_2 = (int)param_2 % 8;
  if ((param_2 != 0) &&
     (*(char *)*param_1 = *(char *)*param_1 << (ulong)(param_2 & 0x1f), (int)param_1[1] != 1)) {
    lVar5 = 0;
    do {
      pbVar1 = (byte *)(*param_1 + lVar5);
      uVar6 = lVar5 + 2;
      *pbVar1 = *pbVar1 | pbVar1[1] >> (ulong)(8 - param_2 & 0x1f);
      *(char *)(*param_1 + lVar5 + 1) = *(char *)(*param_1 + lVar5 + 1) << (ulong)(param_2 & 0x1f);
      lVar5 = lVar5 + 1;
    } while (uVar6 != *(uint *)(param_1 + 1));
  }
  return param_1;
}

