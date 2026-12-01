// rea decompile_all
// name: FUN_011d1c90
// address: 0x11d1c90
// body: available
// range: 0x11d1c90-0x11d1e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11d1e4c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11d1e98 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011d1c90(undefined8 *param_1,undefined4 param_2,int param_3,undefined8 *param_4,int param_5
                 )

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *__s;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar11 = (ulong)uVar2;
  iVar3 = param_5 - param_3;
  iVar4 = 0x3333333 - uVar2;
  if (iVar4 < iVar3) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar2;
  if ((int)uVar2 < 0) {
    uVar7 = uVar2 + 1;
  }
  iVar1 = (int)uVar7 >> 1;
  if (iVar4 <= (int)uVar7 >> 1) {
    iVar1 = iVar4;
  }
  if (iVar3 <= iVar1) {
    iVar3 = iVar1;
  }
  uVar7 = iVar3 + uVar2;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  puVar5 = operator_new__((ulong)uVar7 * 0x28);
  __s = (undefined8 *)*param_1;
  if (uVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    puVar8 = __s;
    puVar9 = puVar5;
    do {
      uVar14 = *puVar8;
      uVar13 = puVar8[3];
      uVar12 = puVar8[2];
      uVar6 = uVar6 + 1;
      uVar10 = puVar8[4];
      puVar9[1] = puVar8[1];
      *puVar9 = uVar14;
      puVar9[3] = uVar13;
      puVar9[2] = uVar12;
      puVar8 = puVar8 + 5;
      puVar9[4] = uVar10;
      puVar9 = puVar9 + 5;
    } while (uVar11 != uVar6);
  }
  iVar3 = *(int *)((long)param_1 + 0xc);
  *param_1 = puVar5;
  *(int *)(param_1 + 1) = (int)uVar6;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  if ((((__s == (undefined8 *)0x0) || (param_4 < __s)) || (__s + (long)(int)uVar2 * 5 <= param_4))
     || (uVar6 = ((long)param_4 - (long)__s >> 3) * -0x3333333333333333, (int)uVar6 < 0)) {
                    /* try { // try from 011d1dc8 to 011d1ddf has its CatchHandler @ 011d1ea0 */
    FUN_011d1754(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 011d1db0 to 011d1dc3 has its CatchHandler @ 011d1e9c */
    FUN_011d1754(param_1,param_2,param_3,puVar5 + (uVar6 & 0xffffffff) * 5,param_5);
  }
  if (uVar2 != 0) {
    puVar5 = (undefined8 *)((long)__s + (long)(int)uVar2 * 0x28 + -0x14);
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      uVar2 = (int)uVar11 - 1;
      uVar11 = (ulong)uVar2;
      *(undefined4 *)(puVar5 + 2) = 0;
      *(undefined8 *)((long)puVar5 + -0xc) = 0;
      *(undefined8 *)((long)puVar5 + -0x14) = 0;
      *(undefined4 *)((long)puVar5 + -4) = 0;
      puVar5 = puVar5 + -5;
    } while (uVar2 != 0);
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)iVar3 * 0x28);
  }
  if (__s == (undefined8 *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

