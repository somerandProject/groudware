// rea decompile_all
// name: FUN_00f592a0
// address: 0xf592a0
// body: available
// range: 0xf592a0-0xf594a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf594a0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f592a0(undefined8 *param_1,long param_2,uint param_3,int param_4)

{
  byte bVar1;
  void *pvVar2;
  void *__s;
  void *pvVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  size_t sVar8;
  size_t __size;
  
  *param_1 = &PTR_FUN_013ed088;
  *(uint *)((long)param_1 + 0xc) = param_3;
  sVar8 = (size_t)(int)param_3;
  *(undefined4 *)(param_1 + 2) = 1;
  param_1[4] = &PTR_LAB_013ed1d0;
  param_1[5] = 0;
  param_1[6] = sVar8;
  if (param_3 == 0) {
    __size = 0;
  }
  else {
    __size = sVar8 << 3;
    pvVar2 = malloc(__size);
    param_1[5] = pvVar2;
    memset(pvVar2,0,__size);
  }
  param_1[4] = &PTR_FUN_013ed1a0;
  pvVar2 = calloc(sVar8,8);
  param_1[7] = pvVar2;
  __s = calloc(sVar8,4);
  param_1[8] = __s;
  pvVar3 = calloc(sVar8,4);
  param_1[9] = pvVar3;
  pvVar3 = calloc(sVar8,4);
  param_1[10] = pvVar3;
  pvVar3 = calloc(sVar8,8);
  param_1[0xc] = pvVar3;
  memset(pvVar2,0,__size);
  sVar8 = sVar8 << 2;
  memset(__s,0,sVar8);
  memset((void *)param_1[9],0,sVar8);
  memset((void *)param_1[10],0,sVar8);
  memset((void *)param_1[0xc],0,sVar8);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xd] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_1[6] == 0) {
    uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f59478 to 00f5948b has its CatchHandler @ 00f594a4 */
    FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
                    /* try { // try from 00f5948c to 00f594a3 has its CatchHandler @ 00f594b4 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar4,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  *(long *)param_1[5] = param_2;
                    /* try { // try from 00f59400 to 00f59417 has its CatchHandler @ 00f594b4 */
  uVar4 = FUN_00f756e4();
  bVar1 = (**(code **)(*(long *)(param_2 + 8) + 0x18))((long *)(param_2 + 8),uVar4);
  piVar5 = (int *)param_1[8];
  *(byte *)(param_1 + 0xe) = bVar1 & 1;
  *piVar5 = param_4;
  if (1 < (int)param_3) {
    lVar6 = (ulong)param_3 - 1;
    iVar7 = param_4;
    do {
      piVar5 = piVar5 + 1;
      iVar7 = iVar7 * param_4;
      lVar6 = lVar6 + -1;
      *piVar5 = iVar7;
    } while (lVar6 != 0);
  }
  return;
}

