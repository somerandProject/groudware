// rea decompile_all
// name: FUN_0091e1d0
// address: 0x91e1d0
// body: available
// range: 0x91e1d0-0x91e2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0091e1d0(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  int local_38;
  
  if (*param_1 == '\0') {
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar6 = *(long *)(param_1 + 0x48);
                    /* try { // try from 0091e200 to 0091e24f has its CatchHandler @ 0091e318 */
      piVar3 = (int *)FUN_0073a84c(*(long *)(param_1 + 0x40) + 0x10,&PTR_s_customAlert_013cf3b8);
      if (*piVar3 != 1) {
        if (*piVar3 - 1U < 3) {
          FUN_01096c14(piVar3);
        }
        *piVar3 = 1;
        *(int **)(piVar3 + 2) = piVar3 + 5;
        piVar3[4] = 0;
        piVar3[5] = 0;
      }
      FUN_0121c350(auStack_40,piVar3 + 2,0,0x7fffffff);
      if (local_38 != 0) {
                    /* try { // try from 0091e264 to 0091e26b has its CatchHandler @ 0091e300 */
        (**(code **)(**(long **)(lVar6 + 0x38) + 0x78))(*(long **)(lVar6 + 0x38),auStack_40);
      }
      FUN_0121c4d4(auStack_40);
    }
    puVar4 = *(undefined8 **)(param_1 + 0x30);
    if (puVar4 != (undefined8 *)0x0) {
                    /* try { // try from 0091e28c to 0091e28f has its CatchHandler @ 0091e318 */
      (**(code **)*puVar4)(puVar4,**(undefined1 **)(param_1 + 0x38));
    }
  }
  plVar5 = *(long **)(param_1 + 0x40);
  if (plVar5 != (long *)0x0) {
    if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 0091e2a8 to 0091e2af has its CatchHandler @ 0091e310 */
      FUN_0096ea60(plVar5);
    }
    iVar1 = *(int *)((long)plVar5 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar5 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  plVar5 = *(long **)(param_1 + 0x30);
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 0091e2e4 to 0091e2e7 has its CatchHandler @ 0091e314 */
    (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 8);
    param_1[0x30] = '\0';
    param_1[0x31] = '\0';
    param_1[0x32] = '\0';
    param_1[0x33] = '\0';
    param_1[0x34] = '\0';
    param_1[0x35] = '\0';
    param_1[0x36] = '\0';
    param_1[0x37] = '\0';
  }
  return;
}

