// rea decompile_all
// name: FUN_00a4e5e0
// address: 0xa4e5e0
// body: available
// range: 0xa4e5e0-0xa4e6b7 inclusive
// range: 0xa4e6bc-0xa4e78f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4e5e0(ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar8 = (ulong)param_3;
      lVar5 = param_2 + 0x10;
      lVar6 = param_1 + 0x10;
      do {
        lVar4 = *(long *)(lVar5 + -0x10);
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
        }
        plVar7 = *(long **)(lVar6 + -0x10);
        *(long *)(lVar6 + -0x10) = lVar4;
        if (plVar7 != (long *)0x0) {
          if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00a4e668 to 00a4e66f has its CatchHandler @ 00a4e6b8 */
            FUN_0096ea60(plVar7);
          }
          iVar1 = *(int *)((long)plVar7 + 0xa4);
          iVar3 = iVar1 + -1;
          *(int *)((long)plVar7 + 0xa4) = iVar3;
          if (iVar3 == 0 || iVar1 < 1) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
        *(undefined4 *)(lVar6 + -8) = *(undefined4 *)(lVar5 + -8);
        FUN_0121cbc8(lVar6,lVar5,0,0x7fffffff);
        lVar5 = lVar5 + 0x20;
        lVar6 = lVar6 + 0x20;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      uVar8 = (ulong)param_3;
      uVar9 = -(ulong)(param_3 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5;
      do {
        lVar5 = *(long *)(param_2 + uVar9 + -0x20);
        if (lVar5 != 0) {
          *(int *)(lVar5 + 0xa4) = *(int *)(lVar5 + 0xa4) + 1;
        }
        lVar6 = param_1 + uVar9;
        plVar7 = *(long **)(lVar6 + -0x20);
        *(long *)(lVar6 + -0x20) = lVar5;
        if (plVar7 != (long *)0x0) {
          if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00a4e750 to 00a4e757 has its CatchHandler @ 00a4e790 */
            FUN_0096ea60(plVar7);
          }
          iVar1 = *(int *)((long)plVar7 + 0xa4);
          iVar3 = iVar1 + -1;
          *(int *)((long)plVar7 + 0xa4) = iVar3;
          if (iVar3 == 0 || iVar1 < 1) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
        *(undefined4 *)(lVar6 + -0x18) = *(undefined4 *)(param_2 + uVar9 + -0x18);
        FUN_0121cbc8(lVar6 + -0x10,param_2 + uVar9 + -0x10,0,0x7fffffff);
        uVar2 = (int)uVar8 - 1;
        uVar8 = (ulong)uVar2;
        param_2 = param_2 - 0x20;
        param_1 = param_1 - 0x20;
      } while (uVar2 != 0);
    }
    return;
  }
  return;
}

