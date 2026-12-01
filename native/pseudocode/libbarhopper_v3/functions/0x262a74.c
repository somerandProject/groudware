// rea decompile_all
// name: FUN_00262a74
// address: 0x262a74
// body: available
// range: 0x262a74-0x262edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x262edc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00262a74(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  long lVar7;
  undefined8 *******pppppppuVar8;
  int iVar9;
  undefined8 *******pppppppuVar10;
  int *piVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  undefined8 uVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint *puVar26;
  long lVar27;
  uint uVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  uint local_98 [2];
  undefined8 *******local_90 [3];
  uint local_78 [2];
  undefined8 *******local_70 [3];
  long local_58;
  
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
  if (param_5 == 0) {
    if (param_2 == 0) {
      local_78[0] = 0;
      uVar24 = 0;
      uVar25 = 0;
      if (param_3 == 0) goto LAB_00262dfc;
LAB_00262e28:
      puVar26 = *(uint **)(param_3 + 0x10);
      uVar28 = *puVar26;
      local_98[0] = uVar28;
      if ((int)uVar28 < 6) {
        pppppppuVar10 = local_90;
      }
      else {
        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar28 << 2);
        local_90[0] = pppppppuVar10;
      }
      memcpy(pppppppuVar10,puVar26 + 1,(long)(int)uVar28 << 2);
      uVar16 = *(undefined8 *)(param_3 + 8);
      uVar24 = uVar25;
    }
    else {
      puVar26 = *(uint **)(param_2 + 0x10);
      uVar28 = *puVar26;
      local_78[0] = uVar28;
      if ((int)uVar28 < 6) {
        pppppppuVar10 = local_70;
      }
      else {
        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar28 << 2);
        local_70[0] = pppppppuVar10;
      }
      memcpy(pppppppuVar10,puVar26 + 1,(long)(int)uVar28 << 2);
      uVar24 = *(undefined8 *)(param_2 + 8);
      uVar25 = uVar24;
      if (param_3 != 0) goto LAB_00262e28;
LAB_00262dfc:
      uVar16 = 0;
      local_98[0] = 0;
    }
    FUN_002634e8(param_4,local_78,uVar24,local_98,uVar16);
    uVar28 = local_98[0];
    goto joined_r0x00262e84;
  }
  if (param_2 == 0) {
    uVar29 = 0;
    lVar27 = 0;
    local_78[0] = 0;
    if (param_3 == 0) goto LAB_00262b10;
LAB_00262b3c:
    puVar26 = *(uint **)(param_3 + 0x10);
    uVar28 = *puVar26;
    local_98[0] = uVar28;
    if ((int)uVar28 < 6) {
      pppppppuVar10 = local_90;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar28 << 2);
      local_90[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar26 + 1,(long)(int)uVar28 << 2);
    lVar17 = *(long *)(param_3 + 8);
  }
  else {
    puVar26 = *(uint **)(param_2 + 0x10);
    uVar29 = *puVar26;
    local_78[0] = uVar29;
    if ((int)uVar29 < 6) {
      pppppppuVar10 = local_70;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar29 << 2);
      local_70[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar26 + 1,(long)(int)uVar29 << 2);
    lVar27 = *(long *)(param_2 + 8);
    if (param_3 != 0) goto LAB_00262b3c;
LAB_00262b10:
    uVar28 = 0;
    lVar17 = 0;
    local_98[0] = 0;
  }
  pppppppuVar10 = local_70[0];
  if ((int)uVar29 < 6) {
    pppppppuVar10 = local_70;
  }
  if ((int)uVar29 < 1) {
    iVar13 = 1;
  }
  else {
    uVar19 = (long)(int)uVar29 - 1U & 0xffffffff;
    uVar22 = (ulong)uVar29;
    if (uVar29 == 1) {
      uVar21 = 0;
      iVar13 = 1;
    }
    else {
      uVar14 = 0;
      uVar21 = uVar22 & 0xfffffffe;
      piVar11 = (int *)((long)pppppppuVar10 + 4);
      iVar18 = 1;
      iVar13 = 1;
      uVar12 = uVar19;
      do {
        if (uVar12 == 0) {
          iVar9 = 1;
          if ((uVar14 | 1) != uVar19) goto LAB_00262be4;
LAB_00262c2c:
          iVar15 = 1;
        }
        else {
          iVar9 = piVar11[-1];
          if ((uVar14 | 1) == uVar19) goto LAB_00262c2c;
LAB_00262be4:
          iVar15 = *piVar11;
        }
        uVar14 = uVar14 + 2;
        iVar18 = iVar9 * iVar18;
        iVar13 = iVar15 * iVar13;
        piVar11 = piVar11 + 2;
        uVar12 = uVar12 - 2;
      } while (uVar14 != uVar21);
      iVar13 = iVar13 * iVar18;
      if (uVar21 == uVar22) goto LAB_00262c40;
    }
    lVar23 = uVar22 - uVar21;
    piVar11 = (int *)((long)pppppppuVar10 + uVar21 * 4);
    lVar20 = uVar19 - uVar21;
    do {
      if (lVar20 == 0) {
        iVar18 = 1;
      }
      else {
        iVar18 = *piVar11;
      }
      iVar13 = iVar18 * iVar13;
      lVar23 = lVar23 + -1;
      piVar11 = piVar11 + 1;
      lVar20 = lVar20 + -1;
    } while (lVar23 != 0);
  }
LAB_00262c40:
  lVar20 = ((long)(int)uVar29 - 1U) * 4;
  pppppppuVar10 = local_70[0];
  if ((int)uVar29 < 6) {
    pppppppuVar10 = local_70;
  }
  pppppppuVar8 = local_90[0];
  if ((int)uVar28 < 6) {
    pppppppuVar8 = local_90;
  }
  uVar4 = *(uint *)((long)pppppppuVar10 + lVar20);
  uVar29 = *(uint *)((long)pppppppuVar8 + lVar20);
  if ((int)uVar4 <= (int)uVar29) {
    uVar29 = uVar4;
  }
  if ((0 < iVar13) && (0 < (int)uVar29)) {
    uVar19 = (ulong)uVar29;
    iVar18 = 0;
    uVar22 = uVar19 & 0xfffffffe;
    do {
      if (1 < uVar29) {
        uVar14 = 0;
        iVar9 = -0x80;
        iVar15 = -0x80;
        do {
          cVar5 = *(char *)(lVar27 + uVar14);
          cVar6 = ((char *)(lVar27 + uVar14))[1];
          uVar14 = uVar14 + 2;
          iVar2 = (int)cVar5;
          if (cVar5 <= iVar9) {
            iVar2 = iVar9;
          }
          iVar3 = (int)cVar6;
          if (cVar6 <= iVar15) {
            iVar3 = iVar15;
          }
          iVar9 = iVar2;
          iVar15 = iVar3;
        } while (uVar22 != uVar14);
        uVar14 = uVar22;
        if (iVar3 < iVar2) goto joined_r0x00262d0c;
        iVar2 = iVar3;
        goto joined_r0x00262d0c;
      }
      uVar14 = 0;
      iVar9 = -0x80;
      do {
        pcVar1 = (char *)(lVar27 + uVar14);
        uVar14 = uVar14 + 1;
        iVar2 = (int)*pcVar1;
        if (*pcVar1 <= iVar9) {
          iVar2 = iVar9;
        }
joined_r0x00262d0c:
        iVar9 = iVar2;
      } while (uVar14 != uVar19);
      uVar14 = 0;
      fVar30 = 0.0;
      lVar20 = *(long *)(param_4 + 0x28) + (long)(0xff - iVar9) * 4;
      do {
        pcVar1 = (char *)(lVar27 + uVar14);
        uVar14 = uVar14 + 1;
        fVar30 = fVar30 + *(float *)(lVar20 + (long)*pcVar1 * 4);
      } while (uVar19 != uVar14);
      fVar31 = *(float *)(param_4 + 0x20);
      uVar14 = 0;
      do {
        iVar9 = *(int *)(param_4 + 0x1c) +
                (int)((1.0 / (fVar30 * fVar31)) *
                     *(float *)(lVar20 + (long)*(char *)(lVar27 + uVar14) * 4));
        if (0x7ffe < iVar9) {
          iVar9 = 0x7fff;
        }
        if (iVar9 < -0x7fff) {
          iVar9 = -0x8000;
        }
        *(short *)(lVar17 + uVar14 * 2) = (short)iVar9;
        uVar14 = uVar14 + 1;
      } while (uVar19 != uVar14);
      iVar18 = iVar18 + 1;
      lVar27 = lVar27 + (int)uVar29;
      lVar17 = lVar17 + (long)(int)uVar29 * 2;
      uVar28 = local_98[0];
    } while (iVar18 != iVar13);
  }
joined_r0x00262e84:
  if ((5 < (int)uVar28) && (local_90[0] != (undefined8 *******)0x0)) {
    free(local_90[0]);
  }
  if ((5 < (int)local_78[0]) && (local_70[0] != (undefined8 *******)0x0)) {
    free(local_70[0]);
  }
  if (*(long *)(lVar7 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

