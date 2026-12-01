// rea decompile_all
// name: FUN_00cd20f4
// address: 0xcd20f4
// body: available
// range: 0xcd20f4-0xcd236f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcd236c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd20f4(ulong *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint uVar8;
  void *pvVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  void *local_70;
  int local_68;
  uint local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = (uint)param_1[1];
  uVar13 = (ulong)uVar2;
  iVar12 = (int)param_2[1];
  iVar3 = 0x5555555 - uVar2;
  if (iVar3 < iVar12) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar8 = uVar2;
  if ((int)uVar2 < 0) {
    uVar8 = uVar2 + 1;
  }
  iVar1 = (int)uVar8 >> 1;
  if (iVar3 <= (int)uVar8 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar12 <= iVar1) {
    iVar12 = iVar1;
  }
  uVar8 = iVar12 + uVar2;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar8 * 0x18);
  pvVar5 = (void *)*param_1;
  local_68 = 0;
  if (uVar2 == 0) {
    local_68 = 0;
    iVar12 = 0;
  }
  else {
    lVar11 = (long)pvVar5 + 8;
    local_70 = pvVar4;
    local_64 = uVar8;
    do {
      puVar6 = (undefined8 *)((long)local_70 + (long)local_68 * 0x18);
      *puVar6 = *(undefined8 *)(lVar11 + -8);
      *(undefined **)(lVar11 + -8) = &DAT_003217e4;
      *(undefined1 *)((long)puVar6 + 0x14) = 0;
      puVar6[1] = (undefined1 *)((long)puVar6 + 0x14);
      *(undefined4 *)(puVar6 + 2) = 0;
      FUN_0121c688(puVar6 + 1,lVar11);
      uVar13 = uVar13 - 1;
      lVar11 = lVar11 + 0x18;
      iVar12 = local_68 + 1;
      local_68 = iVar12;
    } while (uVar13 != 0);
    pvVar5 = (void *)*param_1;
    local_68 = (int)param_1[1];
    pvVar4 = local_70;
    uVar8 = local_64;
  }
  *param_1 = (ulong)pvVar4;
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar12;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  pvVar9 = (void *)*param_2;
  local_70 = pvVar5;
  if ((((pvVar5 == (void *)0x0) || (pvVar9 < pvVar5)) ||
      ((void *)((long)pvVar5 + (long)local_68 * 0x18) <= pvVar9)) ||
     (uVar13 = ((long)pvVar9 - (long)pvVar5 >> 3) * -0x5555555555555555, (int)uVar13 < 0)) {
    uVar7 = param_2[1];
    uVar13 = (ulong)(uint)uVar7;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar7 != 0) {
      lVar11 = (long)pvVar9 + 8;
      while( true ) {
        uVar13 = uVar13 - 1;
        lVar14 = *(long *)(lVar11 + -8);
        if (*(int *)(lVar14 + -4) != 0) {
          FUN_013a0a00(1,lVar14 + -8);
        }
        plVar10 = (long *)((long)pvVar4 + (long)iVar12 * 0x18);
        *plVar10 = lVar14;
                    /* try { // try from 00cd22f0 to 00cd22ff has its CatchHandler @ 00cd2374 */
        FUN_0121c350(plVar10 + 1,lVar11,0,0x7fffffff);
        iVar12 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar12;
        if (uVar13 == 0) break;
        pvVar4 = (void *)*param_1;
        lVar11 = lVar11 + 0x18;
      }
    }
  }
  else {
    uVar7 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      lVar11 = (long)pvVar4 + (uVar13 & 0xffffffff) * 0x18 + 8;
      while( true ) {
        uVar7 = uVar7 - 1;
        lVar14 = *(long *)(lVar11 + -8);
        if (*(int *)(lVar14 + -4) != 0) {
          FUN_013a0a00(1,lVar14 + -8);
        }
        plVar10 = (long *)((long)pvVar4 + (long)iVar12 * 0x18);
        *plVar10 = lVar14;
                    /* try { // try from 00cd227c to 00cd228b has its CatchHandler @ 00cd2370 */
        FUN_0121c350(plVar10 + 1,lVar11,0,0x7fffffff);
        iVar12 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar12;
        if (uVar7 == 0) break;
        pvVar4 = (void *)*param_1;
        lVar11 = lVar11 + 0x18;
      }
    }
  }
  FUN_00cd09cc(&local_70);
  return;
}

