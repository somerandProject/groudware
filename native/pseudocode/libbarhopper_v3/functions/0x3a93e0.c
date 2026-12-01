// rea decompile_all
// name: FUN_003a93e0
// address: 0x3a93e0
// body: available
// range: 0x3a93e0-0x3a99cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a99c8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a93e0(undefined8 param_1,undefined8 param_2)

{
  undefined8 ****ppppuVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 (*pauVar10) [12];
  long lVar11;
  undefined8 ****ppppuVar12;
  undefined8 ****ppppuVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [12];
  int iVar16;
  undefined8 ****ppppuVar17;
  undefined8 *__ptr;
  undefined8 uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 ****ppppuVar25;
  uint *puVar26;
  ulong uVar27;
  undefined8 *puVar28;
  uint uVar29;
  long lVar30;
  long lVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  undefined8 ***pppuVar39;
  void *local_e0;
  void *local_d8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  uint local_88;
  undefined8 ****local_80 [3];
  long local_68;
  
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  iVar16 = FUN_003d9114(param_1,param_2,0,&local_90);
  if (iVar16 != 0) goto LAB_003a9994;
  if (local_90 == 0) {
    lVar30 = 0;
  }
  else {
    lVar30 = *(long *)(local_90 + 8);
  }
  iVar16 = FUN_003d9114(param_1,param_2,1,&local_98);
  if (iVar16 != 0) goto LAB_003a9994;
  if (local_98 == 0) {
    puVar26 = (uint *)0x0;
  }
  else {
    puVar26 = *(uint **)(local_98 + 8);
  }
  iVar16 = FUN_003d9270(param_1,param_2,0,&local_a0);
  if (iVar16 != 0) goto LAB_003a9994;
  if (local_a0 == 0) {
    lVar31 = 0;
  }
  else {
    lVar31 = *(long *)(local_a0 + 8);
  }
  uVar4 = *puVar26;
  uVar5 = (ulong)(int)uVar4;
  uVar6 = puVar26[1];
  uVar27 = (ulong)uVar4;
  if (local_90 == 0) {
    uVar29 = 0;
    local_88 = 0;
    iVar32 = 1;
    ppppuVar17 = local_80;
    uVar21 = 0xfffffffe;
  }
  else {
    puVar26 = *(uint **)(local_90 + 0x10);
    uVar29 = *puVar26;
    local_88 = uVar29;
    if ((int)uVar29 < 6) {
      ppppuVar17 = local_80;
    }
    else {
      ppppuVar17 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar29 << 2);
      local_80[0] = ppppuVar17;
    }
    memcpy(ppppuVar17,puVar26 + 1,(long)(int)uVar29 << 2);
    if ((int)uVar29 < 6) {
      ppppuVar17 = local_80;
      uVar21 = uVar29 - 2;
      if ((int)uVar29 < 3) {
        iVar32 = 1;
        goto LAB_003a95b0;
      }
    }
    else {
      ppppuVar17 = local_80[0];
    }
    uVar21 = uVar29 - 2;
    uVar22 = (ulong)uVar21;
    if (uVar21 < 8) {
      uVar24 = 0;
      iVar32 = 1;
    }
    else {
      uVar24 = uVar22 & 0xfffffff8;
      ppppuVar25 = ppppuVar17 + 2;
      iVar16 = 1;
      iVar32 = 1;
      iVar33 = 1;
      iVar34 = 1;
      iVar35 = 1;
      iVar36 = 1;
      iVar37 = 1;
      iVar38 = 1;
      uVar20 = uVar24;
      do {
        ppppuVar1 = ppppuVar25 + -2;
        ppppuVar12 = ppppuVar25 + -1;
        ppppuVar13 = ppppuVar25 + 1;
        pppuVar39 = *ppppuVar25;
        uVar20 = uVar20 - 8;
        ppppuVar25 = ppppuVar25 + 4;
        iVar16 = (int)*ppppuVar1 * iVar16;
        iVar32 = (int)((ulong)*ppppuVar1 >> 0x20) * iVar32;
        iVar33 = (int)*ppppuVar12 * iVar33;
        iVar34 = (int)((ulong)*ppppuVar12 >> 0x20) * iVar34;
        iVar35 = (int)pppuVar39 * iVar35;
        iVar36 = (int)((ulong)pppuVar39 >> 0x20) * iVar36;
        iVar37 = (int)*ppppuVar13 * iVar37;
        iVar38 = (int)((ulong)*ppppuVar13 >> 0x20) * iVar38;
      } while (uVar20 != 0);
      iVar32 = iVar35 * iVar16 * iVar37 * iVar33 * iVar36 * iVar32 * iVar38 * iVar34;
      if (uVar24 == uVar22) goto LAB_003a95b0;
    }
    do {
      lVar19 = uVar24 * 4;
      uVar24 = uVar24 + 1;
      iVar32 = *(int *)((long)ppppuVar17 + lVar19) * iVar32;
    } while (uVar22 != uVar24);
  }
LAB_003a95b0:
  uVar7 = *(uint *)((long)ppppuVar17 + (long)(int)uVar21 * 4);
  uVar8 = *(uint *)((long)ppppuVar17 + (long)(int)(uVar29 - 1) * 4);
  uVar21 = uVar6;
  if ((int)uVar6 < 0) {
    uVar21 = uVar6 + 1;
  }
  lVar19 = uVar5 << 3;
  if (uVar5 >> 0x3d != 0) {
    lVar19 = -1;
  }
  __ptr = (undefined8 *)thunk_FUN_004855e0(lVar19);
  if (0 < (int)uVar4) {
    lVar19 = ((long)(int)uVar6 + 2U) * 8;
    if ((long)(int)uVar6 + 2U >> 0x3d != 0) {
      lVar19 = -1;
    }
    uVar22 = (ulong)uVar4;
    puVar28 = __ptr;
    do {
      uVar18 = thunk_FUN_004855e0(lVar19);
      uVar22 = uVar22 - 1;
      *puVar28 = uVar18;
      puVar28 = puVar28 + 1;
    } while (uVar22 != 0);
  }
  iVar16 = FUN_003d935c(param_1,param_2,0,&local_a8);
  if (iVar16 == 0) {
    if (local_a8 == 0) {
      local_d8 = (void *)0x0;
    }
    else {
      local_d8 = *(void **)(local_a8 + 8);
    }
    iVar16 = FUN_003d935c(param_1,param_2,1,&local_b0);
    if (iVar16 == 0) {
      if (local_b0 == 0) {
        local_e0 = (void *)0x0;
      }
      else {
        local_e0 = *(void **)(local_b0 + 8);
      }
      if (0 < iVar32) {
        uVar29 = uVar6 + 2;
        uVar2 = uVar4;
        if ((int)uVar7 <= (int)uVar4) {
          uVar2 = uVar7;
        }
        uVar22 = (ulong)uVar2;
        uVar21 = ((int)uVar21 >> 1) + 1;
        uVar3 = uVar6;
        if ((int)uVar8 <= (int)uVar6) {
          uVar3 = uVar8;
        }
        uVar24 = (ulong)uVar3;
        uVar9 = uVar21 * uVar4;
        iVar16 = 0;
        do {
          if (0 < (int)uVar2) {
            if ((int)uVar3 < 1) {
              if ((int)uVar3 < (int)uVar29) {
                uVar20 = 0;
                do {
                  uVar23 = (long)(int)uVar3;
                  do {
                    *(undefined8 *)(__ptr[uVar20] + uVar23 * 8) = 0;
                    uVar23 = uVar23 + 1;
                  } while ((long)(int)uVar29 != uVar23);
                  uVar20 = uVar20 + 1;
                } while (uVar20 != uVar22);
              }
            }
            else if ((int)uVar3 < (int)uVar29) {
              uVar20 = 0;
              iVar33 = 0;
              do {
                uVar23 = 0;
                do {
                  *(double *)(__ptr[uVar20] + uVar23 * 8) =
                       (double)*(float *)(lVar30 + (long)iVar33 * 4 + uVar23 * 4);
                  uVar23 = uVar23 + 1;
                } while (uVar24 != uVar23);
                uVar23 = uVar24;
                do {
                  *(undefined8 *)(__ptr[uVar20] + uVar23 * 8) = 0;
                  uVar23 = uVar23 + 1;
                } while ((long)(int)uVar29 != uVar23);
                uVar20 = uVar20 + 1;
                iVar33 = iVar33 + uVar8;
              } while (uVar20 != uVar22);
            }
            else {
              uVar20 = 0;
              iVar33 = 0;
              do {
                uVar23 = 0;
                do {
                  *(double *)(__ptr[uVar20] + uVar23 * 8) =
                       (double)*(float *)(lVar30 + (long)iVar33 * 4 + uVar23 * 4);
                  uVar23 = uVar23 + 1;
                } while (uVar24 != uVar23);
                uVar20 = uVar20 + 1;
                iVar33 = iVar33 + uVar8;
              } while (uVar20 != uVar22);
            }
          }
          if (-2 < (int)uVar6 && (int)uVar7 < (int)uVar4) {
            lVar19 = (long)(int)uVar2;
            do {
              uVar20 = 0;
              do {
                *(undefined8 *)(__ptr[lVar19] + uVar20 * 8) = 0;
                uVar20 = uVar20 + 1;
              } while (uVar29 != uVar20);
              lVar19 = lVar19 + 1;
            } while (uVar4 != (uint)lVar19);
          }
          memset(local_d8,0,*(size_t *)(local_a8 + 0x28));
          memset(local_e0,0,*(size_t *)(local_b0 + 0x28));
          FUN_003b89d8(uVar27,uVar6,1,__ptr,0,local_d8,local_e0);
          FUN_003a92a8(uVar5,uVar6,__ptr);
          if (0 < (int)uVar4 && -2 < (int)uVar6) {
            uVar20 = 0;
            lVar19 = 0;
            do {
              uVar23 = 0;
              lVar19 = (long)(int)lVar19;
              do {
                pauVar10 = (undefined1 (*) [12])(__ptr[uVar20] + uVar23 * 0x10);
                auVar15 = *pauVar10;
                uVar23 = uVar23 + 1;
                auVar14._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar10 + 8) >> 0x20);
                auVar14._0_12_ = auVar15;
                *(ulong *)(lVar31 + lVar19 * 8) =
                     CONCAT44((float)auVar14._8_8_,(float)auVar15._0_8_);
                lVar19 = lVar19 + 1;
              } while (uVar21 != uVar23);
              uVar20 = uVar20 + 1;
            } while (uVar20 != uVar27);
          }
          iVar16 = iVar16 + 1;
          lVar30 = lVar30 + (-(ulong)(uVar8 * uVar7 >> 0x1f) & 0xfffffffc00000000 |
                            (ulong)(uVar8 * uVar7) << 2);
          lVar31 = lVar31 + (-(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar9 << 3);
        } while (iVar16 != iVar32);
      }
      if (0 < (int)uVar4) {
        puVar28 = __ptr;
        do {
          if ((void *)*puVar28 != (void *)0x0) {
            free((void *)*puVar28);
          }
          uVar27 = uVar27 - 1;
          puVar28 = puVar28 + 1;
        } while (uVar27 != 0);
      }
      free(__ptr);
      iVar16 = 0;
      uVar29 = local_88;
    }
  }
  else {
  }
  if ((5 < (int)uVar29) && (local_80[0] != (undefined8 ****)0x0)) {
    free(local_80[0]);
  }
LAB_003a9994:
  if (*(long *)(lVar11 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar16;
}

