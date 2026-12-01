// rea decompile_all
// name: FUN_01035548
// address: 0x1035548
// body: available
// range: 0x1035548-0x10356af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01035548(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  ulong uVar7;
  uint local_14;
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  bVar1 = *param_1;
  uVar3 = (ulong)bVar1;
  if (bVar1 != 0) {
    uVar7 = (ulong)(uint)bVar1;
    pbVar4 = &DAT_0027f3d1;
    pbVar6 = param_1;
    do {
      pbVar6 = pbVar6 + 1;
      if ((&DAT_002fed8a)[uVar7] != (&DAT_002fed8a)[*pbVar4]) break;
      uVar7 = (ulong)*pbVar6;
      pbVar4 = pbVar4 + 1;
    } while (*pbVar6 != 0);
    if ((&DAT_002fed8a)[uVar7] == (&DAT_002fed8a)[*pbVar4]) {
      return 0;
    }
    if (bVar1 != 0) {
      pbVar4 = &DAT_0028a8ee;
      uVar7 = uVar3;
      pbVar6 = param_1;
      do {
        pbVar6 = pbVar6 + 1;
        if ((&DAT_002fed8a)[uVar7] != (&DAT_002fed8a)[*pbVar4]) break;
        uVar7 = (ulong)*pbVar6;
        pbVar4 = pbVar4 + 1;
      } while (*pbVar6 != 0);
      goto LAB_01035604;
    }
  }
  uVar7 = 0;
  pbVar4 = &DAT_0028a8ee;
LAB_01035604:
  if ((&DAT_002fed8a)[uVar7] == (&DAT_002fed8a)[*pbVar4]) {
    uVar2 = 1;
  }
  else {
    if (bVar1 == 0) {
      pcVar5 = "incremental";
    }
    else {
      pcVar5 = "incremental";
      pbVar4 = param_1;
      do {
        pbVar4 = pbVar4 + 1;
        if ((&DAT_002fed8a)[uVar3] != (&DAT_002fed8a)[(byte)*pcVar5]) break;
        uVar3 = (ulong)*pbVar4;
        pcVar5 = pcVar5 + 1;
      } while (*pbVar4 != 0);
    }
    if ((&DAT_002fed8a)[uVar3] == (&DAT_002fed8a)[(byte)*pcVar5]) {
      uVar2 = 2;
    }
    else {
      local_14 = 0;
      FUN_00ff06d4(param_1,&local_14);
      uVar2 = 0;
      if (local_14 < 3) {
        uVar2 = local_14 & 0xff;
      }
    }
  }
  return uVar2;
}

