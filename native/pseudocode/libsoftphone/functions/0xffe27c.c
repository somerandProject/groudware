// rea decompile_all
// name: FUN_00ffe27c
// address: 0xffe27c
// body: available
// range: 0xffe27c-0xffe363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ffe27c(undefined8 *param_1,int *param_2,long *param_3)

{
  byte *pbVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  byte bVar5;
  ulong uVar6;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  uVar6 = (ulong)(*param_2 - 1);
  if (*param_2 < 1) {
    return;
  }
  if (((int)param_3[1] == 1) && (*param_3 == 0)) {
    *(byte *)((long)param_2 + uVar6 * 0x70 + 0x45) =
         *(byte *)((long)param_2 + uVar6 * 0x70 + 0x45) | 1;
    return;
  }
  pbVar1 = (byte *)FUN_00ff4524(*param_1);
  if (pbVar1 != (byte *)0x0) {
    bVar2 = *pbVar1;
    if (bVar2 < 0x5b) {
      if ((bVar2 != 0x22) && (bVar2 != 0x27)) goto LAB_00ffe34c;
    }
    else if (bVar2 != 0x60) {
      if (bVar2 != 0x5b) goto LAB_00ffe34c;
      bVar2 = 0x5d;
    }
    uVar3 = 0;
    uVar4 = 1;
    while( true ) {
      bVar5 = pbVar1[(int)uVar4];
      if ((pbVar1[(int)uVar4] == bVar2) &&
         (uVar4 = (long)(int)uVar4 + 1, bVar5 = bVar2, pbVar1[uVar4] != bVar2)) break;
      pbVar1[uVar3] = bVar5;
      uVar3 = uVar3 + 1;
      uVar4 = (ulong)((int)uVar4 + 1);
    }
    pbVar1[uVar3 & 0xffffffff] = 0;
  }
LAB_00ffe34c:
  *(byte **)(param_2 + uVar6 * 0x1c + 0x1a) = pbVar1;
  return;
}

