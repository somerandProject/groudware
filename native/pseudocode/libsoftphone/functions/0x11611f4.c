// rea decompile_all
// name: FUN_011611f4
// address: 0x11611f4
// body: available
// range: 0x11611f4-0x1161443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11613f4 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1161440 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011611f4(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  undefined8 *__s;
  undefined8 *puVar5;
  ulong uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar6 = (ulong)uVar1;
  if (0x2492491 < (int)uVar1) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar4 = uVar1;
  if ((int)uVar1 < 0) {
    uVar4 = uVar1 + 1;
  }
  iVar7 = (int)uVar4 >> 1;
  if ((int)(0x2492492 - uVar1) <= (int)uVar4 >> 1) {
    iVar7 = 0x2492492 - uVar1;
  }
  if (iVar7 < 2) {
    iVar7 = 1;
  }
  uVar4 = iVar7 + uVar1;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar4 * 0x38);
  __s = (undefined8 *)*param_1;
  local_78 = 0;
  if (uVar1 == 0) {
    iVar7 = 0;
    local_78 = 0;
  }
  else {
    do {
      puVar8 = (undefined8 *)((long)pvVar3 + (long)local_78 * 0x38);
      *puVar8 = *__s;
      *(undefined1 *)((long)puVar8 + 0x14) = 0;
      puVar8[1] = (undefined1 *)((long)puVar8 + 0x14);
      *(undefined4 *)(puVar8 + 2) = 0;
      FUN_0121c688(puVar8 + 1,__s + 1);
      puVar5 = __s + 4;
      uVar9 = __s[3];
      uVar6 = uVar6 - 1;
      uVar11 = __s[6];
      uVar10 = __s[5];
      __s = __s + 7;
      puVar8[4] = *puVar5;
      puVar8[3] = uVar9;
      puVar8[6] = uVar11;
      puVar8[5] = uVar10;
      local_78 = local_78 + 1;
    } while (uVar6 != 0);
    __s = (undefined8 *)*param_1;
    iVar7 = *(int *)(param_1 + 1);
  }
  iVar2 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar3;
  *(int *)(param_1 + 1) = local_78;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  if ((((__s == (undefined8 *)0x0) || (param_4 < __s)) || (__s + (long)iVar7 * 7 <= param_4)) ||
     (uVar6 = ((long)param_4 - (long)__s >> 3) * 0x6db6db6db6db6db7, (int)uVar6 < 0)) {
                    /* try { // try from 01161364 to 01161377 has its CatchHandler @ 01161448 */
    FUN_0116145c(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 01161350 to 0116135f has its CatchHandler @ 01161444 */
    FUN_0116145c(param_1,param_2,param_3,(void *)((long)pvVar3 + (uVar6 & 0xffffffff) * 0x38));
  }
  if (iVar7 != 0) {
    uVar6 = (long)iVar7 - 1;
    FUN_0121c4d4(__s + uVar6 * 7 + 1);
    if ((int)uVar6 != 0) {
      puVar5 = __s + uVar6 * 7 + -6;
      do {
        FUN_0121c4d4(puVar5);
        uVar1 = (int)uVar6 - 1;
        uVar6 = (ulong)uVar1;
        puVar5 = puVar5 + -7;
      } while (uVar1 != 0);
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 * 0x38);
  }
  if (__s == (undefined8 *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

