// rea decompile_all
// name: FUN_00c40208
// address: 0xc40208
// body: available
// range: 0xc40208-0xc402ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c40208(long *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong local_30;
  long *local_28;
  
  uVar2 = *(uint *)(param_1 + 1);
  local_30 = *param_2;
  if ((int)uVar2 < 1) {
    uVar8 = 0;
    if (uVar2 != 0) goto LAB_00c4027c;
  }
  else {
    uVar8 = 0;
    uVar6 = uVar2;
    do {
      uVar3 = uVar6 >> 1;
      uVar7 = (uint)uVar8;
      uVar1 = uVar3 + uVar7;
      bVar4 = *(ulong *)(*param_1 +
                        (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
              local_30;
      if (bVar4) {
        uVar7 = uVar1 + 1;
      }
      uVar8 = (ulong)uVar7;
      uVar6 = uVar6 + ~uVar3;
      if (!bVar4) {
        uVar6 = uVar3;
      }
    } while (0 < (int)uVar6);
    if (uVar7 != uVar2) {
LAB_00c4027c:
      lVar5 = *param_1;
      if (*(ulong *)(lVar5 + (-(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4)) == local_30)
      goto LAB_00c402e4;
    }
  }
  local_28 = (long *)0x0;
  if ((int)uVar2 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00c402a0 to 00c402cb has its CatchHandler @ 00c40300 */
    FUN_00c41234(param_1,uVar8,0,&local_30);
  }
  else {
    FUN_00c41330(param_1,uVar8,0,&local_30);
  }
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  lVar5 = *param_1;
LAB_00c402e4:
  return lVar5 + (long)(int)uVar8 * 0x10 + 8;
}

