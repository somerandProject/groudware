// rea decompile_all
// name: FUN_009b4c6c
// address: 0x9b4c6c
// body: available
// range: 0x9b4c6c-0x9b4d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b4c6c(long *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_48;
  uint uStack_44;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (param_2 != 0x1f) {
    uVar4 = 1 << (ulong)(param_2 & 0x1f);
    uVar7 = 0;
    uVar9 = 0;
    if ((int)uVar4 < 2) {
      uVar4 = 1;
    }
    while( true ) {
      local_48 = uVar9 & ~(-1 << (ulong)(param_2 & 0x1f));
      uVar6 = 0;
      if (0 < (int)uVar7) {
        uVar8 = uVar7;
        do {
          uVar5 = uVar8 >> 1;
          iVar2 = uVar5 + uVar6;
          uVar3 = *(uint *)(*param_1 + (long)iVar2 * 8 + 4);
          if (uVar3 == param_2) {
            uVar3 = *(uint *)(*param_1 + (long)iVar2 * 8);
            bVar1 = uVar3 != local_48 && uVar3 < local_48;
          }
          else {
            bVar1 = (int)uVar3 < (int)param_2;
          }
          uVar3 = uVar8 + ~uVar5;
          uVar8 = uVar5;
          if (bVar1) {
            uVar6 = iVar2 + 1;
            uVar8 = uVar3;
          }
        } while (0 < (int)uVar8);
      }
      if (((uVar6 == uVar7) || (*(uint *)(*param_1 + (long)(int)uVar6 * 8 + 4) != param_2)) ||
         (*(uint *)(*param_1 + (long)(int)uVar6 * 8) != local_48)) {
                    /* try { // try from 009b4d7c to 009b4d8b has its CatchHandler @ 009b4da0 */
        uStack_44 = param_2;
        FUN_009b5fcc(param_1,uVar6,0,&local_48);
      }
      uVar9 = uVar9 + 1;
      if (uVar9 == uVar4) break;
      uVar7 = *(uint *)(param_1 + 1);
    }
  }
  return;
}

