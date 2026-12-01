// rea decompile_all
// name: FUN_00f39178
// address: 0xf39178
// body: available
// range: 0xf39178-0xf39373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf39370 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f39178(long param_1,char *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  char *local_1070 [516];
  
  lVar4 = *(long *)(param_1 + 8);
  if (*(char *)(lVar4 + 0x60) != '\0') {
    uVar3 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f392c8 to 00f392db has its CatchHandler @ 00f3937c */
    FUN_00f1a31c(uVar3,1,"Can\'t add extensions after merge has been called",0);
    goto LAB_00f3935c;
  }
  if (param_2 == (char *)0x0) {
    uVar3 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f392ec to 00f392ff has its CatchHandler @ 00f39378 */
    FUN_00f1a31c(uVar3,2,"file cannot be null",0);
    goto LAB_00f3935c;
  }
  plVar6 = (long *)(lVar4 + 0x30);
  plVar8 = (long *)*plVar6;
  if (plVar8 == (long *)0x0) {
LAB_00f39208:
    plVar7 = plVar6;
  }
  else {
    plVar7 = plVar6;
    do {
      uVar1 = FUN_00f78698(lVar4 + 0x40,plVar8[4],param_2);
      lVar5 = 8;
      if ((uVar1 & 1) == 0) {
        lVar5 = 0;
        plVar7 = plVar8;
      }
      plVar8 = *(long **)((long)plVar8 + lVar5);
    } while (plVar8 != (long *)0x0);
    if (plVar7 == plVar6) goto LAB_00f39208;
    uVar1 = FUN_00f78698(lVar4 + 0x40,param_2,plVar7[4]);
    if ((uVar1 & 1) != 0) goto LAB_00f39208;
  }
  lVar4 = *(long *)(param_1 + 8);
  if (plVar7 == (long *)(lVar4 + 0x30)) {
    local_1070[0] = strdup(param_2);
    FUN_00f3a060(lVar4 + 0x28,local_1070,local_1070);
    puVar2 = operator_new(0x1018);
    *puVar2 = &PTR_LAB_013ebb30;
    puVar2[0x202] = 0;
    puVar2[0x201] = 0;
    strncpy((char *)(puVar2 + 1),param_2,0x1000);
    lVar5 = *(long *)(*(long *)(param_1 + 8) + 0x58);
    plVar6 = operator_new(0x18);
    plVar6[1] = lVar5 + 8;
    plVar6[2] = (long)puVar2;
    lVar4 = *(long *)(lVar5 + 8);
    *plVar6 = lVar4;
    *(long **)(lVar4 + 8) = plVar6;
    *(long **)(lVar5 + 8) = plVar6;
    *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 1;
    return;
  }
  local_1070[0] = (char *)CONCAT26(local_1070[0]._6_2_,0x2000000000);
  local_1070[0] = (char *)CONCAT44(local_1070[0]._4_4_,0x656c6946);
  __strncat_chk(local_1070,param_2,0x1000,0x101e);
  __strcat_chk(local_1070," already added",0x101e);
  uVar3 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f3934c to 00f3935b has its CatchHandler @ 00f39374 */
  FUN_00f1a31c(uVar3,1,local_1070,0);
LAB_00f3935c:
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar3,&PTR_PTR_013deb18,FUN_00f1a418);
}

