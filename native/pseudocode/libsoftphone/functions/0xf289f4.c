// rea decompile_all
// name: FUN_00f289f4
// address: 0xf289f4
// body: available
// range: 0xf289f4-0xf292fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf29118 to 0x13a64c0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf29170 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf291a8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf291e0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf29218 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf29250 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf29288 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf292c0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf292f8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00f289f4(long param_1,long param_2,long param_3,long *param_4,long *param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 *__s;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  int *piVar17;
  long *plVar18;
  uint *puVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  void *pvVar23;
  size_t __size;
  ulong uVar24;
  int iVar25;
  long lVar26;
  uint uVar27;
  ulong uVar28;
  ulong local_b8;
  long *local_90;
  long *local_80;
  
  local_b8 = *(ulong *)(param_2 + 0x10);
  if (local_b8 == 0) {
    uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f29298 to 00f292ab has its CatchHandler @ 00f29304 */
    FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  uVar2 = *(undefined4 *)(*(long *)(**(long **)(param_2 + 8) + 0x98) + 0x14);
  lVar13 = local_b8 << 0x20;
  __size = lVar13 >> 0x1d;
  if (lVar13 == 0) {
    __s = (undefined8 *)0x0;
    local_90 = (long *)0x0;
  }
  else {
    __s = malloc(__size);
    memset(__s,0,__size);
    local_90 = malloc(__size);
    memset(local_90,0,__size);
  }
  iVar21 = (int)local_b8;
  uVar24 = (ulong)iVar21;
  if (0 < iVar21) {
    uVar28 = 0;
    do {
                    /* try { // try from 00f28ac0 to 00f28ac7 has its CatchHandler @ 00f293b8 */
      puVar10 = operator_new(0xc0);
                    /* try { // try from 00f28ad0 to 00f28ad7 has its CatchHandler @ 00f2939c */
      FUN_00f74d08(puVar10 + 5);
      puVar10[8] = 0;
      *(undefined4 *)(puVar10 + 9) = 0;
      puVar10[0xb] = 0;
      puVar10[0xc] = 0;
      puVar10[10] = 0;
      *(undefined4 *)(puVar10 + 0xd) = 0;
      puVar10[6] = &PTR_LAB_013eb078;
      puVar10[5] = &PTR_LAB_013eb000;
                    /* try { // try from 00f28b08 to 00f28b0b has its CatchHandler @ 00f2938c */
      FUN_00f74d08(puVar10 + 0xe);
      puVar10[0x11] = 0;
      *(undefined4 *)(puVar10 + 0x12) = 0;
      puVar10[0x14] = 0;
      puVar10[0x15] = 0;
      puVar10[0x13] = 0;
      *(undefined4 *)(puVar10 + 0x16) = 0;
      puVar10[1] = 0;
      *puVar10 = 0;
      puVar10[3] = 0;
      puVar10[2] = 0;
      puVar10[4] = 0xffffffff00000000;
      puVar10[0x17] = 0;
      puVar10[0xf] = &PTR_LAB_013eb078;
      puVar10[0xe] = &PTR_LAB_013eb000;
      __s[uVar28] = puVar10;
      if (*(ulong *)(param_2 + 0x10) <= uVar28) {
        uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f29260 to 00f29273 has its CatchHandler @ 00f2931c */
        FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00f29274 to 00f2928b has its CatchHandler @ 00f29318 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      *puVar10 = *(undefined8 *)(*(long *)(param_2 + 8) + uVar28 * 8);
                    /* try { // try from 00f28b5c to 00f28b5f has its CatchHandler @ 00f293b8 */
      uVar11 = FUN_00f36990();
      puVar10[1] = uVar11;
                    /* try { // try from 00f28b64 to 00f28b6b has its CatchHandler @ 00f29388 */
      FUN_00f29918(puVar10);
      uVar28 = uVar28 + 1;
    } while ((local_b8 & 0xffffffff) != uVar28);
  }
  memcpy(local_90,__s,__size);
  if (*(long *)(param_2 + 0x10) == 0) {
    uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f292d0 to 00f292e3 has its CatchHandler @ 00f29300 */
    FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00f292e4 to 00f292fb has its CatchHandler @ 00f292fc */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  iVar3 = *(int *)(param_3 + 0x80);
  *(undefined1 *)(param_1 + 0x140) =
       *(undefined1 *)(*(long *)(**(long **)(param_2 + 8) + 0x98) + 0x1c);
  if (lVar13 == 0) {
    local_80 = (long *)0x0;
  }
  else {
    local_80 = malloc(__size);
    memset(local_80,0,__size);
  }
LAB_00f28bf0:
  if ((int)local_b8 < 1) {
    if (local_80 != (long *)0x0) {
      free(local_80);
    }
    if (local_90 != (long *)0x0) {
      free(local_90);
    }
    if (__s == (undefined8 *)0x0) {
      return;
    }
    if (lVar13 != 0) {
      uVar28 = 0;
      pvVar23 = (void *)*__s;
      while( true ) {
        if (pvVar23 != (void *)0x0) {
          FUN_00f74d54((long)pvVar23 + 0x70);
          FUN_00f74d54((long)pvVar23 + 0x28);
          operator_delete(pvVar23);
        }
        uVar28 = uVar28 + 1;
        if (uVar24 <= uVar28) break;
        pvVar23 = (void *)__s[uVar28];
      }
    }
    free(__s);
    return;
  }
  if (lVar13 == 0) {
    uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f29228 to 00f2923b has its CatchHandler @ 00f29338 */
    FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00f2923c to 00f29253 has its CatchHandler @ 00f29334 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  lVar14 = *local_90;
  *local_80 = lVar14;
  if (1 < (int)local_b8) {
    uVar28 = 1;
    uVar27 = 1;
    if (uVar24 < 2) {
LAB_00f291e4:
      uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f291f0 to 00f29203 has its CatchHandler @ 00f29340 */
      FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00f29204 to 00f2921b has its CatchHandler @ 00f2933c */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    do {
      lVar14 = local_90[uVar28];
      puVar19 = (uint *)(*(long *)(lVar14 + 0x18) + (long)*(int *)(lVar14 + 0x20) * 4);
      puVar20 = (uint *)(*(long *)(*local_80 + 0x18) + (long)*(int *)(*local_80 + 0x20) * 4);
      do {
        uVar7 = *puVar19;
        if (uVar7 < *puVar20) {
          uVar27 = 1;
          plVar18 = local_80;
          goto LAB_00f28c40;
        }
        if (*puVar20 < uVar7) goto LAB_00f28c44;
        puVar20 = puVar20 + 1;
        puVar19 = puVar19 + 1;
      } while (uVar7 != 0);
      plVar18 = local_80 + (int)uVar27;
      uVar27 = uVar27 + 1;
LAB_00f28c40:
      *plVar18 = lVar14;
LAB_00f28c44:
      uVar28 = uVar28 + 1;
      if (uVar28 == (local_b8 & 0xffffffff)) goto LAB_00f28cc0;
      if (uVar24 <= uVar28) goto LAB_00f291e4;
    } while( true );
  }
  uVar27 = 1;
  goto LAB_00f28cc8;
LAB_00f28cc0:
  lVar14 = *local_80;
LAB_00f28cc8:
  lVar14 = *(long *)(lVar14 + 0x18) + (long)*(int *)(lVar14 + 0x20) * 4;
  piVar17 = (int *)(lVar14 + -4);
  do {
    piVar17 = piVar17 + 1;
  } while (*piVar17 != 0);
                    /* try { // try from 00f28cf4 to 00f28cfb has its CatchHandler @ 00f293b4 */
  uVar11 = (**(code **)(*param_4 + 0x28))();
                    /* try { // try from 00f28d04 to 00f28d17 has its CatchHandler @ 00f293c8 */
  uVar12 = (**(code **)(*param_5 + 0x28))(param_5);
  FUN_00f5abf8(*(undefined8 *)(param_1 + 0x138));
  if ((int)uVar27 < 1) {
    iVar25 = 0;
  }
  else {
    iVar25 = 0;
    iVar9 = -1;
    iVar22 = 0;
    do {
      iVar25 = iVar25 + 1;
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = iVar25 / iVar3;
      }
      if (iVar25 == iVar4 * iVar3) {
                    /* try { // try from 00f28d6c to 00f28d83 has its CatchHandler @ 00f293d4 */
        FUN_00f5aba0(*(undefined8 *)(param_1 + 0x138),iVar22,*(undefined1 *)(param_1 + 0x140),iVar9)
        ;
        FUN_00f5a764(*(undefined8 *)(param_1 + 0x138),iVar25);
      }
      lVar26 = *local_80;
      if (1 < (int)uVar27) {
        uVar28 = 1;
        lVar15 = lVar26;
        do {
          if (uVar24 <= uVar28) {
            uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f29148 to 00f2915b has its CatchHandler @ 00f29374 */
            FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00f2915c to 00f29173 has its CatchHandler @ 00f29368 */
                    /* WARNING: Subroutine does not return */
            __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
          }
          plVar18 = local_80 + uVar28;
          uVar28 = uVar28 + 1;
          lVar26 = *plVar18;
          if (*(int *)(lVar15 + 0xb8) <= *(int *)(*plVar18 + 0xb8)) {
            lVar26 = lVar15;
          }
          lVar15 = lVar26;
        } while (uVar27 != uVar28);
      }
      iVar4 = *(int *)(lVar26 + 0xb8);
      iVar16 = *(int *)(lVar26 + 0xbc);
      uVar7 = (iVar4 - iVar22) * 2;
      if (iVar16 < 1) {
LAB_00f28f0c:
        FUN_00f75f88(param_4,uVar7);
        FUN_00f75f88(param_4,iVar16);
      }
      else {
        iVar22 = 0;
        plVar18 = (long *)(lVar26 + 0x70);
        do {
          uVar5 = (**(code **)(*plVar18 + 0x30))(plVar18);
          if (*(char *)(param_1 + 0x140) == '\0') {
                    /* try { // try from 00f28dfc to 00f28e23 has its CatchHandler @ 00f293e0 */
            FUN_00f75f88(param_5,(int)uVar5 >> 1);
          }
          else {
            if ((uVar5 & 1) == 0) {
              iVar6 = 0;
            }
            else {
                    /* try { // try from 00f28e44 to 00f28e67 has its CatchHandler @ 00f293dc */
              iVar6 = (**(code **)(*plVar18 + 0x30))(plVar18);
            }
            if (iVar6 == iVar9) {
              FUN_00f75f88(param_5,uVar5 & 0xfffffffe);
            }
            else {
                    /* try { // try from 00f28ec0 to 00f28ed3 has its CatchHandler @ 00f293dc */
              FUN_00f75f88(param_5,uVar5 | 1);
              FUN_00f75f88(param_5,iVar6);
              iVar9 = iVar6;
            }
            if (0 < iVar6) {
              uVar28 = (ulong)iVar6;
              do {
                uVar1 = uVar28;
                if (0xfff < (long)uVar28) {
                  uVar1 = 0x1000;
                }
                    /* try { // try from 00f28e88 to 00f28eab has its CatchHandler @ 00f293e4 */
                (**(code **)(*plVar18 + 0x20))
                          (plVar18,*(undefined8 *)(param_1 + 0x248),uVar1 & 0xffffffff);
                (**(code **)(*param_5 + 0x18))
                          (param_5,*(undefined8 *)(param_1 + 0x248),uVar1 & 0xffffffff);
                uVar28 = uVar28 - (long)(int)uVar1;
              } while (0 < (long)uVar28);
            }
          }
          iVar22 = iVar22 + 1;
        } while (iVar22 != iVar16);
        if (iVar16 != 1) goto LAB_00f28f0c;
                    /* try { // try from 00f28ef8 to 00f28f83 has its CatchHandler @ 00f293d8 */
        FUN_00f75f88(param_4,uVar7 | 1);
      }
      if (*(int *)(lVar26 + 0x60) + *(int *)(lVar26 + 100) == *(int *)(lVar26 + 0x68)) {
        lVar15 = *(long *)(lVar26 + 0x10);
        if (*(int *)(lVar15 + 0x1c) != -1) {
          *(undefined4 *)(lVar26 + 0xb8) = *(undefined4 *)(lVar15 + 0x18);
          *(undefined4 *)(lVar26 + 0xbc) = *(undefined4 *)(lVar15 + 4);
          *(undefined4 *)(lVar15 + 0x1c) = 0xffffffff;
          goto LAB_00f28d3c;
        }
        uVar7 = uVar27 - 1;
        if (0 < (int)uVar27) {
          uVar28 = (ulong)uVar27;
          lVar15 = (long)iVar21;
          iVar22 = 0;
          plVar18 = local_80;
          do {
            if (lVar15 == 0) {
              uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f29180 to 00f29193 has its CatchHandler @ 00f29350 */
              FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00f29194 to 00f291ab has its CatchHandler @ 00f2934c */
                    /* WARNING: Subroutine does not return */
              __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
            }
            iVar16 = iVar22;
            if (*plVar18 != lVar26) {
              iVar16 = iVar22 + 1;
              local_80[iVar22] = *plVar18;
            }
            lVar15 = lVar15 + -1;
            uVar28 = uVar28 - 1;
            plVar18 = plVar18 + 1;
            iVar22 = iVar16;
          } while (uVar28 != 0);
        }
                    /* try { // try from 00f28fe0 to 00f28fe7 has its CatchHandler @ 00f293d0 */
        uVar28 = FUN_00f29918(lVar26);
        uVar27 = uVar7;
        if ((uVar28 & 1) == 0) {
          if (0 < (int)local_b8) {
            uVar28 = local_b8 & 0xffffffff;
            lVar15 = (long)iVar21;
            iVar22 = 0;
            plVar18 = local_90;
            do {
              if (lVar15 == 0) {
                uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f291b8 to 00f291cb has its CatchHandler @ 00f29348 */
                FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00f291cc to 00f291e3 has its CatchHandler @ 00f29344 */
                    /* WARNING: Subroutine does not return */
                __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
              }
              iVar16 = iVar22;
              if (*plVar18 != lVar26) {
                iVar16 = iVar22 + 1;
                local_90[iVar22] = *plVar18;
              }
              lVar15 = lVar15 + -1;
              uVar28 = uVar28 - 1;
              plVar18 = plVar18 + 1;
              iVar22 = iVar16;
            } while (uVar28 != 0);
          }
          local_b8 = (ulong)((int)local_b8 - 1);
        }
      }
      else {
        uVar7 = FUN_00f74e98(lVar26 + 0x28);
        *(uint *)(lVar26 + 0xb8) = *(int *)(lVar26 + 0xb8) + (uVar7 >> 1);
        if ((uVar7 & 1) == 0) {
          uVar8 = FUN_00f74e98(lVar26 + 0x28);
          *(undefined4 *)(lVar26 + 0xbc) = uVar8;
        }
        else {
          *(undefined4 *)(lVar26 + 0xbc) = 1;
        }
LAB_00f28d3c:
      }
      iVar22 = iVar4;
    } while (0 < (int)uVar27);
  }
                    /* try { // try from 00f29054 to 00f29093 has its CatchHandler @ 00f293cc */
  iVar9 = FUN_00f5a8fc(*(undefined8 *)(param_1 + 0x138),param_4);
  FUN_00f5b7c4(param_1 + 0x148,iVar25,uVar11,uVar12,iVar9 - (int)uVar11);
  FUN_00f5c734(param_3,uVar2,lVar14,(ulong)((long)piVar17 - lVar14) >> 2,param_1 + 0x148);
  goto LAB_00f28bf0;
}

