// rea decompile_all
// name: FUN_01145918
// address: 0x1145918
// body: available
// range: 0x1145918-0x1145af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1145af0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01145918(ulong *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  void *local_70;
  int local_68;
  uint local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar8 = (uint)param_1[1];
  uVar12 = (ulong)uVar8;
  iVar6 = param_5 - param_3;
  iVar5 = 0x1ffffff - uVar8;
  if (iVar5 < iVar6) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar8;
  if ((int)uVar8 < 0) {
    uVar7 = uVar8 + 1;
  }
  iVar4 = (int)uVar7 >> 1;
  if (iVar5 <= (int)uVar7 >> 1) {
    iVar4 = iVar5;
  }
  if (iVar6 <= iVar4) {
    iVar6 = iVar4;
  }
  uVar7 = iVar6 + uVar8;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  local_70 = operator_new__((ulong)uVar7 << 6);
  pvVar9 = (void *)*param_1;
  local_68 = 0;
  if (uVar8 == 0) {
    local_68 = 0;
    iVar6 = 0;
  }
  else {
    lVar11 = (long)pvVar9 + 0x28;
    local_64 = uVar7;
    do {
      puVar2 = (undefined8 *)((long)local_70 + (long)local_68 * 0x40);
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined1 *)((long)puVar2 + 0xc) = 0;
      *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
      FUN_0121c688(puVar2,lVar11 + -0x28);
      uVar14 = *(undefined8 *)(lVar11 + -0x10);
      uVar13 = *(undefined8 *)(lVar11 + -0x18);
      uVar10 = *(undefined8 *)(lVar11 + -10);
      *(undefined1 *)((long)puVar2 + 0x34) = 0;
      puVar2[5] = (undefined1 *)((long)puVar2 + 0x34);
      *(undefined8 *)((long)puVar2 + 0x1e) = uVar10;
      puVar2[3] = uVar14;
      puVar2[2] = uVar13;
      *(undefined4 *)(puVar2 + 6) = 0;
      FUN_0121c688(puVar2 + 5,lVar11);
      puVar1 = (undefined8 *)(lVar11 + 0x10);
      uVar12 = uVar12 - 1;
      lVar11 = lVar11 + 0x40;
      puVar2[7] = *puVar1;
      iVar6 = local_68 + 1;
      local_68 = iVar6;
    } while (uVar12 != 0);
    pvVar9 = (void *)*param_1;
    local_68 = (int)param_1[1];
    uVar7 = local_64;
  }
  *param_1 = (ulong)local_70;
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar6;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  uVar8 = (uint)((ulong)((long)param_4 - (long)pvVar9) >> 6);
  if (((void *)((long)pvVar9 + (long)local_68 * 0x40) <= param_4 || param_4 < pvVar9) ||
      pvVar9 == (void *)0x0) {
    uVar8 = 0xffffffff;
  }
  if ((int)uVar8 < 0) {
    local_70 = pvVar9;
                    /* try { // try from 01145a8c to 01145aa3 has its CatchHandler @ 01145af4 */
    FUN_01145b0c(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    pvVar3 = (void *)((long)local_70 + (ulong)uVar8 * 0x40);
    local_70 = pvVar9;
                    /* try { // try from 01145a74 to 01145a87 has its CatchHandler @ 01145af8 */
    FUN_01145b0c(param_1,param_2,param_3,pvVar3,param_5);
  }
  FUN_0114510c(&local_70);
  return;
}

