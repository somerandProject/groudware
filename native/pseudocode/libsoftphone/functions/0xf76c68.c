// rea decompile_all
// name: FUN_00f76c68
// address: 0xf76c68
// body: available
// range: 0xf76c68-0xf76ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf76ddc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f76c68(long param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  stat64 asStack_20b0 [29];
  undefined1 auStack_1030 [4096];
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    uVar3 = FUN_00f7cb4c(param_1 + 0x21);
  }
  else {
    uVar3 = FUN_00f7cb4c(*(undefined8 *)(param_1 + 0x30));
  }
  if ((uVar3 & 1) == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 8);
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 != 0) {
LAB_00f76cc4:
      if ((bVar1 & 1) == 0) {
        param_1 = param_1 + 9;
        uVar3 = (ulong)(bVar1 >> 1);
      }
      else {
        uVar3 = *(ulong *)(param_1 + 0x10);
        param_1 = *(long *)(param_1 + 0x18);
      }
      __strncpy_chk(auStack_1030,param_1,uVar3 + 1,0x1000);
      __strcat_chk(auStack_1030,&DAT_00281d28,0x1000);
      __strcat_chk(auStack_1030,param_2,0x1000);
      goto LAB_00f76d50;
    }
  }
  else if (*(long *)(param_1 + 0x10) != 0) goto LAB_00f76cc4;
  __strcpy_chk(auStack_1030,param_2,0x1000);
LAB_00f76d50:
  FUN_00f76bfc(asStack_20b0[0].__unused + 1);
  iVar2 = stat64((char *)(asStack_20b0[0].__unused + 1),asStack_20b0);
  if (((iVar2 == 0) && ((asStack_20b0[0].st_nlink._1_1_ >> 6 & 1) == 0)) &&
     (iVar2 = unlink((char *)(asStack_20b0[0].__unused + 1)), iVar2 == -1)) {
    uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f76db4 to 00f76dc7 has its CatchHandler @ 00f76de0 */
    FUN_00f1a31c(uVar4,1,"Couldn\'t delete file",0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar4,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  return;
}

