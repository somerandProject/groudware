// rea decompile_all
// name: FUN_00f5331c
// address: 0xf5331c
// body: available
// range: 0xf5331c-0xf5377f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5377c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f5331c(long param_1,long *param_2,uint param_3)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong *puVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte local_138 [8];
  ulong local_130;
  ulong uStack_128;
  byte local_120 [8];
  ulong local_118;
  ulong uStack_110;
  undefined1 auStack_108 [24];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  
  FUN_00f5abf8(*(undefined8 *)(param_1 + 0xd0));
  uVar17 = *(undefined8 *)(param_1 + 0x68);
  uVar9 = FUN_00f5b55c(*(undefined8 *)(*param_2 + 0x20));
  lVar10 = FUN_00f2e7ac(uVar17,uVar9);
  if ((int)param_3 < 1) {
    iVar18 = 0;
  }
  else {
    cVar3 = *(char *)(lVar10 + 0x1c);
    uVar15 = 0;
    iVar6 = 0;
    iVar18 = 0;
    iVar19 = -1;
    do {
      lVar16 = param_2[uVar15];
      plVar11 = (long *)FUN_00f5079c(lVar16);
      iVar2 = *(int *)(lVar16 + 0x28);
      lVar10 = FUN_00f506dc(lVar16);
      plVar1 = (long *)((long)plVar11 + *(long *)(*plVar11 + -0x68));
      (**(code **)(*plVar1 + 0x18))(plVar1,*(undefined8 *)(lVar16 + 0x18));
      uVar12 = (**(code **)(*(long *)((long)plVar11 + *(long *)(*plVar11 + -0x68)) + 0x30))();
      while ((uVar12 & 1) != 0) {
        iVar5 = (**(code **)(*(long *)((long)plVar11 + *(long *)(*plVar11 + -0x68)) + 0x20))();
        if (lVar10 != 0) {
          iVar5 = *(int *)(lVar10 + (long)iVar5 * 4);
        }
        iVar5 = iVar5 + iVar2;
        if ((iVar5 < 0) || ((0 < iVar18 && (iVar5 <= iVar6)))) {
          uVar9 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f53630 to 00f5363f has its CatchHandler @ 00f537f8 */
          FUN_00f1c8c0(auStack_108,"docs out of order (");
                    /* try { // try from 00f53640 to 00f5364f has its CatchHandler @ 00f537e4 */
          FUN_00f7d464(local_120,iVar5);
          uVar15 = (ulong)(local_120[0] >> 1);
          uVar12 = (ulong)local_120 | 1;
          if ((local_120[0] & 1) != 0) {
            uVar15 = local_118;
            uVar12 = uStack_110;
          }
                    /* try { // try from 00f5366c to 00f53673 has its CatchHandler @ 00f537d0 */
          puVar13 = (undefined8 *)FUN_00f1cf34(auStack_108,uVar12,uVar15);
          local_e0 = puVar13[2];
          uStack_e8 = puVar13[1];
          local_f0 = *puVar13;
          puVar13[1] = 0;
          puVar13[2] = 0;
          *puVar13 = 0;
                    /* try { // try from 00f5368c to 00f5369f has its CatchHandler @ 00f537bc */
          puVar13 = (undefined8 *)FUN_00f1cf34(&local_f0,&DAT_002b8413,4);
          local_c0 = puVar13[2];
          uStack_c8 = puVar13[1];
          local_d0 = *puVar13;
          puVar13[1] = 0;
          puVar13[2] = 0;
          *puVar13 = 0;
                    /* try { // try from 00f536b8 to 00f536c7 has its CatchHandler @ 00f537a8 */
          FUN_00f7d464(local_138,iVar6);
          uVar15 = (ulong)(local_138[0] >> 1);
          uVar12 = (ulong)local_138 | 1;
          if ((local_138[0] & 1) != 0) {
            uVar15 = local_130;
            uVar12 = uStack_128;
          }
                    /* try { // try from 00f536e4 to 00f536eb has its CatchHandler @ 00f53794 */
          puVar13 = (undefined8 *)FUN_00f1cf34(&local_d0,uVar12,uVar15);
          local_a0 = puVar13[2];
          uStack_a8 = puVar13[1];
          local_b0 = *puVar13;
          puVar13[1] = 0;
          puVar13[2] = 0;
          *puVar13 = 0;
                    /* try { // try from 00f53708 to 00f5371b has its CatchHandler @ 00f53780 */
          puVar14 = (ulong *)FUN_00f1cf34(&local_b0,&DAT_00291ddc,2);
          local_80 = puVar14[2];
          uStack_88 = puVar14[1];
          local_90 = *puVar14;
          puVar14[1] = 0;
          puVar14[2] = 0;
          *puVar14 = 0;
          uVar15 = (ulong)&local_90 | 1;
          if ((local_90 & 1) != 0) {
            uVar15 = local_80;
          }
                    /* try { // try from 00f53754 to 00f5377f has its CatchHandler @ 00f53808 */
          FUN_00f1a31c(uVar9,0x10,uVar15,0);
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar9,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        iVar20 = *(int *)(param_1 + 0xc4);
        iVar18 = iVar18 + 1;
        iVar7 = 0;
        if (iVar20 != 0) {
          iVar7 = iVar18 / iVar20;
        }
        if (iVar18 == iVar7 * iVar20) {
          FUN_00f5aba0(*(undefined8 *)(param_1 + 0xd0),iVar6,cVar3 != '\0',iVar19);
          FUN_00f5a764(*(undefined8 *)(param_1 + 0xd0),iVar18);
        }
        uVar4 = (iVar5 - iVar6) * 2;
        iVar6 = (**(code **)(*(long *)((long)plVar11 + *(long *)(*plVar11 + -0x68)) + 0x28))();
        if (iVar6 == 1) {
          FUN_00f75f88(*(undefined8 *)(param_1 + 0x80),uVar4 | 1);
LAB_00f5351c:
          iVar20 = 0;
          do {
            iVar7 = (**(code **)(*plVar11 + 0x58))(plVar11);
            if (cVar3 == '\0') {
              FUN_00f75f88(*(undefined8 *)(param_1 + 0x88),iVar7 - iVar20);
            }
            else {
              iVar8 = (**(code **)(*plVar11 + 0x60))(plVar11);
              uVar4 = (iVar7 - iVar20) * 2;
              if (iVar8 == iVar19) {
                FUN_00f75f88(*(undefined8 *)(param_1 + 0x88),uVar4);
              }
              else {
                FUN_00f75f88(*(undefined8 *)(param_1 + 0x88),uVar4 | 1);
                FUN_00f75f88(*(undefined8 *)(param_1 + 0x88),iVar8);
                iVar19 = iVar8;
              }
              if (iVar8 != 0) {
                if (*(ulong *)(param_1 + 0x18) < (ulong)(long)iVar8) {
                  FUN_00f2ffb8(param_1 + 8,(long)iVar8,0);
                }
                (**(code **)(*plVar11 + 0x68))(plVar11,*(undefined8 *)(param_1 + 0x10));
                (**(code **)(**(long **)(param_1 + 0x88) + 0x18))
                          (*(long **)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x10),iVar8);
              }
            }
            iVar6 = iVar6 + -1;
            iVar20 = iVar7;
          } while (iVar6 != 0);
        }
        else {
          FUN_00f75f88(*(undefined8 *)(param_1 + 0x80),uVar4);
          FUN_00f75f88(*(undefined8 *)(param_1 + 0x80),iVar6);
          if (0 < iVar6) goto LAB_00f5351c;
        }
        uVar12 = (**(code **)(*(long *)((long)plVar11 + *(long *)(*plVar11 + -0x68)) + 0x30))();
        iVar6 = iVar5;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != param_3);
  }
  return iVar18;
}

