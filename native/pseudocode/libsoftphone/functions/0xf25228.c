// rea decompile_all
// name: FUN_00f25228
// address: 0xf25228
// body: available
// range: 0xf25228-0xf253eb inclusive
// range: 0xf254a0-0xf2559b inclusive
// range: 0xf255a8-0xf256bb inclusive
// range: 0xf256c8-0xf257c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf253e8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf25760 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf25798 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf257c4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f25228(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  void *pvVar5;
  byte *pbVar6;
  uint uVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  byte *pbVar15;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  undefined1 auStack_58 [8];
  
  lVar2 = param_1 + 0x10;
  FUN_00f7c49c(auStack_58,lVar2);
  lVar14 = *(long *)(param_1 + 0x90);
  if (lVar14 != 0) {
                    /* try { // try from 00f25264 to 00f25277 has its CatchHandler @ 00f2541c */
    FUN_00f1c8c0(local_70,"docWriter: now abort\n");
    uVar8 = (ulong)(local_70[0] >> 1);
    pvVar5 = (void *)((ulong)local_70 | 1);
    if ((local_70[0] & 1) != 0) {
      uVar8 = local_68;
      pvVar5 = local_60;
    }
                    /* try { // try from 00f25294 to 00f2529b has its CatchHandler @ 00f25404 */
    FUN_00f220ec(lVar14,pvVar5,uVar8);
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  iVar3 = *(int *)(param_1 + 0x1d8);
  if (0 < iVar3) {
    lVar13 = *(long *)(param_1 + 0x1f0);
    lVar14 = 0;
    do {
      if (lVar13 == lVar14) {
        uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f253c0 to 00f253d3 has its CatchHandler @ 00f253f4 */
        FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00f253d4 to 00f253eb has its CatchHandler @ 00f253ec */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      lVar1 = lVar14 * 8;
      lVar14 = lVar14 + 1;
      *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x1e8) + lVar1) + 0x13c) = 1;
    } while ((int)lVar14 < iVar3);
  }
  *(undefined4 *)(param_1 + 0x1d8) = 0;
                    /* try { // try from 00f252e8 to 00f252f3 has its CatchHandler @ 00f2585c */
  FUN_00f7c49c(local_70,lVar2);
  lVar14 = param_1 + 0x18;
  *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x1f8) + 1;
                    /* try { // try from 00f25304 to 00f2531b has its CatchHandler @ 00f258c4 */
  while (uVar8 = FUN_00f27038(param_1), (uVar8 & 1) == 0) {
    FUN_00f7c488(lVar14,lVar2);
  }
  FUN_00f7c4a8(local_70);
                    /* try { // try from 00f2532c to 00f2532f has its CatchHandler @ 00f25854 */
  FUN_00f25990(*(undefined8 *)(param_1 + 200));
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x98);
                    /* try { // try from 00f2533c to 00f2534f has its CatchHandler @ 00f25424 */
  plVar9 = (long *)FUN_00f24c74(param_1);
  puVar10 = operator_new(0x18);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  *(undefined8 **)(param_1 + 0x128) = puVar10;
  lVar13 = *plVar9;
  if (lVar13 != plVar9[1]) {
    while( true ) {
      lVar1 = puVar10[1];
      if (lVar1 == puVar10[2]) {
                    /* try { // try from 00f25390 to 00f2539b has its CatchHandler @ 00f25428 */
        FUN_00f21dac(puVar10,lVar13);
      }
      else {
                    /* try { // try from 00f25378 to 00f25383 has its CatchHandler @ 00f2542c */
        FUN_00f1d8cc(lVar1,lVar13);
        puVar10[1] = lVar1 + 0x18;
      }
      lVar13 = lVar13 + 0x18;
      if (lVar13 == plVar9[1]) break;
      puVar10 = *(undefined8 **)(param_1 + 0x128);
    }
  }
  if ((*(byte *)(param_1 + 0x60) & 1) == 0) {
    *(undefined2 *)(param_1 + 0x60) = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  puVar10 = *(undefined8 **)(param_1 + 0x120);
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (puVar10 != (undefined8 *)0x0) {
    pbVar15 = (byte *)*puVar10;
    if (pbVar15 != (byte *)0x0) {
      pbVar12 = (byte *)puVar10[1];
      if (pbVar12 == pbVar15) {
        pbVar12 = pbVar15;
      }
      else {
        bVar4 = pbVar12[-0x18];
        pbVar6 = pbVar12 + -0x18;
        while( true ) {
          if ((bVar4 & 1) != 0) {
            operator_delete(*(void **)(pbVar12 + -8));
          }
          if (pbVar15 == pbVar6) break;
          bVar4 = pbVar6[-0x18];
          pbVar12 = pbVar6;
          pbVar6 = pbVar6 + -0x18;
        }
        pbVar12 = (byte *)*puVar10;
      }
      puVar10[1] = pbVar15;
      operator_delete(pbVar12);
    }
    operator_delete(puVar10);
  }
  *(undefined8 *)(param_1 + 0x120) = 0;
  if (*(long *)(param_1 + 0x1a8) != 0) {
    uVar8 = 0;
    if (*(long *)(param_1 + 0x1a8) != 0) {
      do {
        lVar13 = *(long *)(*(long *)(param_1 + 0x1a0) + uVar8 * 8);
                    /* try { // try from 00f2556c to 00f25577 has its CatchHandler @ 00f25868 */
        FUN_00f77384(*(undefined8 *)(lVar13 + 0x140));
        FUN_00f77384(*(undefined8 *)(lVar13 + 0x148));
        if (*(long *)(lVar13 + 0x150) != 0) {
                    /* try { // try from 00f25580 to 00f25583 has its CatchHandler @ 00f2559c */
          FUN_00f2f398();
          if (*(long **)(lVar13 + 0x150) != (long *)0x0) {
            (**(code **)(**(long **)(lVar13 + 0x150) + 8))();
          }
          *(undefined8 *)(lVar13 + 0x150) = 0;
        }
        uVar8 = uVar8 + 1;
        if (*(ulong *)(param_1 + 0x1a8) <= uVar8) goto LAB_00f255a8;
      } while (uVar8 < *(ulong *)(param_1 + 0x1a8));
    }
    uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f25738 to 00f2574b has its CatchHandler @ 00f257f8 */
    FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00f2574c to 00f25763 has its CatchHandler @ 00f257f4 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
  }
LAB_00f255a8:
  if (*(long **)(param_1 + 0x28) != (long *)0x0) {
                    /* try { // try from 00f255b8 to 00f255bb has its CatchHandler @ 00f25834 */
    (**(code **)(**(long **)(param_1 + 0x28) + 0x20))();
    if (*(long **)(param_1 + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x28) + 8))();
    }
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  if (*(long **)(param_1 + 0x38) != (long *)0x0) {
                    /* try { // try from 00f255e4 to 00f255e7 has its CatchHandler @ 00f25828 */
    (**(code **)(**(long **)(param_1 + 0x38) + 0x20))();
    if (*(long **)(param_1 + 0x38) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x38) + 8))();
    }
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  if (*(long **)(param_1 + 0x30) != (long *)0x0) {
                    /* try { // try from 00f25610 to 00f25613 has its CatchHandler @ 00f2581c */
    (**(code **)(**(long **)(param_1 + 0x30) + 0x20))();
    if (*(long **)(param_1 + 0x30) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x30) + 8))();
    }
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  if (*(long *)(param_1 + 0x40) != 0) {
                    /* try { // try from 00f25634 to 00f25637 has its CatchHandler @ 00f25810 */
    FUN_00f2f398();
    if (*(long **)(param_1 + 0x40) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x40) + 8))();
    }
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
                    /* try { // try from 00f25654 to 00f25657 has its CatchHandler @ 00f25858 */
  uVar7 = FUN_00f2ea9c(*(undefined8 *)(param_1 + 0x20));
  if (0 < (int)uVar7) {
    uVar8 = 0;
    do {
                    /* try { // try from 00f25680 to 00f25687 has its CatchHandler @ 00f25864 */
      lVar13 = FUN_00f2ea74(*(undefined8 *)(param_1 + 0x20),uVar8 & 0xffffffff);
      if ((*(char *)(lVar13 + 0x10) != '\0') && (*(char *)(lVar13 + 0x1b) == '\0')) {
        if (*(ulong *)(param_1 + 0x218) <= uVar8) {
          uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f25770 to 00f25783 has its CatchHandler @ 00f257f0 */
          FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00f25784 to 00f2579b has its CatchHandler @ 00f257ec */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        lVar13 = *(long *)(*(long *)(param_1 + 0x210) + uVar8 * 8);
        if (lVar13 != 0) {
                    /* try { // try from 00f256b0 to 00f256b7 has its CatchHandler @ 00f256bc */
          FUN_00f77384(lVar13);
          *(undefined4 *)(lVar13 + 0x48) = 0;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar7 != uVar8);
  }
                    /* try { // try from 00f256c8 to 00f256cf has its CatchHandler @ 00f25858 */
  FUN_00f25a80(param_1);
                    /* try { // try from 00f256d0 to 00f256db has its CatchHandler @ 00f2585c */
  FUN_00f7c49c(local_70,lVar2);
  iVar3 = *(int *)(param_1 + 0x1f8) + -1;
  *(int *)(param_1 + 0x1f8) = iVar3;
  if (iVar3 == 0) {
                    /* try { // try from 00f256ec to 00f256f3 has its CatchHandler @ 00f2580c */
    FUN_00f7c494(lVar14);
  }
  FUN_00f7c4a8(local_70);
  if (param_2 != 0) {
    uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f257a8 to 00f257af has its CatchHandler @ 00f257d4 */
    FUN_00f1a3c8(uVar11,param_2);
                    /* try { // try from 00f257b0 to 00f257c7 has its CatchHandler @ 00f257cc */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
  }
                    /* try { // try from 00f25700 to 00f25707 has its CatchHandler @ 00f25840 */
  FUN_00f7c494(lVar14);
  FUN_00f7c4a8(auStack_58);
  return;
}

