// rea decompile_all
// name: FUN_00fb77d4
// address: 0xfb77d4
// body: available
// range: 0xfb77d4-0xfb78af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fb77d4(long *param_1)

{
  long lVar1;
  short sVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar4 = *(long *)(*param_1 + 0x18);
  if (lVar4 != 0) {
    (*DAT_0141bc60)(lVar4);
  }
  sVar2 = (short)param_1[0xf];
  if (0 < sVar2) {
    lVar5 = 0;
    lVar6 = 0;
    lVar3 = param_1[0xd];
    do {
      if (((*(ushort *)(lVar3 + lVar5 + 8) & 0x2460) != 0) || (*(int *)(lVar3 + lVar5 + 0x20) != 0))
      {
        FUN_00fdb6ec();
        lVar3 = param_1[0xd];
        sVar2 = (short)param_1[0xf];
      }
      lVar1 = lVar3 + lVar5;
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x38;
      *(undefined2 *)(lVar1 + 8) = 1;
    } while (lVar6 < sVar2);
  }
  if (((*(ushort *)((long)param_1 + 0x8c) >> 8 & 1) != 0) && (*(int *)((long)param_1 + 0x104) != 0))
  {
    *(ushort *)((long)param_1 + 0x8c) = *(ushort *)((long)param_1 + 0x8c) | 8;
  }
  if (lVar4 != 0) {
    (*DAT_0141bc70)(lVar4);
  }
  return 0;
}

