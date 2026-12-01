// rea decompile_all
// name: FUN_0073a5cc
// address: 0x73a5cc
// body: available
// range: 0x73a5cc-0x73a7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0073a5cc(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  int *piVar4;
  long lVar5;
  char *pcVar6;
  char cVar7;
  long *local_90;
  long local_88 [3];
  undefined8 auStack_70 [4];
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  FUN_00739170(local_88,&DAT_0143db90,param_1);
  pcVar6 = *(char **)((long)auStack_70 + *(long *)(local_88[0] + -0x18));
  if ((pcVar6 != (char *)0x0) && (*pcVar6 == '\0')) {
                    /* try { // try from 0073a63c to 0073a643 has its CatchHandler @ 0073a818 */
    plVar3 = (long *)FUN_012a18cc(local_88);
    if (plVar3 != (long *)0x0) {
      *(int *)((long)plVar3 + 0xa4) = *(int *)((long)plVar3 + 0xa4) + 1;
    }
    local_90 = plVar3;
                    /* try { // try from 0073a660 to 0073a69b has its CatchHandler @ 0073a820 */
    piVar4 = (int *)FUN_0073a84c(plVar3 + 2,&PTR_s_notifyUser_013e08c0);
    if (*piVar4 == 4) {
      cVar7 = (char)piVar4[2];
    }
    else {
      if (*piVar4 - 1U < 3) {
        FUN_01096c14(piVar4);
      }
      cVar7 = '\0';
      *(undefined1 *)(piVar4 + 2) = 0;
      *piVar4 = 4;
    }
    if (plVar3 != (long *)0x0) {
      if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 0073a6c0 to 0073a6c7 has its CatchHandler @ 0073a7f0 */
        FUN_0096ea60(plVar3);
      }
      iVar1 = *(int *)((long)plVar3 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar3 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    lVar5 = DAT_014693a0;
    if (cVar7 != '\0') {
                    /* try { // try from 0073a6f8 to 0073a6ff has its CatchHandler @ 0073a810 */
      local_90 = (long *)FUN_012a18cc(local_88);
      if (local_90 != (long *)0x0) {
        *(int *)((long)local_90 + 0xa4) = *(int *)((long)local_90 + 0xa4) + 1;
      }
                    /* try { // try from 0073a718 to 0073a723 has its CatchHandler @ 0073a800 */
      lVar5 = FUN_00906d14(lVar5 + 0x358,&local_90);
      plVar3 = local_90;
      if (local_90 != (long *)0x0) {
        if ((int)local_90[0x14] - 1U < 2) {
                    /* try { // try from 0073a740 to 0073a747 has its CatchHandler @ 0073a7ec */
          FUN_0096ea60(local_90);
        }
        iVar1 = *(int *)((long)plVar3 + 0xa4);
        iVar2 = iVar1 + -1;
        *(int *)((long)plVar3 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
      if (lVar5 != 0) {
        plVar3 = *(long **)(DAT_014693a0 + 0x930);
                    /* try { // try from 0073a774 to 0073a77b has its CatchHandler @ 0073a7f8 */
        local_90 = (long *)FUN_012a18cc(local_88);
        if (local_90 != (long *)0x0) {
          *(int *)((long)local_90 + 0xa4) = *(int *)((long)local_90 + 0xa4) + 1;
        }
                    /* try { // try from 0073a798 to 0073a7a3 has its CatchHandler @ 0073a7f4 */
        (**(code **)(*plVar3 + 0xb0))(plVar3,&local_90);
        plVar3 = local_90;
        if (local_90 != (long *)0x0) {
          if ((int)local_90[0x14] - 1U < 2) {
                    /* try { // try from 0073a7bc to 0073a7c3 has its CatchHandler @ 0073a7e8 */
            FUN_0096ea60(local_90);
          }
          iVar1 = *(int *)((long)plVar3 + 0xa4);
          iVar2 = iVar1 + -1;
          *(int *)((long)plVar3 + 0xa4) = iVar2;
          if (iVar2 == 0 || iVar1 < 1) {
            (**(code **)(*plVar3 + 8))(plVar3);
          }
        }
      }
    }
  }
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  return;
}

