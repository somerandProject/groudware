// rea decompile_all
// name: FUN_00c198d4
// address: 0xc198d4
// body: available
// range: 0xc198d4-0xc199d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c198d4(long param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  
  FUN_0132b680();
  uVar5 = *(uint *)(param_1 + 0xd8);
  uVar3 = *param_2;
  uVar4 = param_2[1];
  if ((int)uVar5 < 1) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    uVar10 = uVar5;
    do {
      uVar7 = uVar10 >> 1;
      iVar2 = uVar7 + uVar8;
      uVar6 = *(uint *)(*(long *)(param_1 + 0xd0) + (long)iVar2 * 0x10 + 4);
      if (uVar6 == uVar4) {
        uVar6 = *(uint *)(*(long *)(param_1 + 0xd0) + (long)iVar2 * 0x10);
        bVar1 = uVar6 != uVar3 && uVar6 < uVar3;
      }
      else {
        bVar1 = (int)uVar6 < (int)uVar4;
      }
      uVar6 = uVar10 + ~uVar7;
      uVar10 = uVar7;
      if (bVar1) {
        uVar8 = iVar2 + 1;
        uVar10 = uVar6;
      }
    } while (0 < (int)uVar10);
  }
  if (((uVar8 == uVar5) ||
      (lVar9 = *(long *)(param_1 + 0xd0), *(uint *)(lVar9 + (long)(int)uVar8 * 0x10 + 4) != uVar4))
     || (*(uint *)(lVar9 + (long)(int)uVar8 * 0x10) != uVar3)) {
    lVar9 = 0;
  }
  else {
    lVar9 = *(long *)(lVar9 + (long)(int)uVar8 * 0x10 + 8);
    if (lVar9 != 0) {
                    /* try { // try from 00c199a8 to 00c199b3 has its CatchHandler @ 00c199d8 */
      FUN_00c1bee8(param_1,param_2);
    }
  }
                    /* try { // try from 00c199bc to 00c199c3 has its CatchHandler @ 00c199f0 */
  FUN_0132b91c(param_1);
  return lVar9;
}

