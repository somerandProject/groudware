// rea decompile_all
// name: FUN_010d7438
// address: 0x10d7438
// body: available
// range: 0x10d7438-0x10d767b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10d762c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d7678 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d7438(long *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  void *__s;
  ulong uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar7 = (ulong)uVar1;
  if (0x2aaaaa9 < (int)uVar1) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar1;
  if ((int)uVar1 < 0) {
    uVar5 = uVar1 + 1;
  }
  iVar8 = (int)uVar5 >> 1;
  if ((int)(0x2aaaaaa - uVar1) <= (int)uVar5 >> 1) {
    iVar8 = 0x2aaaaaa - uVar1;
  }
  if (iVar8 < 2) {
    iVar8 = 1;
  }
  uVar5 = iVar8 + uVar1;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar5 * 0x30);
  __s = (void *)*param_1;
  local_78 = 0;
  if (uVar1 == 0) {
    iVar8 = 0;
    local_78 = 0;
  }
  else {
    lVar6 = (long)__s + 0x20;
    do {
      puVar4 = (undefined8 *)((long)pvVar3 + (long)local_78 * 0x30);
      uVar9 = *(undefined8 *)(lVar6 + -0x16);
      uVar11 = *(undefined8 *)(lVar6 + -0x18);
      uVar10 = *(undefined8 *)(lVar6 + -0x20);
      *(undefined8 *)((long)puVar4 + 0x12) = *(undefined8 *)(lVar6 + -0xe);
      *(undefined8 *)((long)puVar4 + 10) = uVar9;
      puVar4[1] = uVar11;
      *puVar4 = uVar10;
      *(undefined4 *)(puVar4 + 5) = 0;
      *(undefined1 *)((long)puVar4 + 0x2c) = 0;
      puVar4[4] = (undefined1 *)((long)puVar4 + 0x2c);
      FUN_0121c688(puVar4 + 4,lVar6);
      uVar7 = uVar7 - 1;
      lVar6 = lVar6 + 0x30;
      local_78 = local_78 + 1;
    } while (uVar7 != 0);
    __s = (void *)*param_1;
    iVar8 = (int)param_1[1];
  }
  iVar2 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar3;
  *(int *)(param_1 + 1) = local_78;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  if ((((__s == (void *)0x0) || (param_4 < __s)) ||
      ((void *)((long)__s + (long)iVar8 * 0x30) <= param_4)) ||
     (uVar7 = ((long)param_4 - (long)__s >> 4) * -0x5555555555555555, (int)uVar7 < 0)) {
                    /* try { // try from 010d759c to 010d75af has its CatchHandler @ 010d7680 */
    FUN_010d7694(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 010d7588 to 010d7597 has its CatchHandler @ 010d767c */
    FUN_010d7694(param_1,param_2,param_3,(void *)((long)pvVar3 + (uVar7 & 0xffffffff) * 0x30));
  }
  if (iVar8 != 0) {
    uVar7 = (long)iVar8 - 1;
    FUN_0121c4d4((long)__s + uVar7 * 0x30 + 0x20);
    if ((int)uVar7 != 0) {
      lVar6 = (long)__s + uVar7 * 0x30 + -0x10;
      do {
        FUN_0121c4d4(lVar6);
        uVar1 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar1;
        lVar6 = lVar6 + -0x30;
      } while (uVar1 != 0);
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 * 0x30);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

