// rea decompile_all
// name: FUN_006abd44
// address: 0x6abd44
// body: available
// range: 0x6abd44-0x6abfbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6abf74 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6abfbc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006abd44(long *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  void *__s;
  undefined8 *puVar7;
  long lVar8;
  void *pvVar9;
  int iVar10;
  int local_68;
  char *local_60;
  undefined4 local_58;
  
  uVar5 = *(uint *)(param_1 + 1);
  iVar10 = *(int *)(param_2 + 1);
  iVar2 = 0x7ffffff - uVar5;
  if (iVar2 < iVar10) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar4 = uVar5;
  if ((int)uVar5 < 0) {
    uVar4 = uVar5 + 1;
  }
  iVar1 = (int)uVar4 >> 1;
  if (iVar2 <= (int)uVar4 >> 1) {
    iVar1 = iVar2;
  }
  if (iVar10 <= iVar1) {
    iVar10 = iVar1;
  }
  uVar4 = iVar10 + uVar5;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  puVar3 = operator_new__((ulong)uVar4 << 4);
  __s = (void *)*param_1;
  if (uVar5 == 0) {
    iVar10 = 0;
    local_68 = 0;
  }
  else {
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,__s);
    local_68 = 1;
    if (uVar5 != 1) {
      lVar8 = (ulong)uVar5 - 1;
      do {
        __s = (void *)((long)__s + 0x10);
        puVar7 = puVar3 + (long)local_68 * 2;
        *(undefined4 *)(puVar7 + 1) = 0;
        *(undefined1 *)((long)puVar7 + 0xc) = 0;
        *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
        FUN_0121c688(puVar7,__s);
        lVar8 = lVar8 + -1;
        local_68 = local_68 + 1;
      } while (lVar8 != 0);
    }
    __s = (void *)*param_1;
    iVar10 = (int)param_1[1];
  }
  *param_1 = (long)puVar3;
  iVar2 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = local_68;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  pvVar9 = (void *)*param_2;
  uVar5 = (uint)((ulong)((long)pvVar9 - (long)__s) >> 4);
  if (((void *)((long)__s + (long)iVar10 * 0x10) <= pvVar9 || pvVar9 < __s) || __s == (void *)0x0) {
    uVar5 = 0xffffffff;
  }
  uVar4 = *(uint *)(param_2 + 1);
  uVar6 = (ulong)uVar4;
  if ((int)uVar5 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar4 != 0) {
      while( true ) {
        uVar6 = uVar6 - 1;
                    /* try { // try from 006abedc to 006abeeb has its CatchHandler @ 006abfc0 */
        FUN_0121c350(puVar3 + (long)local_68 * 2,pvVar9,0,0x7fffffff);
        local_68 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = local_68;
        if (uVar6 == 0) break;
        puVar3 = (undefined8 *)*param_1;
        pvVar9 = (void *)((long)pvVar9 + 0x10);
      }
    }
  }
  else if (uVar4 != 0) {
    puVar7 = puVar3 + (ulong)uVar5 * 2;
    while( true ) {
      uVar6 = uVar6 - 1;
                    /* try { // try from 006abe98 to 006abea7 has its CatchHandler @ 006abfc4 */
      FUN_0121c350(puVar3 + (long)local_68 * 2,puVar7,0,0x7fffffff);
      local_68 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = local_68;
      if (uVar6 == 0) break;
      puVar3 = (undefined8 *)*param_1;
      puVar7 = puVar7 + 2;
    }
  }
  if (iVar10 != 0) {
    uVar6 = (long)iVar10 - 1;
    pvVar9 = (void *)((long)__s + uVar6 * 0x10);
    FUN_0121c4d4(pvVar9);
    uVar5 = (uint)uVar6;
    while (uVar5 != 0) {
      pvVar9 = (void *)((long)pvVar9 + -0x10);
      FUN_0121c4d4(pvVar9);
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar5;
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 << 4);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

