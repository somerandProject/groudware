// rea decompile_all
// name: FUN_00f5f84c
// address: 0xf5f84c
// body: available
// range: 0xf5f84c-0xf5fe23 inclusive
// range: 0xf5fe28-0xf6001f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5f8f8 to 0xf75f88 FUN_00f75f88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf5fd20 to 0x13a64c0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf5fd78 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf5fdb0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf5fde8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf5fe20 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf5fe5c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf5fe94 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf5fecc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf5ff04 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf5ff3c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00f5f84c(long param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long *__s;
  long lVar9;
  long lVar10;
  long lVar11;
  byte bVar12;
  ulong uVar13;
  int iVar14;
  undefined8 uVar15;
  size_t sVar16;
  wchar_t *pwVar17;
  ulong uVar18;
  long *plVar19;
  ulong uVar20;
  ulong uVar21;
  wchar_t *__s_00;
  long *local_68;
  
  uVar15 = *(undefined8 *)(param_1 + 8);
  uVar8 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))();
  FUN_00f75fec(uVar15,uVar8);
  if (param_2 == 0) {
    FUN_00f75f88(*(undefined8 *)(param_1 + 0x10),0);
    return;
  }
  uVar13 = *(ulong *)(param_2 + 0x10);
  uVar20 = uVar13 & 0xffffffff;
  FUN_00f75f88(*(undefined8 *)(param_1 + 0x10));
  if (uVar13 << 0x20 == 0) {
    __s = (long *)0x0;
  }
  else {
    sVar16 = (long)(uVar13 << 0x20) >> 0x1d;
    __s = malloc(sVar16);
    memset(__s,0,sVar16);
  }
  iVar14 = (int)uVar13;
  if (0 < iVar14) {
    uVar13 = 0;
    do {
                    /* try { // try from 00f5f940 to 00f5f943 has its CatchHandler @ 00f600ac */
      lVar9 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))();
      if (uVar13 == (long)iVar14) {
        uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5ff84 to 00f5ff97 has its CatchHandler @ 00f60030 */
        FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
                    /* try { // try from 00f5ff98 to 00f5ffaf has its CatchHandler @ 00f6002c */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      __s[uVar13] = lVar9;
      if (*(ulong *)(param_2 + 0x10) <= uVar13) {
        uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5fe6c to 00f5fe7f has its CatchHandler @ 00f60054 */
        FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
                    /* try { // try from 00f5fe80 to 00f5fe97 has its CatchHandler @ 00f60050 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      uVar15 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 00f5f974 to 00f5f98f has its CatchHandler @ 00f600bc */
      uVar8 = (**(code **)(**(long **)(*(long *)(param_2 + 8) + uVar13 * 8) + 0x10))();
      uVar3 = FUN_00f2e99c(uVar15,uVar8);
      FUN_00f75f88(*(undefined8 *)(param_1 + 0x10),uVar3);
      if (*(ulong *)(param_2 + 0x10) <= uVar13) {
        uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5fea4 to 00f5feb7 has its CatchHandler @ 00f6004c */
        FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
                    /* try { // try from 00f5feb8 to 00f5fecf has its CatchHandler @ 00f60048 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
      }
                    /* try { // try from 00f5f9ac to 00f5f9bf has its CatchHandler @ 00f600b8 */
      uVar4 = (**(code **)(**(long **)(*(long *)(param_2 + 8) + uVar13 * 8) + 0x18))();
      FUN_00f75f88(*(undefined8 *)(param_1 + 0x18),(ulong)uVar4);
      if (*(ulong *)(param_2 + 0x10) <= uVar13) {
        uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5fedc to 00f5feef has its CatchHandler @ 00f60044 */
        FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
                    /* try { // try from 00f5fef0 to 00f5ff07 has its CatchHandler @ 00f60068 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
      }
                    /* try { // try from 00f5f9dc to 00f5fac3 has its CatchHandler @ 00f600c0 */
      lVar9 = (**(code **)(**(long **)(*(long *)(param_2 + 8) + uVar13 * 8) + 0x40))();
      if (lVar9 == 0) {
        bVar2 = false;
        bVar1 = false;
        local_68 = (long *)0x0;
        bVar12 = 0;
      }
      else {
        if (*(ulong *)(param_2 + 0x10) <= uVar13) {
          uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5fff4 to 00f60007 has its CatchHandler @ 00f60020 */
          FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
                    /* try { // try from 00f60008 to 00f6001f has its CatchHandler @ 00f60068 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        local_68 = (long *)(**(code **)(**(long **)(*(long *)(param_2 + 8) + uVar13 * 8) + 0x40))();
        iVar5 = (**(code **)(*(long *)((long)local_68 + *(long *)(*local_68 + -0x58)) + 0x18))();
        if (iVar5 < 1) {
          bVar1 = false;
        }
        else {
          lVar9 = (**(code **)(*local_68 + 0x48))(local_68,0);
          bVar1 = lVar9 != 0;
        }
        iVar5 = (**(code **)(*(long *)((long)local_68 + *(long *)(*local_68 + -0x58)) + 0x18))();
        if (iVar5 < 1) {
          bVar2 = false;
          bVar12 = 0;
        }
        else {
          lVar9 = (**(code **)(*local_68 + 0x50))(local_68,0);
          bVar2 = lVar9 != 0;
          bVar12 = bVar2 << 1;
        }
        bVar12 = bVar12 | bVar1;
      }
      FUN_00f75f88(*(undefined8 *)(param_1 + 0x18),bVar12);
      if (*(ulong *)(param_2 + 0x10) <= uVar13) {
        uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5ff14 to 00f5ff27 has its CatchHandler @ 00f60040 */
        FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
                    /* try { // try from 00f5ff28 to 00f5ff3f has its CatchHandler @ 00f6003c */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
      }
                    /* try { // try from 00f5fae0 to 00f5fae3 has its CatchHandler @ 00f600b0 */
      lVar9 = (**(code **)(**(long **)(*(long *)(param_2 + 8) + uVar13 * 8) + 0x20))();
      if (*(ulong *)(param_2 + 0x10) <= uVar13) {
        uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5ff4c to 00f5ff5f has its CatchHandler @ 00f60038 */
        FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
                    /* try { // try from 00f5ff60 to 00f5ff77 has its CatchHandler @ 00f60034 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
      }
                    /* try { // try from 00f5fb08 to 00f5fb0b has its CatchHandler @ 00f600b4 */
      lVar10 = (**(code **)(**(long **)(*(long *)(param_2 + 8) + uVar13 * 8) + 0x28))();
      if (0 < (int)uVar4) {
        uVar21 = 0;
        pwVar17 = (wchar_t *)PTR_DAT_0141bb70;
        do {
          if (*(ulong *)(lVar9 + 0x10) <= uVar21) {
            uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5fd88 to 00f5fd9b has its CatchHandler @ 00f60088 */
            FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
                    /* try { // try from 00f5fd9c to 00f5fdb3 has its CatchHandler @ 00f60084 */
                    /* WARNING: Subroutine does not return */
            __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
          }
          __s_00 = *(wchar_t **)(*(long *)(lVar9 + 8) + uVar21 * 8);
          sVar16 = wcslen(__s_00);
                    /* try { // try from 00f5fb68 to 00f5fb7b has its CatchHandler @ 00f600d8 */
          iVar6 = FUN_00f7cfac(pwVar17,0,__s_00,sVar16 & 0xffffffff);
                    /* try { // try from 00f5fb84 to 00f5fbaf has its CatchHandler @ 00f600dc */
          FUN_00f75f88(*(undefined8 *)(param_1 + 0x18),iVar6);
          iVar5 = (int)sVar16 - iVar6;
          FUN_00f75f88(*(undefined8 *)(param_1 + 0x18),iVar5);
          FUN_00f7627c(*(undefined8 *)(param_1 + 0x18),__s_00 + iVar6,iVar5);
          if (*(ulong *)(lVar10 + 0x10) <= uVar21) {
            uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5fdc0 to 00f5fdd3 has its CatchHandler @ 00f60080 */
            FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
                    /* try { // try from 00f5fdd4 to 00f5fdeb has its CatchHandler @ 00f6007c */
                    /* WARNING: Subroutine does not return */
            __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
          }
                    /* try { // try from 00f5fbc8 to 00f5fbcb has its CatchHandler @ 00f600d4 */
          FUN_00f75f88(*(undefined8 *)(param_1 + 0x18),
                       *(undefined4 *)(*(long *)(lVar10 + 8) + uVar21 * 4));
          if (bVar1 != false) {
                    /* try { // try from 00f5fbe0 to 00f5fbe7 has its CatchHandler @ 00f600d0 */
            lVar11 = (**(code **)(*local_68 + 0x48))(local_68,uVar21);
            if (lVar11 == 0) {
              uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5fdf8 to 00f5fe0b has its CatchHandler @ 00f60078 */
              FUN_00f1a31c(uVar8,0xd,"Trying to write positions that are NULL!",0);
                    /* try { // try from 00f5fe0c to 00f5fe23 has its CatchHandler @ 00f60074 */
                    /* WARNING: Subroutine does not return */
              __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
            }
            if (*(long *)(lVar11 + 0x10) != 0) {
              uVar18 = 0;
              iVar5 = 0;
              do {
                iVar6 = *(int *)(*(long *)(lVar11 + 8) + uVar18 * 4);
                    /* try { // try from 00f5fc10 to 00f5fc13 has its CatchHandler @ 00f600e4 */
                FUN_00f75f88(*(undefined8 *)(param_1 + 0x18),iVar6 - iVar5);
                uVar18 = uVar18 + 1;
                iVar5 = iVar6;
              } while (uVar18 < *(ulong *)(lVar11 + 0x10));
            }
          }
          if (bVar2) {
                    /* try { // try from 00f5fc3c to 00f5fc43 has its CatchHandler @ 00f600cc */
            lVar11 = (**(code **)(*local_68 + 0x50))(local_68,uVar21);
            if (lVar11 == 0) {
              uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5fe34 to 00f5fe47 has its CatchHandler @ 00f60070 */
              FUN_00f1a31c(uVar8,0xd,"Trying to write offsets that are NULL!",0);
                    /* try { // try from 00f5fe48 to 00f5fe5f has its CatchHandler @ 00f6006c */
                    /* WARNING: Subroutine does not return */
              __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
            }
            if (*(long *)(lVar11 + 0x10) != 0) {
              uVar18 = 0;
              iVar5 = 0;
              do {
                    /* try { // try from 00f5fc64 to 00f5fc67 has its CatchHandler @ 00f600e0 */
                iVar6 = FUN_00f5dc6c(*(undefined8 *)(*(long *)(lVar11 + 8) + uVar18 * 8));
                if (*(ulong *)(lVar11 + 0x10) <= uVar18) {
                  uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5fd50 to 00f5fd63 has its CatchHandler @ 00f60090 */
                  FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
                    /* try { // try from 00f5fd64 to 00f5fd7b has its CatchHandler @ 00f6008c */
                    /* WARNING: Subroutine does not return */
                  __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
                }
                    /* try { // try from 00f5fc80 to 00f5fc9f has its CatchHandler @ 00f600e8 */
                iVar7 = FUN_00f5dc64(*(undefined8 *)(*(long *)(lVar11 + 8) + uVar18 * 8));
                FUN_00f75f88(*(undefined8 *)(param_1 + 0x18),iVar6 - iVar5);
                FUN_00f75f88(*(undefined8 *)(param_1 + 0x18),iVar7 - iVar6);
                uVar18 = uVar18 + 1;
                iVar5 = iVar7;
              } while (uVar18 < *(ulong *)(lVar11 + 0x10));
            }
          }
          uVar21 = uVar21 + 1;
          pwVar17 = __s_00;
        } while (uVar21 != uVar4);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar20);
    if (0 < iVar14) {
      lVar10 = (long)iVar14;
      lVar9 = 0;
      plVar19 = __s;
      do {
        if (lVar10 == 0) {
          uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5ffbc to 00f5ffcf has its CatchHandler @ 00f60028 */
          FUN_00f1a31c(uVar8,4,"vector subscript out of range",0);
                    /* try { // try from 00f5ffd0 to 00f5ffe7 has its CatchHandler @ 00f60024 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        lVar11 = *plVar19;
                    /* try { // try from 00f5fce0 to 00f5fce3 has its CatchHandler @ 00f600a8 */
        FUN_00f760b0(*(undefined8 *)(param_1 + 0x10),lVar11 - lVar9);
        lVar10 = lVar10 + -1;
        uVar20 = uVar20 - 1;
        plVar19 = plVar19 + 1;
        lVar9 = lVar11;
      } while (uVar20 != 0);
      goto LAB_00f5fd00;
    }
  }
  if (__s == (long *)0x0) {
    return;
  }
LAB_00f5fd00:
  free(__s);
  return;
}

