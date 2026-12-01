// rea decompile_all
// name: FUN_00a906ec
// address: 0xa906ec
// body: available
// range: 0xa906ec-0xa9080f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a906ec(undefined8 *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar1 = *param_1;
  plVar2 = (long *)param_1[1];
  if (plVar2 != (long *)0x0) {
    *(int *)((long)plVar2 + 0xa4) = *(int *)((long)plVar2 + 0xa4) + 1;
  }
  uVar8 = param_1[2];
  uVar3 = *(undefined4 *)(param_1 + 3);
                    /* try { // try from 00a9072c to 00a90733 has its CatchHandler @ 00a90818 */
  puVar6 = operator_new(0x28);
  if (plVar2 == (long *)0x0) {
    uVar8 = param_1[2];
    puVar6[2] = 0;
    puVar6[3] = uVar8;
    *puVar6 = &PTR_LAB_013d5348;
    puVar6[1] = uVar1;
    *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_1 + 3);
  }
  else {
    lVar5 = plVar2[0x14];
    iVar7 = *(int *)((long)plVar2 + 0xa4);
    *puVar6 = &PTR_LAB_013d5348;
    puVar6[1] = uVar1;
    iVar7 = iVar7 + 2;
    *(undefined4 *)(puVar6 + 4) = uVar3;
    puVar6[2] = plVar2;
    puVar6[3] = uVar8;
    *(int *)((long)plVar2 + 0xa4) = iVar7;
    if ((int)lVar5 - 1U < 2) {
                    /* try { // try from 00a90778 to 00a9077f has its CatchHandler @ 00a90814 */
      FUN_0096ea60(plVar2);
      iVar7 = *(int *)((long)plVar2 + 0xa4);
    }
    *(int *)((long)plVar2 + 0xa4) = iVar7 + -1;
    if (iVar7 + -1 == 0 || iVar7 < 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
    if ((int)plVar2[0x14] - 1U < 2) {
                    /* try { // try from 00a907b0 to 00a907b7 has its CatchHandler @ 00a90810 */
      FUN_0096ea60(plVar2);
    }
    iVar7 = *(int *)((long)plVar2 + 0xa4);
    iVar4 = iVar7 + -1;
    *(int *)((long)plVar2 + 0xa4) = iVar4;
    if (iVar4 == 0 || iVar7 < 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  return puVar6;
}

