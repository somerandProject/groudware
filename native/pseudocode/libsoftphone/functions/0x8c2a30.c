// rea decompile_all
// name: FUN_008c2a30
// address: 0x8c2a30
// body: available
// range: 0x8c2a30-0x8c2b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c2a30(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  uVar6 = *param_1;
  uVar5 = *param_2;
  uVar1 = (uint)param_2[1];
  if ((int)(uint)param_1[1] <= (int)(uint)param_2[1]) {
    uVar1 = (uint)param_1[1];
  }
  uVar8 = (ulong)uVar1;
  if (uVar6 < uVar5) {
    if (uVar1 != 0) {
      do {
        FUN_01096b64(uVar6,uVar5);
        uVar8 = uVar8 - 1;
        uVar6 = uVar6 + 0x18;
        uVar5 = uVar5 + 0x18;
      } while (uVar8 != 0);
    }
  }
  else if ((uVar6 != uVar5) && (uVar1 != 0)) {
    lVar3 = (long)(int)uVar1 * 0x18 + -0x18;
    lVar7 = uVar6 + lVar3;
    lVar3 = uVar5 + lVar3;
    do {
      FUN_01096b64(lVar7,lVar3);
      uVar1 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar1;
      lVar7 = lVar7 + -0x18;
      lVar3 = lVar3 + -0x18;
    } while (uVar1 != 0);
  }
  iVar2 = (int)param_1[1];
  if (iVar2 != (int)param_2[1]) {
    iVar4 = (int)param_2[1] - iVar2;
    while( true ) {
      iVar4 = iVar4 + 1;
      *(int *)(param_1 + 1) = iVar2 + -1;
                    /* try { // try from 008c2af4 to 008c2af7 has its CatchHandler @ 008c2b1c */
      FUN_01096c14(*param_1 + (long)(iVar2 + -1) * 0x18);
      if (iVar4 == 0) break;
      iVar2 = (int)param_1[1];
    }
  }
  return;
}

