// rea decompile_all
// name: FUN_0103f75c
// address: 0x103f75c
// body: available
// range: 0x103f75c-0x103f8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103f75c(long *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)((long)param_1 + 0x2a) == '\0') {
    if ((char)param_1[5] == '\0') {
      iVar5 = 2000;
      iVar2 = 3;
      iVar4 = 1;
    }
    else {
      iVar4 = *(int *)((long)param_1 + 0xc);
      iVar5 = (int)param_1[1];
      iVar2 = (int)param_1[2] + 2;
    }
    iVar5 = iVar5 - (uint)(iVar4 < 3);
    iVar1 = iVar4 + 0xc;
    if (2 < iVar4) {
      iVar1 = iVar4;
    }
    iVar4 = (int)((ulong)((long)iVar5 * -0x51eb851f) >> 0x20);
    *(undefined1 *)((long)param_1 + 0x2a) = 1;
    lVar3 = (long)(((double)(iVar2 + ((iVar4 >> 5) - (iVar4 >> 0x1f)) + iVar5 / 400 +
                             (iVar1 * 0x4ab51 + 0x4ab51) / 10000 +
                            (iVar5 * 0x8ead + 0xa445afc) / 100) + -1524.5) * 86400000.0);
    *param_1 = lVar3;
    if (*(char *)((long)param_1 + 0x29) != '\0') {
      lVar3 = (long)((double)param_1[4] * 1000.0) + lVar3 +
              (long)*(int *)((long)param_1 + 0x14) * 3600000 + (long)(int)param_1[3] * 60000;
      *param_1 = lVar3;
      if (*(char *)((long)param_1 + 0x2b) != '\0') {
        *(undefined2 *)(param_1 + 5) = 0;
        *(undefined1 *)((long)param_1 + 0x2b) = 0;
        *param_1 = lVar3 + (long)*(int *)((long)param_1 + 0x1c) * -60000;
        return;
      }
    }
  }
  return;
}

