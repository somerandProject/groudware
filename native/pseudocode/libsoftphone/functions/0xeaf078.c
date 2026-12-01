// rea decompile_all
// name: FUN_00eaf078
// address: 0xeaf078
// body: available
// range: 0xeaf078-0xeaf263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xeaf260 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eaf078(undefined8 *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  void *pvVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  void *local_70;
  uint local_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 local_58;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar12 = (ulong)uVar3;
  if (0x7fffffe < (int)uVar3) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar3;
  if ((int)uVar3 < 0) {
    uVar6 = uVar3 + 1;
  }
  iVar2 = (int)uVar6 >> 1;
  if ((int)(0x7ffffff - uVar3) <= (int)uVar6 >> 1) {
    iVar2 = 0x7ffffff - uVar3;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  uVar6 = iVar2 + uVar3;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar6 << 4);
  local_70 = (void *)*param_1;
  if (uVar3 == 0) goto LAB_00eaf1b4;
  if ((uVar3 < 4) ||
     (pvVar1 = (void *)((long)pvVar5 + uVar12 * 0x10),
     bVar4 = (void *)((long)local_70 + uVar12 * 0x10) <= pvVar5,
     (!bVar4 && local_70 <= pvVar1) && (bVar4 || pvVar1 != local_70))) {
    uVar8 = 0;
LAB_00eaf170:
    lVar9 = uVar12 - uVar8;
    puVar7 = (undefined8 *)((long)local_70 + uVar8 * 0x10 + 8);
    puVar10 = (undefined8 *)((long)pvVar5 + uVar8 * 0x10 + 8);
    do {
      lVar9 = lVar9 + -1;
      puVar10[-1] = puVar7[-1];
      puVar7[-1] = &DAT_003217e4;
      *puVar10 = *puVar7;
      *puVar7 = &DAT_003217e4;
      puVar7 = puVar7 + 2;
      puVar10 = puVar10 + 2;
    } while (lVar9 != 0);
  }
  else {
    uVar8 = uVar12 & 0xfffffffc;
    puVar7 = (undefined8 *)((long)local_70 + 0x20);
    puVar10 = (undefined8 *)((long)pvVar5 + 0x20);
    uVar11 = uVar8;
    do {
      uVar15 = puVar7[-4];
      uVar14 = puVar7[-1];
      uVar13 = puVar7[-2];
      uVar11 = uVar11 - 4;
      uVar19 = puVar7[1];
      uVar18 = *puVar7;
      uVar17 = puVar7[3];
      uVar16 = puVar7[2];
      puVar10[-3] = puVar7[-3];
      puVar10[-4] = uVar15;
      puVar10[-1] = uVar14;
      puVar10[-2] = uVar13;
      puVar10[1] = uVar19;
      *puVar10 = uVar18;
      puVar10[3] = uVar17;
      puVar10[2] = uVar16;
      puVar7[-3] = &DAT_003217e4;
      puVar7[-4] = &DAT_003217e4;
      puVar7[-1] = &DAT_003217e4;
      puVar7[-2] = &DAT_003217e4;
      puVar7[1] = &DAT_003217e4;
      *puVar7 = &DAT_003217e4;
      puVar7[3] = &DAT_003217e4;
      puVar7[2] = &DAT_003217e4;
      puVar7 = puVar7 + 8;
      puVar10 = puVar10 + 8;
    } while (uVar11 != 0);
    if (uVar8 != uVar12) goto LAB_00eaf170;
  }
  local_70 = (void *)*param_1;
LAB_00eaf1b4:
  uStack_64 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = pvVar5;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  uVar6 = (uint)((ulong)((long)param_4 - (long)local_70) >> 4);
  if (((void *)((long)local_70 + (long)(int)uVar3 * 0x10) <= param_4 || param_4 < local_70) ||
      local_70 == (void *)0x0) {
    uVar6 = 0xffffffff;
  }
  local_68 = uVar3;
  if ((int)uVar6 < 0) {
                    /* try { // try from 00eaf200 to 00eaf213 has its CatchHandler @ 00eaf264 */
    FUN_00eaed30(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 00eaf1ec to 00eaf1fb has its CatchHandler @ 00eaf268 */
    FUN_00eaed30(param_1,param_2,param_3,(void *)((long)pvVar5 + (ulong)uVar6 * 0x10));
  }
  FUN_00ead36c(&local_70);
  return;
}

