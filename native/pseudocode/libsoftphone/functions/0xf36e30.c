// rea decompile_all
// name: FUN_00f36e30
// address: 0xf36e30
// body: available
// range: 0xf36e30-0xf37143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf37140 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f36e30(long param_1,long param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  uint *puVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  int *piVar15;
  ulong uVar16;
  uint *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  
  lVar10 = *(long *)(param_1 + 8);
  *(undefined4 *)(*(long *)(lVar10 + 0x48) + (long)*(int *)(lVar10 + 0x7c) * 4) =
       *(undefined4 *)(param_2 + 0x14);
  uVar8 = (**(code **)(**(long **)(lVar10 + 0x140) + 0x28))();
  lVar10 = *(long *)(param_1 + 8);
  iVar6 = *(int *)(lVar10 + 0x7c);
  *(undefined8 *)(*(long *)(lVar10 + 0x30) + (long)iVar6 * 8) = uVar8;
  *(int *)(lVar10 + 0x7c) = iVar6 + 1;
  uVar4 = *(uint *)(param_1 + 100);
  FUN_00f75f88(*(undefined8 *)(lVar10 + 0x140),(ulong)uVar4);
  plVar9 = *(long **)(*(long *)(param_1 + 8) + 0x140);
  bVar3 = *(byte *)(param_1 + 0xb6);
  if (*(char *)(param_1 + 0xb7) != '\0') {
    bVar3 = *(byte *)(param_1 + 0xb6) | 2;
  }
  (**(code **)(*plVar9 + 0x10))(plVar9,bVar3);
  FUN_00f349b4(*(long *)(param_1 + 8),*(long *)(param_1 + 8) + 0xb0,0,uVar4 - 1);
  uVar7 = DAT_0146af68;
  if (0 < (int)uVar4) {
    uVar8 = *(undefined8 *)(param_1 + 0x88);
    uVar18 = 0;
    puVar17 = (uint *)0x0;
    do {
      lVar10 = *(long *)(param_1 + 8);
      if (*(ulong *)(lVar10 + 0xc0) <= uVar18) {
        uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f370d0 to 00f370e3 has its CatchHandler @ 00f3714c */
        FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
LAB_00f3712c:
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      puVar19 = *(undefined8 **)(*(long *)(lVar10 + 0xb8) + uVar18 * 8);
      uVar13 = *(ulong *)(*(long *)(lVar10 + 0xe8) + 0x30);
      puVar11 = (uint *)*puVar19;
      uVar16 = (ulong)((int)*puVar11 >> 0xe);
      if (uVar13 <= uVar16) {
        uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f370f4 to 00f37107 has its CatchHandler @ 00f37148 */
        FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
        goto LAB_00f3712c;
      }
      lVar14 = *(long *)(*(long *)(lVar10 + 0xe8) + 0x28);
      uVar5 = puVar11[1];
      piVar1 = (int *)(*(long *)(lVar14 + uVar16 * 8) + (long)(int)(uVar7 & *puVar11) * 4);
      piVar12 = piVar1;
      if (puVar17 == (uint *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar16 = (ulong)((int)*puVar17 >> 0xe);
        if (uVar13 <= uVar16) {
          uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f37118 to 00f3712b has its CatchHandler @ 00f37144 */
          FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
          goto LAB_00f3712c;
        }
        piVar2 = (int *)(*(long *)(lVar14 + uVar16 * 8) + (long)(int)(*puVar17 & uVar7) * 4);
        piVar15 = piVar2;
        if ((*piVar2 != 0) && (*piVar2 == *piVar1)) {
          do {
            piVar15 = piVar15 + 1;
            piVar12 = piVar12 + 1;
            if (*piVar15 == 0) break;
          } while (*piVar15 == *piVar12);
        }
        uVar13 = (ulong)((long)piVar15 - (long)piVar2) >> 2;
      }
      piVar12 = piVar12 + -1;
      do {
        piVar12 = piVar12 + 1;
      } while (*piVar12 != 0);
      iVar6 = (int)((ulong)((long)piVar12 - (long)piVar1) >> 2) - (int)uVar13;
      FUN_00f75f88(*(undefined8 *)(lVar10 + 0x140),uVar13 & 0xffffffff);
      FUN_00f75f88(*(undefined8 *)(*(long *)(param_1 + 8) + 0x140),iVar6);
      FUN_00f7627c(*(undefined8 *)(*(long *)(param_1 + 8) + 0x140),piVar1 + (int)uVar13,iVar6);
      FUN_00f75f88(*(undefined8 *)(*(long *)(param_1 + 8) + 0x140),uVar5);
      if (*(char *)(param_1 + 0xb6) != '\0') {
        FUN_00f2b310(uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0xe0),
                     *(undefined4 *)((long)puVar19 + 0x14),*(undefined4 *)(puVar19 + 3));
        FUN_00f2b634(uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x140));
      }
      if (*(char *)(param_1 + 0xb7) != '\0') {
        FUN_00f2b310(uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0xe0),
                     *(undefined4 *)((long)puVar19 + 0xc),*(undefined4 *)(puVar19 + 2));
        FUN_00f2b634(uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x140));
      }
      uVar18 = uVar18 + 1;
      puVar17 = puVar11;
    } while (uVar18 != uVar4);
  }
  return;
}

