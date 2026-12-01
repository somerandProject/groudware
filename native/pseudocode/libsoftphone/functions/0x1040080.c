// rea decompile_all
// name: FUN_01040080
// address: 0x1040080
// body: available
// range: 0x1040080-0x104029b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01040080(long *param_1)

{
  char cVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  
  if ((char)param_1[5] == '\0') {
    if (*(char *)((long)param_1 + 0x2a) == '\0') {
      iVar5 = 2000;
      iVar7 = 1;
      iVar3 = 1;
    }
    else {
      auVar2 = SEXT816(*param_1 + 43200000) * SEXT816(0x636ba875fd33dc87);
      iVar3 = (int)(auVar2._8_8_ >> 0x19) - (auVar2._12_4_ >> 0x1f);
      iVar5 = (int)(((double)iVar3 + -1867216.25) / 36524.25);
      iVar7 = iVar5 + 3;
      if (-1 < iVar5) {
        iVar7 = iVar5;
      }
      iVar3 = ((iVar3 + iVar5) - (iVar7 >> 2)) + 0x5f5;
      iVar6 = (int)(((double)iVar3 + -122.1) / 365.25);
      iVar7 = (int)((ulong)((long)(iVar6 * 0x8ead) * -0x51eb851f) >> 0x20);
      iVar3 = ((iVar7 >> 5) - (iVar7 >> 0x1f)) + iVar3;
      iVar4 = (int)((double)iVar3 / 30.6001);
      iVar7 = -0xd;
      if (iVar4 < 0xe) {
        iVar7 = -1;
      }
      iVar7 = iVar7 + iVar4;
      iVar5 = -0x126c;
      if (iVar7 < 3) {
        iVar5 = -0x126b;
      }
      iVar5 = iVar5 + iVar6;
      iVar3 = iVar3 - (int)((double)iVar4 * 30.6001);
    }
    *(int *)(param_1 + 1) = iVar5;
    *(int *)((long)param_1 + 0xc) = iVar7;
    *(int *)(param_1 + 2) = iVar3;
    *(undefined1 *)(param_1 + 5) = 1;
    cVar1 = *(char *)((long)param_1 + 0x29);
  }
  else {
    cVar1 = *(char *)((long)param_1 + 0x29);
  }
  if (cVar1 == '\0') {
    FUN_0103f75c(param_1);
    auVar2 = SEXT816(*param_1 + 43200000) * SEXT816(0x636ba875fd33dc87);
    dVar8 = (double)((int)(*param_1 + 43200000) +
                    ((int)(auVar2._8_8_ >> 0x19) - (auVar2._12_4_ >> 0x1f)) * -86400000) / 1000.0;
    iVar3 = (int)dVar8;
    *(int *)((long)param_1 + 0x14) = iVar3 / 0xe10;
    *(int *)(param_1 + 3) = (iVar3 % 0xe10) / 0x3c;
    *(undefined1 *)((long)param_1 + 0x29) = 1;
    param_1[4] = (long)((dVar8 - (double)iVar3) + (double)((iVar3 % 0xe10) % 0x3c));
  }
  return;
}

