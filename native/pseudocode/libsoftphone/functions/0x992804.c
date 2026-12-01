// rea decompile_all
// name: FUN_00992804
// address: 0x992804
// body: available
// range: 0x992804-0x992a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x992a14 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00992804(ulong *param_1,undefined4 param_2,undefined4 param_3,ulong param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong local_70;
  uint local_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 local_58;
  
  uVar3 = (uint)param_1[1];
  uVar12 = (ulong)uVar3;
  if (0x7fffffe < (int)uVar3) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar3;
  if ((int)uVar3 < 0) {
    uVar5 = uVar3 + 1;
  }
  iVar2 = (int)uVar5 >> 1;
  if ((int)(0x7ffffff - uVar3) <= (int)uVar5 >> 1) {
    iVar2 = 0x7ffffff - uVar3;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  uVar5 = iVar2 + uVar3;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar5 << 4);
  local_70 = *param_1;
  if (uVar3 == 0) goto LAB_009928d8;
  if (uVar3 < 4) {
    uVar7 = 0;
LAB_00992898:
    lVar8 = uVar12 - uVar7;
    puVar6 = (undefined8 *)(local_70 + uVar7 * 0x10 + 8);
    puVar9 = (undefined8 *)((long)pvVar4 + uVar7 * 0x10 + 8);
    do {
      lVar8 = lVar8 + -1;
      puVar9[-1] = puVar6[-1];
      uVar10 = *puVar6;
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6 = puVar6 + 2;
      *puVar9 = uVar10;
      puVar9 = puVar9 + 2;
    } while (lVar8 != 0);
  }
  else {
    uVar11 = local_70 + uVar12 * 0x10;
    pvVar1 = (void *)((long)pvVar4 + uVar12 * 0x10);
    uVar7 = 0;
    if ((pvVar4 < (void *)(uVar11 - 8) && local_70 < (long)pvVar1 - 8U) ||
       ((void *)(local_70 + 8) < pvVar1 && (long)pvVar4 + 8U < uVar11)) goto LAB_00992898;
    uVar7 = uVar12 & 0xfffffffc;
    puVar6 = (undefined8 *)(local_70 + 0x20);
    puVar9 = (undefined8 *)((long)pvVar4 + 0x20);
    uVar11 = uVar7;
    do {
      uVar15 = puVar6[-3];
      uVar14 = puVar6[-4];
      uVar13 = puVar6[-1];
      uVar10 = puVar6[-2];
      uVar11 = uVar11 - 4;
      puVar6[-3] = 0;
      puVar6[-4] = 0;
      puVar6[-1] = 0;
      puVar6[-2] = 0;
      uVar19 = puVar6[1];
      uVar18 = *puVar6;
      uVar17 = puVar6[3];
      uVar16 = puVar6[2];
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6[3] = 0;
      puVar6[2] = 0;
      puVar9[-3] = uVar15;
      puVar9[-4] = uVar14;
      puVar9[-1] = uVar13;
      puVar9[-2] = uVar10;
      puVar9[1] = uVar19;
      *puVar9 = uVar18;
      puVar9[3] = uVar17;
      puVar9[2] = uVar16;
      puVar6 = puVar6 + 8;
      puVar9 = puVar9 + 8;
    } while (uVar11 != 0);
    if (uVar7 != uVar12) goto LAB_00992898;
  }
  local_70 = *param_1;
LAB_009928d8:
  uStack_64 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (ulong)pvVar4;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  uVar5 = (uint)(param_4 - local_70 >> 4);
  if ((local_70 + (long)(int)uVar3 * 0x10 <= param_4 || param_4 < local_70) || local_70 == 0) {
    uVar5 = 0xffffffff;
  }
  local_68 = uVar3;
  if ((int)uVar5 < 0) {
                    /* try { // try from 00992924 to 00992937 has its CatchHandler @ 00992a18 */
    FUN_0099247c(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 00992910 to 0099291f has its CatchHandler @ 00992a1c */
    FUN_0099247c(param_1,param_2,param_3,(void *)((long)pvVar4 + (ulong)uVar5 * 0x10));
  }
  FUN_00992174(&local_70);
  return;
}

