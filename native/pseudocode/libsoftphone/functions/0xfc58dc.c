// rea decompile_all
// name: FUN_00fc58dc
// address: 0xfc58dc
// body: available
// range: 0xfc58dc-0xfc5a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00fc58dc(byte *param_1)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  char *pcVar4;
  byte *pbVar5;
  ulong uVar6;
  
  if (param_1 == (byte *)0x0) {
    return false;
  }
  bVar1 = *param_1;
  uVar2 = (ulong)bVar1;
  if (bVar1 != 0) {
    uVar6 = (ulong)(uint)bVar1;
    pbVar3 = &DAT_0026e6aa;
    pbVar5 = param_1;
    do {
      pbVar5 = pbVar5 + 1;
      if ((&DAT_002fed8a)[uVar6] != (&DAT_002fed8a)[*pbVar3]) break;
      uVar6 = (ulong)*pbVar5;
      pbVar3 = pbVar3 + 1;
    } while (*pbVar5 != 0);
    if ((&DAT_002fed8a)[uVar6] == (&DAT_002fed8a)[*pbVar3]) {
      return true;
    }
    if (bVar1 != 0) {
      pcVar4 = "ROWID";
      uVar6 = uVar2;
      pbVar3 = param_1;
      do {
        pbVar3 = pbVar3 + 1;
        if ((&DAT_002fed8a)[uVar6] != (&DAT_002fed8a)[(byte)*pcVar4]) break;
        uVar6 = (ulong)*pbVar3;
        pcVar4 = pcVar4 + 1;
      } while (*pbVar3 != 0);
      goto LAB_00fc598c;
    }
  }
  uVar6 = 0;
  pcVar4 = "ROWID";
LAB_00fc598c:
  if ((&DAT_002fed8a)[uVar6] == (&DAT_002fed8a)[(byte)*pcVar4]) {
    return true;
  }
  if (bVar1 == 0) {
    pbVar3 = &DAT_002b86e5;
  }
  else {
    pbVar3 = &DAT_002b86e5;
    do {
      param_1 = param_1 + 1;
      if ((&DAT_002fed8a)[uVar2] != (&DAT_002fed8a)[*pbVar3]) break;
      uVar2 = (ulong)*param_1;
      pbVar3 = pbVar3 + 1;
    } while (*param_1 != 0);
  }
  return (&DAT_002fed8a)[uVar2] == (&DAT_002fed8a)[*pbVar3];
}

