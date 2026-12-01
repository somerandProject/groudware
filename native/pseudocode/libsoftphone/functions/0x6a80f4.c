// rea decompile_all
// name: FUN_006a80f4
// address: 0x6a80f4
// body: available
// range: 0x6a80f4-0x6a8313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6a82c8 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6a8310 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a80f4(long *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  ulong uVar7;
  void *__s;
  long lVar8;
  int iVar9;
  int local_68;
  char *local_60;
  undefined4 local_58;
  
  uVar5 = *(uint *)(param_1 + 1);
  if (0x7fffffe < (int)uVar5) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar4 = uVar5;
  if ((int)uVar5 < 0) {
    uVar4 = uVar5 + 1;
  }
  iVar9 = (int)uVar4 >> 1;
  if ((int)(0x7ffffff - uVar5) <= (int)uVar4 >> 1) {
    iVar9 = 0x7ffffff - uVar5;
  }
  if (iVar9 < 2) {
    iVar9 = 1;
  }
  uVar4 = iVar9 + uVar5;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  puVar3 = operator_new__((ulong)uVar4 << 4);
  __s = (void *)*param_1;
  if (uVar5 == 0) {
    iVar9 = 0;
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
        puVar1 = puVar3 + (long)local_68 * 2;
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined1 *)((long)puVar1 + 0xc) = 0;
        *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
        FUN_0121c688(puVar1,__s);
        lVar8 = lVar8 + -1;
        local_68 = local_68 + 1;
      } while (lVar8 != 0);
    }
    __s = (void *)*param_1;
    iVar9 = (int)param_1[1];
  }
  iVar2 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)puVar3;
  *(int *)(param_1 + 1) = local_68;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  uVar5 = (uint)((ulong)((long)param_4 - (long)__s) >> 4);
  if (((void *)((long)__s + (long)iVar9 * 0x10) <= param_4 || param_4 < __s) || __s == (void *)0x0)
  {
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) {
                    /* try { // try from 006a824c to 006a825f has its CatchHandler @ 006a8314 */
    FUN_006a832c(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 006a8238 to 006a8247 has its CatchHandler @ 006a8318 */
    FUN_006a832c(param_1,param_2,param_3,puVar3 + (ulong)uVar5 * 2);
  }
  if (iVar9 != 0) {
    uVar7 = (long)iVar9 - 1;
    pvVar6 = (void *)((long)__s + uVar7 * 0x10);
    FUN_0121c4d4(pvVar6);
    uVar5 = (uint)uVar7;
    while (uVar5 != 0) {
      pvVar6 = (void *)((long)pvVar6 + -0x10);
      FUN_0121c4d4(pvVar6);
      uVar5 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar5;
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

