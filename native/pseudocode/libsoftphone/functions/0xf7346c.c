// rea decompile_all
// name: FUN_00f7346c
// address: 0xf7346c
// body: available
// range: 0xf7346c-0xf735c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf735c0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7346c(long param_1,char *param_2,long param_3)

{
  byte *pbVar1;
  byte bVar2;
  size_t sVar3;
  ulong uVar4;
  void *pvVar5;
  char *__dest;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  
  pbVar1 = (byte *)(param_1 + 0x30);
  sVar3 = strlen(param_2);
  FUN_00f21f2c(pbVar1,param_2,sVar3);
  if (param_3 == 0) {
    if (DAT_0146b440 == '\0') {
      pvVar5 = operator_new(0x40);
      if ((*pbVar1 & 1) == 0) {
        lVar8 = param_1 + 0x31;
      }
      else {
        lVar8 = *(long *)(param_1 + 0x40);
      }
                    /* try { // try from 00f73504 to 00f7350b has its CatchHandler @ 00f735d8 */
      FUN_00f769d4(pvVar5,lVar8,*(undefined4 *)(param_1 + 0x28));
      FUN_00f7267c(param_1,pvVar5);
      FUN_00f768f0(pvVar5,0);
      bVar2 = *pbVar1;
      goto joined_r0x00f73528;
    }
    param_3 = FUN_00f7694c();
  }
  FUN_00f7267c(param_1,param_3);
  bVar2 = *pbVar1;
joined_r0x00f73528:
  if ((bVar2 & 1) == 0) {
    uVar4 = FUN_00f7cb4c(param_1 + 0x31);
  }
  else {
    uVar4 = FUN_00f7cb4c(*(undefined8 *)(param_1 + 0x40));
  }
  if ((uVar4 & 1) != 0) {
    return;
  }
  bVar2 = *pbVar1;
  if ((bVar2 & 1) == 0) {
    uVar4 = (ulong)(bVar2 >> 1);
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x38);
  }
  __dest = calloc(uVar4 + 0x14,1);
  if ((bVar2 & 1) == 0) {
    pcVar6 = (char *)(param_1 + 0x31);
  }
  else {
    pcVar6 = *(char **)(param_1 + 0x40);
  }
  pcVar6 = strcpy(__dest,pcVar6);
  strcat(pcVar6," is not a directory");
  uVar7 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f7359c to 00f735ab has its CatchHandler @ 00f735c4 */
  FUN_00f1a31c(uVar7,1,__dest,1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar7,&PTR_PTR_013deb18,FUN_00f1a418);
}

