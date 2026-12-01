// rea decompile_all
// name: FUN_00f728fc
// address: 0xf728fc
// body: available
// range: 0xf728fc-0xf72a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f728fc(char *param_1,undefined8 *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  char *pcVar7;
  void *pvVar8;
  
  iVar2 = 0x4000;
  if (param_4 != -1) {
    iVar2 = param_4;
  }
  plVar3 = operator_new(0x1028);
                    /* try { // try from 00f72934 to 00f7293b has its CatchHandler @ 00f72a64 */
  FUN_00f72b6c(plVar3,param_1);
  iVar1 = open(param_1,0,0x100);
  *(int *)((long)plVar3 + 0xc) = iVar1;
  if (iVar1 < 0) {
    piVar6 = (int *)__errno();
    iVar2 = *piVar6;
    if (iVar2 == 2) {
      pcVar7 = "File does not exist";
    }
    else if (iVar2 == 0x18) {
      pcVar7 = "Too many open files";
    }
    else if (iVar2 == 0xd) {
      pcVar7 = "File Access denied";
    }
    else {
      pcVar7 = "Could not open file";
    }
  }
  else {
    lVar4 = FUN_00f7c7e8();
    plVar3[2] = lVar4;
    if (lVar4 != -1) {
      plVar3[3] = 0;
      puVar5 = operator_new(0x48);
                    /* try { // try from 00f72974 to 00f7297b has its CatchHandler @ 00f72a58 */
      FUN_00f75590(puVar5,iVar2);
      puVar5[7] = plVar3;
      puVar5[8] = 0;
      puVar5[1] = &PTR_FUN_013eeee8;
      *puVar5 = &PTR_LAB_013eee60;
      *param_2 = puVar5;
      return 1;
    }
    pcVar7 = "fileStat error";
  }
  FUN_00f1a470(param_3,1,pcVar7,0);
  pvVar8 = (void *)plVar3[4];
  if (pvVar8 != (void *)0x0) {
    FUN_00f7c384(pvVar8);
    operator_delete(pvVar8);
  }
  iVar2 = FUN_00f7c3dc(plVar3 + 1);
  if (iVar2 == 0) {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  return 0;
}

