// rea decompile_all
// name: FUN_00d69c20
// address: 0xd69c20
// body: available
// range: 0xd69c20-0xd69eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd69e90 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd69ee8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d69c20(long *param_1,undefined8 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 *puVar9;
  void *__s;
  ulong uVar10;
  void *pvVar11;
  int local_68;
  char *local_60;
  undefined4 local_58;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar10 = (ulong)uVar3;
  iVar6 = *(int *)(param_2 + 1);
  iVar4 = 0x5555555 - uVar3;
  if (iVar4 < iVar6) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar8 = uVar3;
  if ((int)uVar3 < 0) {
    uVar8 = uVar3 + 1;
  }
  iVar2 = (int)uVar8 >> 1;
  if (iVar4 <= (int)uVar8 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar6 <= iVar2) {
    iVar6 = iVar2;
  }
  uVar8 = iVar6 + uVar3;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar8 * 0x18);
  __s = (void *)*param_1;
  local_68 = 0;
  if (uVar3 == 0) {
    iVar6 = 0;
    local_68 = 0;
  }
  else {
    do {
      puVar9 = (undefined8 *)((long)pvVar5 + (long)local_68 * 0x18);
      *(undefined4 *)(puVar9 + 1) = 0;
      *(undefined1 *)((long)puVar9 + 0xc) = 0;
      *puVar9 = (undefined1 *)((long)puVar9 + 0xc);
      FUN_0121c688(puVar9,__s);
      puVar1 = (undefined2 *)((long)__s + 0x10);
      uVar10 = uVar10 - 1;
      __s = (void *)((long)__s + 0x18);
      *(undefined2 *)(puVar9 + 2) = *puVar1;
      local_68 = local_68 + 1;
    } while (uVar10 != 0);
    __s = (void *)*param_1;
    iVar6 = (int)param_1[1];
  }
  *param_1 = (long)pvVar5;
  iVar4 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = local_68;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  pvVar11 = (void *)*param_2;
  if ((((__s == (void *)0x0) || (pvVar11 < __s)) ||
      ((void *)((long)__s + (long)iVar6 * 0x18) <= pvVar11)) ||
     (uVar10 = ((long)pvVar11 - (long)__s >> 3) * -0x5555555555555555, (int)uVar10 < 0)) {
    uVar3 = *(uint *)(param_2 + 1);
    uVar10 = (ulong)uVar3;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar3 != 0) {
      while( true ) {
        uVar10 = uVar10 - 1;
                    /* try { // try from 00d69dd0 to 00d69ddf has its CatchHandler @ 00d69ef0 */
        FUN_0121c350((void *)((long)pvVar5 + (long)local_68 * 0x18),pvVar11,0,0x7fffffff);
        *(undefined2 *)((long)pvVar5 + (long)local_68 * 0x18 + 0x10) =
             *(undefined2 *)((long)pvVar11 + 0x10);
        local_68 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = local_68;
        if (uVar10 == 0) break;
        pvVar5 = (void *)*param_1;
        pvVar11 = (void *)((long)pvVar11 + 0x18);
      }
    }
  }
  else {
    uVar7 = (ulong)*(uint *)(param_2 + 1);
    if (*(uint *)(param_2 + 1) != 0) {
      pvVar11 = (void *)((long)pvVar5 + (uVar10 & 0xffffffff) * 0x18);
      while( true ) {
        uVar7 = uVar7 - 1;
                    /* try { // try from 00d69d70 to 00d69d7f has its CatchHandler @ 00d69eec */
        FUN_0121c350((void *)((long)pvVar5 + (long)local_68 * 0x18),pvVar11,0,0x7fffffff);
        *(undefined2 *)((long)pvVar5 + (long)local_68 * 0x18 + 0x10) =
             *(undefined2 *)((long)pvVar11 + 0x10);
        local_68 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = local_68;
        if (uVar7 == 0) break;
        pvVar5 = (void *)*param_1;
        pvVar11 = (void *)((long)pvVar11 + 0x18);
      }
    }
  }
  if (iVar6 != 0) {
    uVar10 = (long)iVar6 - 1;
    FUN_0121c4d4((void *)((long)__s + uVar10 * 0x18));
    if ((int)uVar10 != 0) {
      pvVar5 = (void *)((long)__s + uVar10 * 0x18);
      do {
        pvVar5 = (void *)((long)pvVar5 + -0x18);
        FUN_0121c4d4(pvVar5);
        uVar3 = (int)uVar10 - 1;
        uVar10 = (ulong)uVar3;
      } while (uVar3 != 0);
    }
  }
  if (iVar4 != 0) {
    memset(__s,0,(long)iVar4 * 0x18);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

