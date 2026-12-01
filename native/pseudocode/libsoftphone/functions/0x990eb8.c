// rea decompile_all
// name: FUN_00990eb8
// address: 0x990eb8
// body: available
// range: 0x990eb8-0x990ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00990eb8(long *param_1,long *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined1 *puVar10;
  
  uVar6 = (ulong)param_3;
  if (param_1 < param_2) {
    if (param_3 != 0) {
      plVar9 = param_2 + 1;
      do {
        lVar4 = plVar9[-1];
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
        }
        plVar7 = (long *)*param_1;
        *param_1 = lVar4;
        if (plVar7 != (long *)0x0) {
          if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00990f2c to 00990f33 has its CatchHandler @ 00990ffc */
            FUN_0096ea60(plVar7);
          }
          iVar1 = *(int *)((long)plVar7 + 0xa4);
          iVar3 = iVar1 + -1;
          *(int *)((long)plVar7 + 0xa4) = iVar3;
          if (iVar3 == 0 || iVar1 < 1) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
        uVar6 = uVar6 - 1;
        *(char *)(param_1 + 1) = (char)*plVar9;
        param_1 = param_1 + 2;
        plVar9 = plVar9 + 2;
      } while (uVar6 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    uVar5 = -(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 | uVar6 << 4;
    puVar10 = (undefined1 *)((long)param_2 + (uVar5 - 8));
    plVar9 = (long *)(uVar5 + (long)param_1);
    do {
      plVar7 = plVar9 + -2;
      lVar4 = *(long *)(puVar10 + -8);
      if (lVar4 != 0) {
        *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
      }
      plVar8 = (long *)*plVar7;
      *plVar7 = lVar4;
      if (plVar8 != (long *)0x0) {
        if ((int)plVar8[0x14] - 1U < 2) {
                    /* try { // try from 00990fbc to 00990fc3 has its CatchHandler @ 00990ff8 */
          FUN_0096ea60(plVar8);
        }
        iVar1 = *(int *)((long)plVar8 + 0xa4);
        iVar3 = iVar1 + -1;
        *(int *)((long)plVar8 + 0xa4) = iVar3;
        if (iVar3 == 0 || iVar1 < 1) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
      }
      uVar2 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar2;
      *(undefined1 *)(plVar9 + -1) = *puVar10;
      puVar10 = puVar10 + -0x10;
      plVar9 = plVar7;
    } while (uVar2 != 0);
  }
  return;
}

