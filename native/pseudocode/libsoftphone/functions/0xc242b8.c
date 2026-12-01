// rea decompile_all
// name: FUN_00c242b8
// address: 0xc242b8
// body: available
// range: 0xc242b8-0xc244ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc244a8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c242b8(ulong *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  void *local_80;
  int local_78;
  uint local_74;
  char *local_70;
  undefined4 local_68;
  
  uVar3 = (uint)param_1[1];
  uVar12 = (ulong)uVar3;
  iVar6 = param_5 - param_3;
  iVar4 = 0x2aaaaaa - uVar3;
  if (iVar4 < iVar6) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar3;
  if ((int)uVar3 < 0) {
    uVar7 = uVar3 + 1;
  }
  iVar2 = (int)uVar7 >> 1;
  if (iVar4 <= (int)uVar7 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar6 <= iVar2) {
    iVar6 = iVar2;
  }
  uVar7 = iVar6 + uVar3;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  local_80 = operator_new__((ulong)uVar7 * 0x30);
  pvVar8 = (void *)*param_1;
  local_78 = 0;
  if (uVar3 == 0) {
    local_78 = 0;
    iVar6 = 0;
  }
  else {
    lVar10 = (long)pvVar8 + 0x10;
    local_74 = uVar7;
    do {
      puVar11 = (undefined8 *)((long)local_80 + (long)local_78 * 0x30);
      *(undefined4 *)(puVar11 + 1) = 0;
      *(undefined1 *)((long)puVar11 + 0xc) = 0;
      *puVar11 = (undefined1 *)((long)puVar11 + 0xc);
      FUN_0121c688(puVar11,lVar10 + -0x10);
      *(undefined1 *)((long)puVar11 + 0x1c) = 0;
      puVar11[2] = (undefined1 *)((long)puVar11 + 0x1c);
      *(undefined4 *)(puVar11 + 3) = 0;
      FUN_0121c688(puVar11 + 2,lVar10);
      puVar1 = (undefined4 *)(lVar10 + 0x18);
      uVar12 = uVar12 - 1;
      uVar9 = *(undefined8 *)(lVar10 + 0x10);
      lVar10 = lVar10 + 0x30;
      *(undefined4 *)(puVar11 + 5) = *puVar1;
      puVar11[4] = uVar9;
      iVar6 = local_78 + 1;
      local_78 = iVar6;
    } while (uVar12 != 0);
    pvVar8 = (void *)*param_1;
    local_78 = (int)param_1[1];
    uVar7 = local_74;
  }
  local_74 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (ulong)local_80;
  *(int *)(param_1 + 1) = iVar6;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  if ((((pvVar8 == (void *)0x0) || (param_4 < pvVar8)) ||
      ((void *)((long)pvVar8 + (long)local_78 * 0x30) <= param_4)) ||
     (uVar12 = ((long)param_4 - (long)pvVar8 >> 4) * -0x5555555555555555, (int)uVar12 < 0)) {
    local_80 = pvVar8;
                    /* try { // try from 00c24440 to 00c24457 has its CatchHandler @ 00c244b0 */
    FUN_00c23f48(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    pvVar5 = (void *)((long)local_80 + (uVar12 & 0xffffffff) * 0x30);
    local_80 = pvVar8;
                    /* try { // try from 00c24428 to 00c2443b has its CatchHandler @ 00c244ac */
    FUN_00c23f48(param_1,param_2,param_3,pvVar5,param_5);
  }
  FUN_0076c990(&local_80);
  return;
}

