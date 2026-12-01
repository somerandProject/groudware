// rea decompile_all
// name: FUN_00bb9b54
// address: 0xbb9b54
// body: available
// range: 0xbb9b54-0xbb9dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbb9df8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb9b54(ulong *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  void *pvVar9;
  ulong uVar10;
  void *pvVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  void *local_70;
  int local_68;
  uint local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = (uint)param_1[1];
  uVar10 = (ulong)uVar2;
  iVar12 = (int)param_2[1];
  iVar3 = 0x2492492 - uVar2;
  if (iVar3 < iVar12) {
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
  if (iVar12 <= iVar1) {
    iVar12 = iVar1;
  }
  uVar6 = iVar12 + uVar2;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar6 * 0x38);
  pvVar9 = (void *)*param_1;
  local_68 = 0;
  local_70 = pvVar4;
  local_64 = uVar6;
  if (uVar2 == 0) {
    local_68 = 0;
    iVar12 = 0;
  }
  else {
    do {
      puVar8 = (undefined8 *)((long)local_70 + (long)local_68 * 0x38);
      *(undefined4 *)(puVar8 + 1) = 0;
      *(undefined1 *)((long)puVar8 + 0xc) = 0;
      *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
      FUN_0121c688(puVar8,pvVar9);
      uVar14 = *(undefined8 *)((long)pvVar9 + 0x18);
      uVar13 = *(undefined8 *)((long)pvVar9 + 0x10);
      uVar7 = *(undefined8 *)((long)pvVar9 + 0x1e);
      *(undefined1 *)((long)puVar8 + 0x34) = 0;
      puVar8[5] = (undefined1 *)((long)puVar8 + 0x34);
      *(undefined8 *)((long)puVar8 + 0x1e) = uVar7;
      puVar8[3] = uVar14;
      puVar8[2] = uVar13;
      *(undefined4 *)(puVar8 + 6) = 0;
      FUN_0121c688(puVar8 + 5,(long)pvVar9 + 0x28);
      uVar10 = uVar10 - 1;
      pvVar9 = (void *)((long)pvVar9 + 0x38);
      iVar12 = local_68 + 1;
      local_68 = iVar12;
    } while (uVar10 != 0);
    pvVar9 = (void *)*param_1;
    local_68 = (int)param_1[1];
    pvVar4 = local_70;
    uVar6 = local_64;
  }
  *param_1 = (ulong)pvVar4;
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar12;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  pvVar11 = (void *)*param_2;
  local_70 = pvVar9;
  if ((((pvVar9 == (void *)0x0) || (pvVar11 < pvVar9)) ||
      ((void *)((long)pvVar9 + (long)local_68 * 0x38) <= pvVar11)) ||
     (uVar10 = ((long)pvVar11 - (long)pvVar9 >> 3) * 0xb6db6db7, (int)uVar10 < 0)) {
    uVar5 = param_2[1];
    uVar10 = (ulong)(uint)uVar5;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar5 != 0) {
      while( true ) {
        uVar10 = uVar10 - 1;
                    /* try { // try from 00bb9d4c to 00bb9d5f has its CatchHandler @ 00bb9e1c */
        FUN_0121c350((void *)((long)pvVar4 + (long)iVar12 * 0x38),pvVar11,0,0x7fffffff);
        uVar13 = *(undefined8 *)((long)pvVar11 + 0x18);
        uVar7 = *(undefined8 *)((long)pvVar11 + 0x10);
        *(undefined8 *)((long)pvVar4 + (long)iVar12 * 0x38 + 0x1e) =
             *(undefined8 *)((long)pvVar11 + 0x1e);
        *(undefined8 *)((long)pvVar4 + (long)iVar12 * 0x38 + 0x18) = uVar13;
        *(undefined8 *)((long)pvVar4 + (long)iVar12 * 0x38 + 0x10) = uVar7;
                    /* try { // try from 00bb9d80 to 00bb9d8b has its CatchHandler @ 00bb9e0c */
        FUN_0121c350((long)pvVar4 + (long)iVar12 * 0x38 + 0x28,(long)pvVar11 + 0x28,0,0x7fffffff);
        iVar12 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar12;
        if (uVar10 == 0) break;
        pvVar4 = (void *)*param_1;
        pvVar11 = (void *)((long)pvVar11 + 0x38);
      }
    }
  }
  else {
    uVar5 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      pvVar9 = (void *)((long)pvVar4 + (uVar10 & 0xffffffff) * 0x38);
      while( true ) {
        uVar5 = uVar5 - 1;
                    /* try { // try from 00bb9cd0 to 00bb9ce3 has its CatchHandler @ 00bb9e08 */
        FUN_0121c350((void *)((long)pvVar4 + (long)iVar12 * 0x38),pvVar9,0,0x7fffffff);
        uVar13 = *(undefined8 *)((long)pvVar9 + 0x18);
        uVar7 = *(undefined8 *)((long)pvVar9 + 0x10);
        *(undefined8 *)((long)pvVar4 + (long)iVar12 * 0x38 + 0x1e) =
             *(undefined8 *)((long)pvVar9 + 0x1e);
        *(undefined8 *)((long)pvVar4 + (long)iVar12 * 0x38 + 0x18) = uVar13;
        *(undefined8 *)((long)pvVar4 + (long)iVar12 * 0x38 + 0x10) = uVar7;
                    /* try { // try from 00bb9d04 to 00bb9d0f has its CatchHandler @ 00bb9dfc */
        FUN_0121c350((long)pvVar4 + (long)iVar12 * 0x38 + 0x28,(long)pvVar9 + 0x28,0,0x7fffffff);
        iVar12 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar12;
        if (uVar5 == 0) break;
        pvVar4 = (void *)*param_1;
        pvVar9 = (void *)((long)pvVar9 + 0x38);
      }
    }
  }
  FUN_00ae2224(&local_70);
  return;
}

