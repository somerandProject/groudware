// rea decompile_all
// name: FUN_00255648
// address: 0x255648
// body: available
// range: 0x255648-0x255adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x255adc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00255648(undefined8 param_1,long param_2,long param_3,float *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *******__ptr;
  int iVar5;
  undefined8 *******pppppppuVar6;
  undefined8 uVar7;
  undefined8 *******__ptr_00;
  int iVar8;
  int iVar9;
  float *pfVar10;
  ulong uVar11;
  undefined8 *puVar12;
  int *piVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  uint *puVar23;
  long lVar24;
  float *pfVar25;
  int iVar26;
  ulong uVar27;
  uint uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double local_108 [10];
  uint local_b8 [2];
  undefined8 *******local_b0 [3];
  uint local_98 [2];
  undefined8 *******local_90 [3];
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  local_108[0] = (double)*param_4;
  if (param_5 == 0) {
    if (param_2 == 0) {
      uVar27 = 0;
      pfVar25 = (float *)0x0;
      local_98[0] = 0;
      if (param_3 != 0) goto LAB_002557e8;
LAB_002557bc:
      uVar28 = 0;
      lVar24 = 0;
      local_b8[0] = 0;
    }
    else {
      puVar23 = *(uint **)(param_2 + 0x10);
      local_98[0] = *puVar23;
      uVar27 = (ulong)local_98[0];
      lVar24 = (long)(int)local_98[0];
      if ((int)local_98[0] < 6) {
        pppppppuVar6 = local_90;
      }
      else {
        pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0(uVar27 << 2);
        local_90[0] = pppppppuVar6;
      }
      memcpy(pppppppuVar6,puVar23 + 1,lVar24 << 2);
      pfVar25 = *(float **)(param_2 + 8);
      if (param_3 == 0) goto LAB_002557bc;
LAB_002557e8:
      puVar23 = *(uint **)(param_3 + 0x10);
      uVar28 = *puVar23;
      local_b8[0] = uVar28;
      if ((int)uVar28 < 6) {
        pppppppuVar6 = local_b0;
      }
      else {
        pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar28 << 2);
        local_b0[0] = pppppppuVar6;
      }
      memcpy(pppppppuVar6,puVar23 + 1,(long)(int)uVar28 << 2);
      lVar24 = *(long *)(param_3 + 8);
    }
    __ptr_00 = local_90[0];
    __ptr = local_b0[0];
    iVar26 = (int)uVar27;
    pppppppuVar6 = local_90[0];
    if (iVar26 < 6) {
      pppppppuVar6 = local_90;
    }
    if (iVar26 < 1) {
      uVar17 = 1;
    }
    else {
      uVar14 = (long)iVar26 - 1U & 0xffffffff;
      if (iVar26 == 1) {
        uVar18 = 0;
        uVar17 = 1;
      }
      else {
        uVar20 = 0;
        uVar18 = uVar27 & 0xfffffffe;
        piVar13 = (int *)((long)pppppppuVar6 + 4);
        iVar16 = 1;
        iVar5 = 1;
        uVar11 = uVar14;
        do {
          if (uVar11 == 0) {
            iVar8 = 1;
            if ((uVar20 | 1) == uVar14) goto LAB_002558dc;
LAB_00255894:
            iVar9 = *piVar13;
          }
          else {
            iVar8 = piVar13[-1];
            if ((uVar20 | 1) != uVar14) goto LAB_00255894;
LAB_002558dc:
            iVar9 = 1;
          }
          uVar20 = uVar20 + 2;
          iVar16 = iVar8 * iVar16;
          iVar5 = iVar9 * iVar5;
          piVar13 = piVar13 + 2;
          uVar11 = uVar11 - 2;
        } while (uVar20 != uVar18);
        uVar17 = iVar5 * iVar16;
        if (uVar18 == uVar27) goto LAB_002558f0;
      }
      lVar19 = uVar27 - uVar18;
      piVar13 = (int *)((long)pppppppuVar6 + uVar18 * 4);
      lVar15 = uVar14 - uVar18;
      do {
        if (lVar15 == 0) {
          iVar16 = 1;
        }
        else {
          iVar16 = *piVar13;
        }
        uVar17 = iVar16 * uVar17;
        lVar19 = lVar19 + -1;
        piVar13 = piVar13 + 1;
        lVar15 = lVar15 + -1;
      } while (lVar19 != 0);
    }
LAB_002558f0:
    lVar15 = ((long)iVar26 - 1U) * 4;
    pppppppuVar6 = local_90[0];
    if (iVar26 < 6) {
      pppppppuVar6 = local_90;
    }
    pppppppuVar4 = local_b0[0];
    if ((int)uVar28 < 6) {
      pppppppuVar4 = local_b0;
    }
    uVar1 = *(uint *)((long)pppppppuVar6 + lVar15);
    uVar2 = *(uint *)((long)pppppppuVar4 + lVar15);
    if ((int)uVar1 <= (int)uVar2) {
      uVar2 = uVar1;
    }
    if ((0 < (int)uVar17) && (0 < (int)uVar2)) {
      uVar14 = (ulong)uVar2;
      uVar27 = 0;
      lVar15 = uVar14 * 4;
      puVar21 = (undefined8 *)(lVar24 + 0x10);
      do {
        fVar31 = -3.4028235e+38;
        pfVar10 = pfVar25;
        uVar20 = uVar14;
        do {
          fVar30 = *pfVar10;
          if (*pfVar10 <= fVar31) {
            fVar30 = fVar31;
          }
          fVar31 = fVar30;
          uVar20 = uVar20 - 1;
          pfVar10 = pfVar10 + 1;
        } while (uVar20 != 0);
        lVar19 = 0;
        fVar30 = 0.0;
        do {
          fVar29 = expf((*(float *)((long)pfVar25 + lVar19) - fVar31) * (float)local_108[0]);
          *(float *)(lVar24 + lVar19) = fVar29;
          lVar19 = lVar19 + 4;
          fVar30 = fVar30 + fVar29;
        } while (lVar15 != lVar19);
        if (7 < uVar2) {
          uVar20 = uVar14 & 0xfffffff8;
          puVar12 = puVar21;
          do {
            uVar20 = uVar20 - 8;
            puVar12[-1] = CONCAT44((float)((ulong)puVar12[-1] >> 0x20) / fVar30,
                                   (float)puVar12[-1] / fVar30);
            puVar12[-2] = CONCAT44((float)((ulong)puVar12[-2] >> 0x20) / fVar30,
                                   (float)puVar12[-2] / fVar30);
            puVar12[1] = CONCAT44((float)((ulong)puVar12[1] >> 0x20) / fVar30,
                                  (float)puVar12[1] / fVar30);
            *puVar12 = CONCAT44((float)((ulong)*puVar12 >> 0x20) / fVar30,(float)*puVar12 / fVar30);
            puVar12 = puVar12 + 4;
            uVar11 = uVar14 & 0xfffffff8;
            if (uVar20 == 0) goto joined_r0x00255a1c;
          } while( true );
        }
        uVar11 = 0;
        do {
          *(float *)(lVar24 + uVar11 * 4) = *(float *)(lVar24 + uVar11 * 4) / fVar30;
          uVar11 = uVar11 + 1;
joined_r0x00255a1c:
        } while (uVar11 != uVar14);
        uVar27 = uVar27 + 1;
        pfVar25 = pfVar25 + uVar14;
        lVar24 = lVar24 + lVar15;
        puVar21 = (undefined8 *)((long)puVar21 + lVar15);
      } while (uVar27 != uVar17);
    }
    if ((__ptr != (undefined8 *******)0x0) && (5 < (int)uVar28)) {
      free(__ptr);
    }
    if ((__ptr_00 == (undefined8 *******)0x0) || (iVar26 < 6)) goto LAB_00255a70;
  }
  else {
    if (param_2 == 0) {
      local_98[0] = 0;
      uVar22 = 0;
      uVar7 = 0;
      if (param_3 != 0) goto LAB_00255718;
LAB_002556f0:
      local_b8[0] = 0;
    }
    else {
      puVar23 = *(uint **)(param_2 + 0x10);
      uVar28 = *puVar23;
      local_98[0] = uVar28;
      if ((int)uVar28 < 6) {
        pppppppuVar6 = local_90;
      }
      else {
        pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar28 << 2);
        local_90[0] = pppppppuVar6;
      }
      memcpy(pppppppuVar6,puVar23 + 1,(long)(int)uVar28 << 2);
      uVar22 = *(undefined8 *)(param_2 + 8);
      uVar7 = uVar22;
      if (param_3 == 0) goto LAB_002556f0;
LAB_00255718:
      puVar23 = *(uint **)(param_3 + 0x10);
      uVar28 = *puVar23;
      local_b8[0] = uVar28;
      if ((int)uVar28 < 6) {
        pppppppuVar6 = local_b0;
      }
      else {
        pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar28 << 2);
        local_b0[0] = pppppppuVar6;
      }
      memcpy(pppppppuVar6,puVar23 + 1,(long)(int)uVar28 << 2);
      param_3 = *(long *)(param_3 + 8);
      uVar22 = uVar7;
    }
    uVar7 = FUN_003cd23c(param_1);
    FUN_00255ae0(local_108,local_98,uVar22,local_b8,param_3,uVar7);
    if ((5 < (int)local_b8[0]) && (local_b0[0] != (undefined8 *******)0x0)) {
      free(local_b0[0]);
    }
    if (((int)local_98[0] < 6) || (__ptr_00 = local_90[0], local_90[0] == (undefined8 *******)0x0))
    goto LAB_00255a70;
  }
  free(__ptr_00);
LAB_00255a70:
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

