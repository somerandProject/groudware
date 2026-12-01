// rea decompile_all
// name: FUN_008bb1a8
// address: 0x8bb1a8
// body: available
// range: 0x8bb1a8-0x8bb307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008bb2b0) */
/* WARNING: Removing unreachable block (ram,0x008bb2c4) */
/* WARNING: Removing unreachable block (ram,0x008bb2e8) */

void FUN_008bb1a8(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 == param_2) {
    *(undefined8 *)(*param_1 + (long)(int)param_2 * 8) = *param_4;
    *param_4 = 0;
    *(uint *)(param_1 + 1) = param_2 + 1;
  }
  else {
    lVar5 = *param_1;
    uVar6 = *param_4;
    *param_4 = 0;
    puVar1 = (undefined8 *)(lVar5 + (long)(int)uVar3 * 8);
    iVar4 = uVar3 + 1;
    uVar7 = puVar1[-1];
    *(int *)(param_1 + 1) = iVar4;
    puVar1[-1] = 0;
    *puVar1 = uVar7;
    if (2 < (int)(iVar4 - param_2)) {
      iVar4 = iVar4 - (int)((long)(int)param_2 + 1);
      iVar2 = uVar3 + ~param_2;
      if (iVar4 <= (int)(uVar3 + ~param_2)) {
        iVar2 = iVar4;
      }
                    /* try { // try from 008bb238 to 008bb23b has its CatchHandler @ 008bb310 */
      FUN_008bb324(lVar5 + ((long)(int)param_2 + 1) * 8,lVar5 + (long)(int)param_2 * 8,iVar2);
      lVar5 = *param_1;
    }
    plVar8 = *(long **)(lVar5 + (long)(int)param_2 * 8);
    *(undefined8 *)(lVar5 + (long)(int)param_2 * 8) = uVar6;
    if ((plVar8 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar4 == 1)) {
                    /* try { // try from 008bb27c to 008bb283 has its CatchHandler @ 008bb30c */
      (**(code **)(*plVar8 + 0x10))(plVar8);
      iVar4 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
      if (iVar4 == 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
  }
  return;
}

