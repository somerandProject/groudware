// rea decompile_all
// name: FUN_008bd490
// address: 0x8bd490
// body: available
// range: 0x8bd490-0x8bd6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8bd664 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x8bd6ac to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008bd490(long *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  void *__s;
  ulong uVar10;
  int local_68;
  char *local_60;
  undefined4 local_58;
  
  uVar9 = *(uint *)(param_1 + 1);
  uVar10 = (ulong)uVar9;
  if (0x3fffffe < (int)uVar9) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar9;
  if ((int)uVar9 < 0) {
    uVar6 = uVar9 + 1;
  }
  iVar7 = (int)uVar6 >> 1;
  if ((int)(0x3ffffff - uVar9) <= (int)uVar6 >> 1) {
    iVar7 = 0x3ffffff - uVar9;
  }
  if (iVar7 < 2) {
    iVar7 = 1;
  }
  uVar6 = iVar7 + uVar9;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar6 << 5);
  __s = (void *)*param_1;
  local_68 = 0;
  if (uVar9 == 0) {
    iVar7 = 0;
    local_68 = 0;
  }
  else {
    puVar8 = (undefined4 *)((long)__s + 0xc);
    do {
      uVar10 = uVar10 - 1;
      puVar2 = (undefined8 *)((long)pvVar5 + (long)local_68 * 0x20);
      *puVar2 = 0;
      puVar2[1] = 0;
      *puVar2 = *(undefined8 *)(puVar8 + -3);
      *(undefined8 *)(puVar8 + -3) = 0;
      *(undefined4 *)(puVar2 + 1) = puVar8[-1];
      puVar8[-1] = 0;
      uVar3 = *(undefined4 *)((long)puVar2 + 0xc);
      *(undefined4 *)((long)puVar2 + 0xc) = *puVar8;
      *puVar8 = uVar3;
      puVar2[2] = &PTR_LAB_013c94f0;
      puVar1 = puVar8 + 3;
      puVar8 = puVar8 + 8;
      *(undefined4 *)(puVar2 + 3) = *puVar1;
      local_68 = local_68 + 1;
    } while (uVar10 != 0);
    __s = (void *)*param_1;
    iVar7 = (int)param_1[1];
  }
  iVar4 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar5;
  *(int *)(param_1 + 1) = local_68;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  uVar9 = (uint)((ulong)((long)param_4 - (long)__s) >> 5);
  if (((void *)((long)__s + (long)iVar7 * 0x20) <= param_4 || param_4 < __s) || __s == (void *)0x0)
  {
    uVar9 = 0xffffffff;
  }
  if ((int)uVar9 < 0) {
                    /* try { // try from 008bd5ec to 008bd5ff has its CatchHandler @ 008bd6b0 */
    FUN_008bd6c8(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 008bd5d8 to 008bd5e7 has its CatchHandler @ 008bd6b4 */
    FUN_008bd6c8(param_1,param_2,param_3,(void *)((long)pvVar5 + (ulong)uVar9 * 0x20));
  }
  if (iVar7 != 0) {
    uVar10 = (long)iVar7 - 1;
    pvVar5 = (void *)((long)__s + uVar10 * 0x20);
    FUN_006772d4(pvVar5);
    uVar9 = (uint)uVar10;
    while (uVar9 != 0) {
      pvVar5 = (void *)((long)pvVar5 + -0x20);
      FUN_006772d4(pvVar5);
      uVar9 = (int)uVar10 - 1;
      uVar10 = (ulong)uVar9;
    }
  }
  if (iVar4 != 0) {
    memset(__s,0,(long)iVar4 << 5);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

