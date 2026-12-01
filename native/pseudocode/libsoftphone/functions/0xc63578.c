// rea decompile_all
// name: FUN_00c63578
// address: 0xc63578
// body: available
// range: 0xc63578-0xc63643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c63578(undefined1 *param_1,undefined1 param_2,undefined1 param_3,long param_4,
                 long *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  uVar2 = *(undefined4 *)(param_4 + 8);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *param_1 = param_2;
  plVar5 = (long *)(param_1 + 0x18);
  *plVar5 = 0;
  lVar6 = param_5[1];
  param_1[1] = param_3;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_013aabb8;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  if ((int)lVar6 != 0) {
    iVar3 = 0;
    param_5 = (long *)*param_5;
    lVar6 = (long)(int)lVar6 * 8 + -8;
                    /* try { // try from 00c635d8 to 00c635eb has its CatchHandler @ 00c63644 */
    while (FUN_00a807b8(plVar5,iVar3,0,param_5,1), lVar6 != 0) {
      while( true ) {
        iVar1 = *(int *)(param_1 + 0x20);
        iVar3 = *(int *)(param_1 + 0x24);
        param_5 = param_5 + 1;
        lVar6 = lVar6 + -8;
        if (iVar1 == iVar3) break;
        lVar4 = *param_5;
        *(long *)(*plVar5 + (long)iVar1 * 8) = lVar4;
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
        }
        *(int *)(param_1 + 0x20) = iVar1 + 1;
        if (lVar6 == 0) {
          return;
        }
      }
    }
  }
  return;
}

