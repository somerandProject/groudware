// rea decompile_all
// name: FUN_00852d58
// address: 0x852d58
// body: available
// range: 0x852d58-0x852fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x852fa8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00852d58(ulong *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 *puVar7;
  void *pvVar8;
  ulong uVar9;
  void *pvVar10;
  int iVar11;
  void *local_70;
  int local_68;
  uint local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = (uint)param_1[1];
  uVar9 = (ulong)uVar2;
  iVar11 = (int)param_2[1];
  iVar3 = 0x3333333 - uVar2;
  if (iVar3 < iVar11) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar2;
  if ((int)uVar2 < 0) {
    uVar6 = uVar2 + 1;
  }
  iVar1 = (int)uVar6 >> 1;
  if (iVar3 <= (int)uVar6 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar11 <= iVar1) {
    iVar11 = iVar1;
  }
  uVar6 = iVar11 + uVar2;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar6 * 0x28);
  pvVar8 = (void *)*param_1;
  local_68 = 0;
  local_70 = pvVar4;
  local_64 = uVar6;
  if (uVar2 == 0) {
    local_68 = 0;
    iVar11 = 0;
  }
  else {
    do {
      puVar7 = (undefined8 *)((long)local_70 + (long)local_68 * 0x28);
      *(undefined4 *)(puVar7 + 1) = 0;
      *(undefined1 *)((long)puVar7 + 0xc) = 0;
      *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
      FUN_0121c688(puVar7,pvVar8);
      *(undefined4 *)(puVar7 + 2) = 0;
                    /* try { // try from 00852e14 to 00852e17 has its CatchHandler @ 00852fd4 */
      FUN_0073ae24(puVar7 + 2,(long)pvVar8 + 0x10);
      uVar9 = uVar9 - 1;
      pvVar8 = (void *)((long)pvVar8 + 0x28);
      iVar11 = local_68 + 1;
      local_68 = iVar11;
    } while (uVar9 != 0);
    pvVar8 = (void *)*param_1;
    local_68 = (int)param_1[1];
    pvVar4 = local_70;
    uVar6 = local_64;
  }
  *param_1 = (ulong)pvVar4;
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar11;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  pvVar10 = (void *)*param_2;
  local_70 = pvVar8;
  if ((((pvVar8 == (void *)0x0) || (pvVar10 < pvVar8)) ||
      ((void *)((long)pvVar8 + (long)local_68 * 0x28) <= pvVar10)) ||
     (uVar9 = ((long)pvVar10 - (long)pvVar8 >> 3) * -0x3333333333333333, (int)uVar9 < 0)) {
    uVar5 = param_2[1];
    uVar9 = (ulong)(uint)uVar5;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar5 != 0) {
      while( true ) {
        uVar9 = uVar9 - 1;
                    /* try { // try from 00852f14 to 00852f27 has its CatchHandler @ 00852fcc */
        FUN_0121c350((void *)((long)pvVar4 + (long)iVar11 * 0x28),pvVar10,0,0x7fffffff);
                    /* try { // try from 00852f38 to 00852f3b has its CatchHandler @ 00852fc0 */
        FUN_010969ec((long)pvVar4 + (long)iVar11 * 0x28 + 0x10,(long)pvVar10 + 0x10);
        iVar11 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar11;
        if (uVar9 == 0) break;
        pvVar4 = (void *)*param_1;
        pvVar10 = (void *)((long)pvVar10 + 0x28);
      }
    }
  }
  else {
    uVar5 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      pvVar8 = (void *)((long)pvVar4 + (uVar9 & 0xffffffff) * 0x28);
      while( true ) {
        uVar5 = uVar5 - 1;
                    /* try { // try from 00852eb0 to 00852ec3 has its CatchHandler @ 00852fb8 */
        FUN_0121c350((void *)((long)pvVar4 + (long)iVar11 * 0x28),pvVar8,0,0x7fffffff);
                    /* try { // try from 00852ed4 to 00852ed7 has its CatchHandler @ 00852fac */
        FUN_010969ec((long)pvVar4 + (long)iVar11 * 0x28 + 0x10,(long)pvVar8 + 0x10);
        iVar11 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar11;
        if (uVar5 == 0) break;
        pvVar4 = (void *)*param_1;
        pvVar8 = (void *)((long)pvVar8 + 0x28);
      }
    }
  }
  FUN_00852bdc(&local_70);
  return;
}

