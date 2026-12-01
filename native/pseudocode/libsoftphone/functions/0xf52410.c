// rea decompile_all
// name: FUN_00f52410
// address: 0xf52410
// body: available
// range: 0xf52410-0xf52583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f52410(long param_1)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  float *pfVar8;
  ulong uVar9;
  float fVar10;
  
  plVar2 = operator_new(0x28);
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    lVar5 = param_1 + 0x29;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x38);
  }
                    /* try { // try from 00f5245c to 00f52463 has its CatchHandler @ 00f52584 */
  FUN_00f5f270(plVar2,*(undefined8 *)(param_1 + 0x20),lVar5,*(undefined8 *)(param_1 + 0x68));
  lVar5 = *(long *)(param_1 + 0x48);
  if (*(long *)(param_1 + 0x50) != lVar5) {
    uVar9 = 0;
    do {
      plVar6 = *(long **)(lVar5 + uVar9 * 8);
                    /* try { // try from 00f524a4 to 00f524ab has its CatchHandler @ 00f52598 */
      iVar1 = (**(code **)(*plVar6 + 0xd8))(plVar6);
      if (0 < iVar1) {
        iVar7 = 0;
        do {
                    /* try { // try from 00f524d8 to 00f524e3 has its CatchHandler @ 00f5259c */
          uVar3 = (**(code **)(*plVar6 + 0xe8))(plVar6,iVar7);
          if ((uVar3 & 1) == 0) {
                    /* try { // try from 00f524f0 to 00f5250b has its CatchHandler @ 00f525a0 */
            plVar4 = (long *)(**(code **)(*plVar6 + 0xb0))(plVar6,iVar7);
            FUN_00f5f84c(plVar2,plVar4);
            if (plVar4 != (long *)0x0) {
              (**(code **)(*plVar4 + 8))(plVar4);
            }
            pfVar8 = *(float **)(param_1 + 0xd8);
            if ((pfVar8 != (float *)0x0) &&
               (fVar10 = *pfVar8, *pfVar8 = fVar10 + 300.0, 10000.0 <= fVar10 + 300.0)) {
                    /* try { // try from 00f52548 to 00f5254b has its CatchHandler @ 00f525a0 */
              FUN_00f44c8c(*(undefined8 *)(pfVar8 + 2),*(undefined8 *)(pfVar8 + 4));
              *pfVar8 = 0.0;
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar1 != iVar7);
      }
      lVar5 = *(long *)(param_1 + 0x48);
      uVar9 = (ulong)((int)uVar9 + 1);
    } while (uVar9 < (ulong)(*(long *)(param_1 + 0x50) - lVar5 >> 3));
  }
  FUN_00f5f398(plVar2,0);
                    /* WARNING: Could not recover jumptable at 0x00f52580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 8))(plVar2);
  return;
}

