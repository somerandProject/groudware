// rea decompile_all
// name: FUN_00262608
// address: 0x262608
// body: available
// range: 0x262608-0x262a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x262a70 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00262608(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  byte *pbVar1;
  long lVar2;
  undefined8 *******pppppppuVar3;
  int iVar4;
  undefined8 *******pppppppuVar5;
  int *piVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  uint *puVar25;
  long lVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  uint local_98 [2];
  undefined8 *******local_90 [3];
  uint local_78 [2];
  undefined8 *******local_70 [3];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_5 == 0) {
    if (param_2 == 0) {
      local_78[0] = 0;
      uVar23 = 0;
      uVar24 = 0;
      if (param_3 == 0) goto LAB_00262990;
LAB_002629bc:
      puVar25 = *(uint **)(param_3 + 0x10);
      uVar7 = *puVar25;
      local_98[0] = uVar7;
      if ((int)uVar7 < 6) {
        pppppppuVar5 = local_90;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar7 << 2);
        local_90[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar25 + 1,(long)(int)uVar7 << 2);
      uVar14 = *(undefined8 *)(param_3 + 8);
      uVar23 = uVar24;
    }
    else {
      puVar25 = *(uint **)(param_2 + 0x10);
      uVar7 = *puVar25;
      local_78[0] = uVar7;
      if ((int)uVar7 < 6) {
        pppppppuVar5 = local_70;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar7 << 2);
        local_70[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar25 + 1,(long)(int)uVar7 << 2);
      uVar23 = *(undefined8 *)(param_2 + 8);
      uVar24 = uVar23;
      if (param_3 != 0) goto LAB_002629bc;
LAB_00262990:
      uVar14 = 0;
      local_98[0] = 0;
    }
    FUN_00262ee0(param_4,local_78,uVar23,local_98,uVar14);
    uVar7 = local_98[0];
    goto joined_r0x00262a18;
  }
  if (param_2 == 0) {
    uVar27 = 0;
    lVar26 = 0;
    local_78[0] = 0;
    if (param_3 == 0) goto LAB_002626a4;
LAB_002626d0:
    puVar25 = *(uint **)(param_3 + 0x10);
    uVar7 = *puVar25;
    local_98[0] = uVar7;
    if ((int)uVar7 < 6) {
      pppppppuVar5 = local_90;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar7 << 2);
      local_90[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar25 + 1,(long)(int)uVar7 << 2);
    lVar16 = *(long *)(param_3 + 8);
  }
  else {
    puVar25 = *(uint **)(param_2 + 0x10);
    uVar27 = *puVar25;
    local_78[0] = uVar27;
    if ((int)uVar27 < 6) {
      pppppppuVar5 = local_70;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar27 << 2);
      local_70[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar25 + 1,(long)(int)uVar27 << 2);
    lVar26 = *(long *)(param_2 + 8);
    if (param_3 != 0) goto LAB_002626d0;
LAB_002626a4:
    uVar7 = 0;
    lVar16 = 0;
    local_98[0] = 0;
  }
  pppppppuVar5 = local_70[0];
  if ((int)uVar27 < 6) {
    pppppppuVar5 = local_70;
  }
  if ((int)uVar27 < 1) {
    iVar9 = 1;
  }
  else {
    uVar18 = (long)(int)uVar27 - 1U & 0xffffffff;
    uVar21 = (ulong)uVar27;
    if (uVar27 == 1) {
      uVar20 = 0;
      iVar9 = 1;
    }
    else {
      uVar11 = 0;
      uVar20 = uVar21 & 0xfffffffe;
      piVar6 = (int *)((long)pppppppuVar5 + 4);
      iVar17 = 1;
      iVar9 = 1;
      uVar8 = uVar18;
      do {
        if (uVar8 == 0) {
          iVar4 = 1;
          if ((uVar11 | 1) != uVar18) goto LAB_00262778;
LAB_002627c0:
          iVar12 = 1;
        }
        else {
          iVar4 = piVar6[-1];
          if ((uVar11 | 1) == uVar18) goto LAB_002627c0;
LAB_00262778:
          iVar12 = *piVar6;
        }
        uVar11 = uVar11 + 2;
        iVar17 = iVar4 * iVar17;
        iVar9 = iVar12 * iVar9;
        piVar6 = piVar6 + 2;
        uVar8 = uVar8 - 2;
      } while (uVar11 != uVar20);
      iVar9 = iVar9 * iVar17;
      if (uVar20 == uVar21) goto LAB_002627d4;
    }
    lVar22 = uVar21 - uVar20;
    piVar6 = (int *)((long)pppppppuVar5 + uVar20 * 4);
    lVar19 = uVar18 - uVar20;
    do {
      if (lVar19 == 0) {
        iVar17 = 1;
      }
      else {
        iVar17 = *piVar6;
      }
      iVar9 = iVar17 * iVar9;
      lVar22 = lVar22 + -1;
      piVar6 = piVar6 + 1;
      lVar19 = lVar19 + -1;
    } while (lVar22 != 0);
  }
LAB_002627d4:
  lVar19 = ((long)(int)uVar27 - 1U) * 4;
  pppppppuVar5 = local_70[0];
  if ((int)uVar27 < 6) {
    pppppppuVar5 = local_70;
  }
  pppppppuVar3 = local_90[0];
  if ((int)uVar7 < 6) {
    pppppppuVar3 = local_90;
  }
  uVar10 = *(uint *)((long)pppppppuVar5 + lVar19);
  uVar27 = *(uint *)((long)pppppppuVar3 + lVar19);
  if ((int)uVar10 <= (int)uVar27) {
    uVar27 = uVar10;
  }
  if ((0 < iVar9) && (0 < (int)uVar27)) {
    uVar18 = (ulong)uVar27;
    iVar17 = 0;
    uVar21 = uVar18 & 0xfffffffe;
    do {
      if (1 < uVar27) {
        uVar11 = 0;
        uVar7 = 0;
        uVar10 = 0;
        do {
          pbVar1 = (byte *)(lVar26 + uVar11);
          uVar11 = uVar11 + 2;
          uVar15 = (uint)*pbVar1;
          if (uVar15 <= uVar7) {
            uVar15 = uVar7;
          }
          uVar13 = (uint)pbVar1[1];
          if (uVar13 <= uVar10) {
            uVar13 = uVar10;
          }
          uVar7 = uVar15;
          uVar10 = uVar13;
        } while (uVar21 != uVar11);
        uVar11 = uVar21;
        if (uVar13 < uVar15) goto joined_r0x002628a0;
        uVar15 = uVar13;
        goto joined_r0x002628a0;
      }
      uVar11 = 0;
      uVar7 = 0;
      do {
        pbVar1 = (byte *)(lVar26 + uVar11);
        uVar11 = uVar11 + 1;
        uVar15 = (uint)*pbVar1;
        if (*pbVar1 <= uVar7) {
          uVar15 = uVar7;
        }
joined_r0x002628a0:
        uVar7 = uVar15;
      } while (uVar11 != uVar18);
      uVar11 = 0;
      fVar28 = 0.0;
      lVar19 = *(long *)(param_4 + 0x28) + (long)(int)(0xff - uVar7) * 4;
      do {
        pbVar1 = (byte *)(lVar26 + uVar11);
        uVar11 = uVar11 + 1;
        fVar28 = fVar28 + *(float *)(lVar19 + (ulong)*pbVar1 * 4);
      } while (uVar18 != uVar11);
      fVar29 = *(float *)(param_4 + 0x20);
      uVar11 = 0;
      do {
        iVar4 = *(int *)(param_4 + 0x1c) +
                (int)((1.0 / (fVar28 * fVar29)) *
                     *(float *)(lVar19 + (ulong)*(byte *)(lVar26 + uVar11) * 4));
        if (0x7ffe < iVar4) {
          iVar4 = 0x7fff;
        }
        if (iVar4 < -0x7fff) {
          iVar4 = -0x8000;
        }
        *(short *)(lVar16 + uVar11 * 2) = (short)iVar4;
        uVar11 = uVar11 + 1;
      } while (uVar18 != uVar11);
      iVar17 = iVar17 + 1;
      lVar26 = lVar26 + (int)uVar27;
      lVar16 = lVar16 + (long)(int)uVar27 * 2;
      uVar7 = local_98[0];
    } while (iVar17 != iVar9);
  }
joined_r0x00262a18:
  if ((5 < (int)uVar7) && (local_90[0] != (undefined8 *******)0x0)) {
    free(local_90[0]);
  }
  if ((5 < (int)local_78[0]) && (local_70[0] != (undefined8 *******)0x0)) {
    free(local_70[0]);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

