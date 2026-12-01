// rea decompile_all
// name: FUN_00a5b1ac
// address: 0xa5b1ac
// body: available
// range: 0xa5b1ac-0xa5b363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a5b1ac(long *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  
  lVar7 = param_1[2];
  lVar4 = lVar7;
  while (lVar4 != 0) {
    (**(code **)(*param_1 + 0xa0))(param_1);
    if ((int)param_1[8] == 0) {
      plVar5 = (long *)param_1[2];
      param_1[2] = 0;
      if (plVar5 == (long *)0x0) break;
      if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 00a5b31c to 00a5b323 has its CatchHandler @ 00a5b364 */
        FUN_0096ea60(plVar5);
      }
LAB_00a5b324:
      iVar3 = *(int *)((long)plVar5 + 0xa4);
      iVar1 = iVar3 + -1;
      *(int *)((long)plVar5 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar3 < 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
    else {
      lVar4 = *(long *)param_1[7];
      if (lVar4 != 0) {
        *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
      }
      plVar5 = (long *)param_1[2];
      param_1[2] = lVar4;
      if (plVar5 != (long *)0x0) {
        if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 00a5b224 to 00a5b22b has its CatchHandler @ 00a5b36c */
          FUN_0096ea60(plVar5);
        }
        iVar3 = *(int *)((long)plVar5 + 0xa4);
        iVar1 = iVar3 + -1;
        *(int *)((long)plVar5 + 0xa4) = iVar1;
        if (iVar1 == 0 || iVar3 < 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
      plVar5 = (long *)param_1[7];
      uVar2 = (int)param_1[8] - 1;
      uVar8 = (ulong)uVar2;
      if (uVar2 == 0) {
        iVar3 = 0;
      }
      else {
        do {
          lVar4 = plVar5[1];
          if (lVar4 != 0) {
            *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
          }
          plVar6 = (long *)*plVar5;
          *plVar5 = lVar4;
          if (plVar6 != (long *)0x0) {
            if ((int)plVar6[0x14] - 1U < 2) {
                    /* try { // try from 00a5b2a0 to 00a5b2a7 has its CatchHandler @ 00a5b370 */
              FUN_0096ea60(plVar6);
            }
            iVar3 = *(int *)((long)plVar6 + 0xa4);
            iVar1 = iVar3 + -1;
            *(int *)((long)plVar6 + 0xa4) = iVar1;
            if (iVar1 == 0 || iVar3 < 1) {
              (**(code **)(*plVar6 + 8))(plVar6);
            }
          }
          uVar8 = uVar8 - 1;
          plVar5 = plVar5 + 1;
        } while (uVar8 != 0);
        plVar5 = (long *)param_1[7];
        iVar3 = (int)param_1[8] + -1;
      }
      plVar5 = (long *)plVar5[iVar3];
      *(int *)(param_1 + 8) = iVar3;
      if (plVar5 != (long *)0x0) {
        if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 00a5b2f4 to 00a5b2fb has its CatchHandler @ 00a5b368 */
          FUN_0096ea60(plVar5);
        }
        goto LAB_00a5b324;
      }
    }
    lVar4 = param_1[2];
  }
  return lVar7 != 0;
}

