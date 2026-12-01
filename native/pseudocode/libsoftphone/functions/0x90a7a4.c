// rea decompile_all
// name: FUN_0090a7a4
// address: 0x90a7a4
// body: available
// range: 0x90a7a4-0x90a997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0090a7a4(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  long *local_68;
  char *local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  long *local_40;
  long *local_38;
  
  FUN_00add874(&local_38,*(undefined8 *)(DAT_014693a0 + 0x7e0));
  if (local_38 == (long *)0x0) {
    *param_1 = 0;
  }
  else {
    plVar8 = (long *)local_38[1];
    if (plVar8 != (long *)0x0) {
      *(int *)((long)plVar8 + 0xa4) = *(int *)((long)plVar8 + 0xa4) + 1;
    }
    local_40 = plVar8;
                    /* try { // try from 0090a7f8 to 0090a7ff has its CatchHandler @ 0090a9d8 */
    iVar6 = FUN_0096a62c(plVar8);
    if ((int)plVar8[0x14] - 1U < 2) {
                    /* try { // try from 0090a814 to 0090a81b has its CatchHandler @ 0090a9c4 */
      FUN_0096ea60(plVar8);
    }
    iVar3 = *(int *)((long)plVar8 + 0xa4);
    iVar4 = iVar3 + -1;
    *(int *)((long)plVar8 + 0xa4) = iVar4;
    if (iVar4 == 0 || iVar3 < 1) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
    plVar8 = local_38;
    if ((iVar6 == 4) || (iVar6 == 2)) {
      plVar7 = (long *)local_38[1];
      if (plVar7 != (long *)0x0) {
        *(int *)((long)plVar7 + 0xa4) = *(int *)((long)plVar7 + 0xa4) + 1;
      }
      uStack_58 = 0xc;
      local_60 = "rejectReason";
                    /* try { // try from 0090a87c to 0090a8c7 has its CatchHandler @ 0090a9dc */
      local_40 = plVar7;
      iVar6 = FUN_006b734c(plVar7 + 0xe,&local_60);
      bVar5 = iVar6 != (int)plVar7[0xf];
      lVar1 = 0;
      if (bVar5) {
        lVar1 = plVar7[0xe] + (long)iVar6 * 0x28 + 0x10;
      }
      puVar2 = &DAT_0145a308;
      if (bVar5) {
        puVar2 = (undefined8 *)(lVar1 + 8);
      }
      FUN_0121c350(auStack_50,puVar2,0,0x7fffffff);
                    /* try { // try from 0090a8d0 to 0090a8df has its CatchHandler @ 0090a9c8 */
      (**(code **)(*plVar8 + 0xd0))(plVar8,1,auStack_50);
      FUN_0121c4d4(auStack_50);
      if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 0090a8f8 to 0090a8ff has its CatchHandler @ 0090a9c0 */
        FUN_0096ea60(plVar7);
      }
      iVar6 = *(int *)((long)plVar7 + 0xa4);
      iVar3 = iVar6 + -1;
      *(int *)((long)plVar7 + 0xa4) = iVar3;
      if (iVar3 == 0 || iVar6 < 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
      *param_1 = 0;
    }
    else {
      local_38 = (long *)0x0;
      local_68 = plVar8;
                    /* try { // try from 0090a944 to 0090a953 has its CatchHandler @ 0090a998 */
      FUN_0090aa04(param_1,param_2,&local_68);
      if (local_68 != (long *)0x0) {
        (**(code **)(*local_68 + 8))();
      }
      local_68 = (long *)0xffffffffffffffff;
    }
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
  }
  return;
}

