// rea decompile_all
// name: FUN_00f51028
// address: 0xf51028
// body: available
// range: 0xf51028-0xf51b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf51b84 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f51028(long param_1)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  wchar_t *__s1;
  wchar_t *__s2;
  int iVar17;
  int iVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  long *plVar23;
  undefined8 *puVar24;
  ulong uVar25;
  size_t __size;
  undefined8 uVar26;
  long *plVar27;
  int iVar28;
  int iVar29;
  float *pfVar30;
  float fVar31;
  undefined8 uVar32;
  void *local_b8;
  undefined **local_a8;
  undefined1 auStack_a0 [24];
  undefined **local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  char local_68;
  
  if (*(char *)(param_1 + 0x74) == '\0') {
    FUN_00f57434(*(undefined8 *)(*(long *)(param_1 + 0x50) + -8));
    pvVar12 = (void *)FUN_00f2e2ec();
    *(void **)(param_1 + 0x68) = pvVar12;
  }
  else {
    pvVar12 = operator_new(0x68);
                    /* try { // try from 00f51060 to 00f51063 has its CatchHandler @ 00f51bd8 */
    FUN_00f2de0c();
    *(void **)(param_1 + 0x68) = pvVar12;
  }
  lVar15 = *(long *)(param_1 + 0x48);
  if (*(long *)(param_1 + 0x50) != lVar15) {
    uVar25 = 0;
    do {
      plVar23 = *(long **)(lVar15 + uVar25 * 8);
      uVar13 = FUN_00f57460();
      uVar14 = (**(code **)(*plVar23 + 0x18))(plVar23,uVar13);
      if ((uVar14 & 1) == 0) {
        local_80 = (undefined8 *)0x0;
        local_70 = 0;
        local_68 = '\x01';
        local_88 = &PTR_FUN_013eb1d0;
        local_78 = (undefined8 *)0x0;
                    /* try { // try from 00f511a8 to 00f511b7 has its CatchHandler @ 00f51c2c */
        (**(code **)(*plVar23 + 0x80))(plVar23,0x100,&local_88);
        puVar19 = local_80;
        if (local_80 != local_78) {
          uVar13 = *(undefined8 *)(param_1 + 0x68);
          do {
            uVar26 = *puVar19;
                    /* try { // try from 00f511d8 to 00f5120b has its CatchHandler @ 00f51c60 */
            uVar9 = (**(code **)(*plVar23 + 0xf8))(plVar23,uVar26);
            FUN_00f2e578(uVar13,uVar26,1,1,1,1,~uVar9 & 1,0);
            puVar19 = puVar19 + 1;
          } while (puVar19 != local_78);
        }
        if ((local_68 != '\0') && (puVar24 = local_80, local_80 != puVar19)) {
          do {
            puVar19 = puVar24 + 1;
            free((void *)*puVar24);
            puVar24 = puVar19;
          } while (puVar19 != local_78);
        }
        local_78 = local_80;
                    /* try { // try from 00f51254 to 00f51263 has its CatchHandler @ 00f51c2c */
        (**(code **)(*plVar23 + 0x80))(plVar23,0x40,&local_88);
        puVar19 = local_80;
        if (local_80 != local_78) {
          uVar13 = *(undefined8 *)(param_1 + 0x68);
          do {
            uVar26 = *puVar19;
                    /* try { // try from 00f51284 to 00f512b7 has its CatchHandler @ 00f51c5c */
            uVar9 = (**(code **)(*plVar23 + 0xf8))(plVar23,uVar26);
            FUN_00f2e578(uVar13,uVar26,1,1,1,0,~uVar9 & 1,0);
            puVar19 = puVar19 + 1;
          } while (puVar19 != local_78);
        }
        if ((local_68 != '\0') && (puVar24 = local_80, local_80 != puVar19)) {
          do {
            puVar19 = puVar24 + 1;
            free((void *)*puVar24);
            puVar24 = puVar19;
          } while (puVar19 != local_78);
        }
        local_78 = local_80;
                    /* try { // try from 00f51300 to 00f5130f has its CatchHandler @ 00f51c2c */
        (**(code **)(*plVar23 + 0x80))(plVar23,0x80,&local_88);
        puVar19 = local_80;
        if (local_80 != local_78) {
          uVar13 = *(undefined8 *)(param_1 + 0x68);
          do {
            uVar26 = *puVar19;
                    /* try { // try from 00f51330 to 00f51363 has its CatchHandler @ 00f51c58 */
            uVar9 = (**(code **)(*plVar23 + 0xf8))(plVar23,uVar26);
            FUN_00f2e578(uVar13,uVar26,1,1,0,1,~uVar9 & 1,0);
            puVar19 = puVar19 + 1;
          } while (puVar19 != local_78);
        }
        if ((local_68 != '\0') && (puVar24 = local_80, local_80 != puVar19)) {
          do {
            puVar19 = puVar24 + 1;
            free((void *)*puVar24);
            puVar24 = puVar19;
          } while (puVar19 != local_78);
        }
        local_78 = local_80;
                    /* try { // try from 00f513ac to 00f513bb has its CatchHandler @ 00f51c2c */
        (**(code **)(*plVar23 + 0x80))(plVar23,0x20,&local_88);
        puVar19 = local_80;
        if (local_80 != local_78) {
          uVar13 = *(undefined8 *)(param_1 + 0x68);
          do {
            uVar26 = *puVar19;
                    /* try { // try from 00f513dc to 00f5140f has its CatchHandler @ 00f51c54 */
            uVar9 = (**(code **)(*plVar23 + 0xf8))(plVar23,uVar26);
            FUN_00f2e578(uVar13,uVar26,1,1,0,0,~uVar9 & 1,0);
            puVar19 = puVar19 + 1;
          } while (puVar19 != local_78);
        }
        if ((local_68 != '\0') && (puVar24 = local_80, local_80 != puVar19)) {
          do {
            puVar19 = puVar24 + 1;
            free((void *)*puVar24);
            puVar24 = puVar19;
          } while (puVar19 != local_78);
        }
        local_78 = local_80;
                    /* try { // try from 00f51458 to 00f51467 has its CatchHandler @ 00f51c2c */
        (**(code **)(*plVar23 + 0x80))(plVar23,0x200,&local_88);
        puVar19 = local_80;
        if (local_80 != local_78) {
          uVar13 = *(undefined8 *)(param_1 + 0x68);
          do {
            uVar26 = *puVar19;
                    /* try { // try from 00f51488 to 00f514bb has its CatchHandler @ 00f51c50 */
            uVar9 = (**(code **)(*plVar23 + 0xf8))(plVar23,uVar26);
            FUN_00f2e578(uVar13,uVar26,1,0,0,0,~uVar9 & 1,1);
            puVar19 = puVar19 + 1;
          } while (puVar19 != local_78);
        }
        if ((local_68 != '\0') && (puVar24 = local_80, local_80 != puVar19)) {
          do {
            puVar19 = puVar24 + 1;
            free((void *)*puVar24);
            puVar24 = puVar19;
          } while (puVar19 != local_78);
        }
        local_78 = local_80;
                    /* try { // try from 00f51504 to 00f51513 has its CatchHandler @ 00f51c2c */
        (**(code **)(*plVar23 + 0x80))(plVar23,2,&local_88);
        puVar19 = local_80;
        if (local_80 != local_78) {
          uVar13 = *(undefined8 *)(param_1 + 0x68);
          do {
            uVar26 = *puVar19;
                    /* try { // try from 00f51534 to 00f51567 has its CatchHandler @ 00f51c4c */
            uVar9 = (**(code **)(*plVar23 + 0xf8))(plVar23,uVar26);
            FUN_00f2e578(uVar13,uVar26,1,0,0,0,~uVar9 & 1,0);
            puVar19 = puVar19 + 1;
          } while (puVar19 != local_78);
        }
        if ((local_68 != '\0') && (puVar24 = local_80, local_80 != puVar19)) {
          do {
            puVar19 = puVar24 + 1;
            free((void *)*puVar24);
            puVar24 = puVar19;
          } while (puVar19 != local_78);
        }
        local_78 = local_80;
                    /* try { // try from 00f515b0 to 00f515bf has its CatchHandler @ 00f51c2c */
        (**(code **)(*plVar23 + 0x80))(plVar23,4,&local_88);
        puVar24 = local_78;
        puVar19 = local_80;
        lVar15 = (long)local_78 - (long)local_80;
        if (lVar15 != 0) {
          pvVar12 = calloc((lVar15 >> 3) + 1,8);
          if (puVar19 == puVar24) {
            uVar14 = 0;
          }
          else {
            uVar16 = (lVar15 - 8U >> 3) + 1;
            if ((uVar16 < 4) ||
               ((uVar14 = lVar15 - 8U & 0xfffffffffffffff8,
                pvVar12 < (void *)((long)puVar19 + uVar14 + 8) &&
                (puVar19 < (undefined8 *)((long)pvVar12 + uVar14 + 8))))) {
              uVar14 = 0;
LAB_00f5162c:
              do {
                puVar20 = puVar19 + 1;
                *(undefined8 *)((long)pvVar12 + uVar14 * 8) = *puVar19;
                uVar14 = uVar14 + 1;
                puVar19 = puVar20;
              } while (puVar24 != puVar20);
            }
            else {
              uVar14 = uVar16 & 0x3ffffffffffffffc;
              puVar20 = puVar19 + 2;
              puVar19 = puVar19 + uVar14;
              puVar21 = (undefined8 *)((long)pvVar12 + 0x10);
              uVar22 = uVar14;
              do {
                puVar6 = puVar20 + -1;
                uVar13 = puVar20[-2];
                uVar32 = puVar20[1];
                uVar26 = *puVar20;
                puVar20 = puVar20 + 4;
                uVar22 = uVar22 - 4;
                puVar21[-1] = *puVar6;
                puVar21[-2] = uVar13;
                puVar21[1] = uVar32;
                *puVar21 = uVar26;
                puVar21 = puVar21 + 4;
              } while (uVar22 != 0);
              if (uVar16 != uVar14) goto LAB_00f5162c;
            }
            uVar14 = uVar14 & 0xffffffff;
          }
          *(undefined8 *)((long)pvVar12 + uVar14 * 8) = 0;
                    /* try { // try from 00f51658 to 00f51677 has its CatchHandler @ 00f51bf8 */
          FUN_00f2e728(*(undefined8 *)(param_1 + 0x68),pvVar12,0,0,0,0,0,0);
          free(pvVar12);
        }
        local_88 = &PTR_FUN_013eb148;
        if ((local_68 != '\0') && (puVar19 = local_80, local_80 != local_78)) {
          do {
            puVar24 = puVar19 + 1;
            free((void *)*puVar19);
            puVar19 = puVar24;
          } while (puVar24 != local_78);
        }
        local_78 = local_80;
        if (local_80 != (undefined8 *)0x0) {
          operator_delete(local_80);
        }
      }
      else {
        FUN_00f57118(plVar23);
        lVar15 = FUN_00f2ea9c();
        if (lVar15 != 0) {
          uVar14 = 0;
          do {
            uVar13 = FUN_00f57118(plVar23);
            lVar15 = FUN_00f2ea74(uVar13,uVar14 & 0xffffffff);
            uVar26 = *(undefined8 *)(lVar15 + 8);
            uVar13 = *(undefined8 *)(param_1 + 0x68);
            uVar2 = *(undefined1 *)(lVar15 + 0x10);
            uVar3 = *(undefined1 *)(lVar15 + 0x18);
            uVar4 = *(undefined1 *)(lVar15 + 0x1a);
            uVar5 = *(undefined1 *)(lVar15 + 0x19);
            uVar9 = (**(code **)(*plVar23 + 0xf8))(plVar23,uVar26);
            FUN_00f2e578(uVar13,uVar26,uVar2,uVar3,uVar4,uVar5,~uVar9 & 1,
                         *(undefined1 *)(lVar15 + 0x1c));
            uVar14 = uVar14 + 1;
            FUN_00f57118(plVar23);
            uVar16 = FUN_00f2ea9c();
          } while (uVar14 < uVar16);
        }
      }
      lVar15 = *(long *)(param_1 + 0x48);
      uVar25 = (ulong)((int)uVar25 + 1);
    } while (uVar25 < (ulong)(*(long *)(param_1 + 0x50) - lVar15 >> 3));
    pvVar12 = *(void **)(param_1 + 0x68);
  }
  uVar13 = *(undefined8 *)(param_1 + 0x20);
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    lVar15 = param_1 + 0x29;
  }
  else {
    lVar15 = *(long *)(param_1 + 0x38);
  }
  FUN_00f7cdb4(&local_88,lVar15,&DAT_002bba30,0xffffffff);
  puVar19 = (undefined8 *)((ulong)&local_88 | 1);
  if (((ulong)local_88 & 1) != 0) {
    puVar19 = local_78;
  }
                    /* try { // try from 00f51758 to 00f51763 has its CatchHandler @ 00f51be4 */
  FUN_00f2eb00(pvVar12,uVar13,puVar19);
  if (((ulong)local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  lVar15 = *(long *)(param_1 + 0x48);
  lVar1 = *(long *)(param_1 + 0x50);
  __size = lVar1 - lVar15;
  if (*(char *)(param_1 + 0x74) == '\0') {
    if (__size == 0) {
      iVar10 = 0;
    }
    else {
      uVar25 = 0;
      iVar10 = 0;
      do {
        iVar11 = (**(code **)(**(long **)(lVar15 + uVar25 * 8) + 0xd0))();
        lVar15 = *(long *)(param_1 + 0x48);
        uVar25 = uVar25 + 1;
        iVar10 = iVar11 + iVar10;
      } while (uVar25 < (ulong)(*(long *)(param_1 + 0x50) - lVar15 >> 3));
    }
  }
  else {
    if (__size == 0) {
      pvVar12 = (void *)0x0;
    }
    else {
      pvVar12 = malloc(__size);
      memset(pvVar12,0,__size);
    }
    if (lVar1 != lVar15) {
      uVar25 = 0;
      do {
        plVar23 = *(long **)(lVar15 + uVar25 * 8);
                    /* try { // try from 00f51818 to 00f5182f has its CatchHandler @ 00f51c20 */
        uVar13 = FUN_00f57460();
        uVar14 = (**(code **)(*plVar23 + 0x18))(plVar23,uVar13);
        if ((uVar14 & 1) != 0) {
                    /* try { // try from 00f51834 to 00f5183b has its CatchHandler @ 00f51bfc */
          uVar13 = FUN_00f57118(plVar23);
          uVar14 = 0;
          do {
                    /* try { // try from 00f51844 to 00f5187b has its CatchHandler @ 00f51c34 */
            uVar16 = FUN_00f2ea9c(uVar13);
            if (uVar16 <= uVar14) {
              *(long **)((long)pvVar12 + uVar25 * 8) = plVar23;
              break;
            }
            __s1 = (wchar_t *)FUN_00f2ea34(*(undefined8 *)(param_1 + 0x68),uVar14 & 0xffffffff);
            __s2 = (wchar_t *)FUN_00f2ea34(uVar13,uVar14 & 0xffffffff);
            iVar10 = wcscmp(__s1,__s2);
            uVar14 = uVar14 + 1;
          } while (iVar10 == 0);
        }
        lVar15 = *(long *)(param_1 + 0x48);
        uVar25 = uVar25 + 1;
      } while (uVar25 < (ulong)(*(long *)(param_1 + 0x50) - lVar15 >> 3));
    }
    lVar15 = (long)DAT_0141bb38;
    if (DAT_0141bb38 == 0) {
      local_b8 = (void *)0x0;
    }
    else {
      local_b8 = malloc(lVar15 << 2);
      memset(local_b8,0,lVar15 << 2);
    }
    if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
      lVar15 = param_1 + 0x29;
    }
    else {
      lVar15 = *(long *)(param_1 + 0x38);
    }
                    /* try { // try from 00f518d4 to 00f518df has its CatchHandler @ 00f51bb8 */
    FUN_00f2f1dc(&local_88,*(undefined8 *)(param_1 + 0x20),lVar15,*(undefined8 *)(param_1 + 0x68));
    lVar15 = *(long *)(param_1 + 0x48);
    if (*(long *)(param_1 + 0x50) == lVar15) {
      iVar10 = 0;
    }
    else {
      uVar25 = 0;
      iVar10 = 0;
      do {
        if (uVar25 == (long)__size >> 3) {
          uVar13 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f51b5c to 00f51b6f has its CatchHandler @ 00f51b90 */
          FUN_00f1a31c(uVar13,4,"vector subscript out of range",0);
                    /* try { // try from 00f51b70 to 00f51b87 has its CatchHandler @ 00f51b88 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar13,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        plVar23 = *(long **)((long)pvVar12 + uVar25 * 8);
        plVar27 = *(long **)(lVar15 + uVar25 * 8);
        if (plVar23 == (long *)0x0) {
          uVar13 = 0;
        }
        else {
                    /* try { // try from 00f5194c to 00f51953 has its CatchHandler @ 00f51c08 */
          uVar13 = FUN_00f57110(plVar23);
        }
                    /* try { // try from 00f51968 to 00f5196f has its CatchHandler @ 00f51c10 */
        iVar11 = (**(code **)(*plVar27 + 0xd8))(plVar27);
                    /* try { // try from 00f51974 to 00f5197b has its CatchHandler @ 00f51c18 */
        FUN_00f1a4e0(auStack_a0);
        local_a8 = &PTR_FUN_013ec828;
        if (0 < iVar11) {
          iVar29 = 0;
          do {
                    /* try { // try from 00f519b4 to 00f519bf has its CatchHandler @ 00f51cb4 */
            uVar14 = (**(code **)(*plVar27 + 0xe8))(plVar27,iVar29);
            if ((uVar14 & 1) == 0) {
              if (plVar23 == (long *)0x0) {
                    /* try { // try from 00f51a80 to 00f51af3 has its CatchHandler @ 00f51cb4 */
                FUN_00f1a5c4(auStack_a0);
                (**(code **)(*plVar27 + 0xe0))(plVar27,iVar29,auStack_a0,&local_a8);
                FUN_00f2f4a0(&local_88,auStack_a0);
                iVar28 = iVar29 + 1;
                iVar10 = iVar10 + 1;
                pfVar30 = *(float **)(param_1 + 0xd8);
                if ((pfVar30 != (float *)0x0) &&
                   (fVar31 = *pfVar30, *pfVar30 = fVar31 + 300.0, 10000.0 <= fVar31 + 300.0)) {
                  FUN_00f44c8c(*(undefined8 *)(pfVar30 + 2),*(undefined8 *)(pfVar30 + 4));
                  *pfVar30 = 0.0;
                }
              }
              else {
                iVar7 = 300;
                iVar8 = 1;
                do {
                  iVar17 = iVar8;
                  iVar18 = iVar7;
                  iVar28 = iVar29 + iVar17;
                    /* try { // try from 00f519ec to 00f519f7 has its CatchHandler @ 00f51cb8 */
                  if ((iVar11 <= iVar28) ||
                     (uVar9 = (**(code **)(*plVar23 + 0xe8))(plVar23,iVar28), DAT_0141bb38 <= iVar17
                     )) break;
                  iVar7 = iVar18 + 300;
                  iVar8 = iVar17 + 1;
                } while (((uVar9 ^ 1) & 1) != 0);
                    /* try { // try from 00f51a14 to 00f51a77 has its CatchHandler @ 00f51c30 */
                uVar26 = FUN_00f31ddc(uVar13,local_b8,iVar29,iVar17);
                FUN_00f2fd00(&local_88,uVar26,local_b8,iVar17);
                iVar10 = iVar10 + iVar17;
                pfVar30 = *(float **)(param_1 + 0xd8);
                if ((pfVar30 != (float *)0x0) &&
                   (fVar31 = *pfVar30 + (float)iVar18, *pfVar30 = fVar31, 10000.0 <= fVar31)) {
                  FUN_00f44c8c(*(undefined8 *)(pfVar30 + 2),*(undefined8 *)(pfVar30 + 4));
                  *pfVar30 = 0.0;
                }
              }
            }
            else {
              iVar28 = iVar29 + 1;
            }
            iVar29 = iVar28;
          } while (iVar28 < iVar11);
        }
        FUN_00f53af0(&local_a8);
        FUN_00f1a534(auStack_a0);
        lVar15 = *(long *)(param_1 + 0x48);
        uVar25 = uVar25 + 1;
      } while (uVar25 < (ulong)(*(long *)(param_1 + 0x50) - lVar15 >> 3));
    }
                    /* try { // try from 00f51afc to 00f51b03 has its CatchHandler @ 00f51ba0 */
    FUN_00f2f398(&local_88);
    FUN_00f2f30c(&local_88);
    if (local_b8 != (void *)0x0) {
      free(local_b8);
    }
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
    }
  }
  return iVar10;
}

