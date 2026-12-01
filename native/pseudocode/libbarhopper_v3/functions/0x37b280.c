// rea decompile_all
// name: FUN_0037b280
// address: 0x37b280
// body: available
// range: 0x37b280-0x37b6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37b6f4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0037b280(undefined8 param_1,undefined8 param_2,char *param_3,long param_4,long param_5,
                 long param_6)

{
  undefined8 *******pppppppuVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *puVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *puVar10;
  undefined8 *******pppppppuVar11;
  undefined8 uVar12;
  ulong uVar13;
  float *pfVar14;
  int *piVar15;
  undefined8 *******pppppppuVar16;
  ulong uVar17;
  float *pfVar18;
  undefined8 *puVar19;
  long lVar20;
  float *pfVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  uint uVar25;
  undefined8 uVar26;
  uint uVar27;
  uint *puVar28;
  uint uVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  int iVar34;
  uint uVar35;
  float fVar36;
  int iVar37;
  float fVar38;
  int iVar39;
  float fVar40;
  int iVar41;
  float fVar42;
  int iVar43;
  float fVar44;
  int iVar45;
  float fVar46;
  int iVar47;
  float fVar48;
  int iVar49;
  float fVar50;
  undefined8 ******ppppppuVar51;
  uint local_b8 [2];
  undefined8 *******local_b0 [3];
  uint local_98 [2];
  undefined8 *******local_90 [3];
  uint local_78 [2];
  undefined8 *******local_70 [3];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (*param_3 == '\0') {
    if (param_4 == 0) {
      uVar30 = 0;
      uVar32 = 0;
      local_78[0] = 0;
      if (param_5 != 0) goto LAB_0037b4e0;
LAB_0037b440:
      uVar27 = 0;
      uVar33 = 0;
      if (param_6 != 0) goto LAB_0037b528;
LAB_0037b44c:
      uVar25 = 0;
      uVar13 = 0;
      if (5 < (int)uVar30) goto LAB_0037b570;
LAB_0037b45c:
      uVar29 = (uint)uVar30;
      if (0 < (int)uVar29) {
        pppppppuVar11 = local_70;
        goto joined_r0x0037b474;
      }
      uVar30 = 1;
      uVar17 = 0;
LAB_0037b65c:
      lVar20 = uVar17 * 4;
      lVar31 = uVar30 - uVar17;
      pfVar14 = (float *)(uVar13 + lVar20);
      pfVar18 = (float *)(uVar33 + lVar20);
      pfVar21 = (float *)(uVar32 + lVar20);
      do {
        lVar31 = lVar31 + -1;
        *pfVar14 = (*pfVar21 - *pfVar18) * (*pfVar21 - *pfVar18);
        pfVar14 = pfVar14 + 1;
        pfVar18 = pfVar18 + 1;
        pfVar21 = pfVar21 + 1;
      } while (lVar31 != 0);
    }
    else {
      puVar28 = *(uint **)(param_4 + 0x10);
      local_78[0] = *puVar28;
      uVar30 = (ulong)local_78[0];
      lVar31 = (long)(int)local_78[0];
      if ((int)local_78[0] < 6) {
        pppppppuVar11 = local_70;
      }
      else {
        pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0(uVar30 << 2);
        local_70[0] = pppppppuVar11;
      }
      memcpy(pppppppuVar11,puVar28 + 1,lVar31 << 2);
      uVar32 = *(ulong *)(param_4 + 8);
      if (param_5 == 0) goto LAB_0037b440;
LAB_0037b4e0:
      puVar28 = *(uint **)(param_5 + 0x10);
      uVar27 = *puVar28;
      local_98[0] = uVar27;
      if ((int)uVar27 < 6) {
        pppppppuVar11 = local_90;
      }
      else {
        pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar27 << 2);
        local_90[0] = pppppppuVar11;
      }
      memcpy(pppppppuVar11,puVar28 + 1,(long)(int)uVar27 << 2);
      uVar33 = *(ulong *)(param_5 + 8);
      if (param_6 == 0) goto LAB_0037b44c;
LAB_0037b528:
      puVar28 = *(uint **)(param_6 + 0x10);
      uVar25 = *puVar28;
      if ((int)uVar25 < 6) {
        pppppppuVar11 = local_b0;
      }
      else {
        pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar25 << 2);
        local_b0[0] = pppppppuVar11;
      }
      memcpy(pppppppuVar11,puVar28 + 1,(long)(int)uVar25 << 2);
      uVar13 = *(ulong *)(param_6 + 8);
      if ((int)uVar30 < 6) goto LAB_0037b45c;
LAB_0037b570:
      uVar29 = (uint)uVar30;
      pppppppuVar11 = local_70[0];
joined_r0x0037b474:
      if (uVar29 < 8) {
        uVar22 = 0;
        uVar35 = 1;
LAB_0037b588:
        lVar31 = uVar30 - uVar22;
        piVar15 = (int *)((long)pppppppuVar11 + uVar22 * 4);
        do {
          lVar31 = lVar31 + -1;
          uVar35 = *piVar15 * uVar35;
          piVar15 = piVar15 + 1;
        } while (lVar31 != 0);
      }
      else {
        uVar22 = uVar30 & 0xfffffff8;
        pppppppuVar16 = pppppppuVar11 + 2;
        iVar34 = 1;
        iVar37 = 1;
        iVar39 = 1;
        iVar41 = 1;
        iVar43 = 1;
        iVar45 = 1;
        iVar47 = 1;
        iVar49 = 1;
        uVar17 = uVar22;
        do {
          pppppppuVar1 = pppppppuVar16 + -2;
          pppppppuVar7 = pppppppuVar16 + -1;
          pppppppuVar9 = pppppppuVar16 + 1;
          ppppppuVar51 = *pppppppuVar16;
          uVar17 = uVar17 - 8;
          pppppppuVar16 = pppppppuVar16 + 4;
          iVar34 = (int)*pppppppuVar1 * iVar34;
          iVar37 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar37;
          iVar39 = (int)*pppppppuVar7 * iVar39;
          iVar41 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar41;
          iVar43 = (int)ppppppuVar51 * iVar43;
          iVar45 = (int)((ulong)ppppppuVar51 >> 0x20) * iVar45;
          iVar47 = (int)*pppppppuVar9 * iVar47;
          iVar49 = (int)((ulong)*pppppppuVar9 >> 0x20) * iVar49;
        } while (uVar17 != 0);
        uVar35 = iVar43 * iVar34 * iVar47 * iVar39 * iVar45 * iVar37 * iVar49 * iVar41;
        if (uVar22 != uVar30) goto LAB_0037b588;
      }
      if (0 < (int)uVar35) {
        uVar30 = (ulong)uVar35;
        uVar17 = 0;
        if (7 < uVar35) {
          uVar17 = 0;
          lVar31 = uVar30 * 4;
          if ((uVar32 + lVar31 <= uVar13 || uVar13 + lVar31 <= uVar32) &&
             (uVar33 + lVar31 <= uVar13 || uVar13 + lVar31 <= uVar33)) {
            uVar17 = uVar30 & 0xfffffff8;
            puVar19 = (undefined8 *)(uVar32 + 0x10);
            puVar23 = (undefined8 *)(uVar33 + 0x10);
            puVar24 = (undefined8 *)(uVar13 + 0x10);
            uVar22 = uVar17;
            do {
              puVar2 = puVar19 + -2;
              puVar5 = puVar19 + -1;
              puVar6 = puVar19 + 1;
              uVar26 = *puVar19;
              puVar3 = puVar23 + -2;
              puVar8 = puVar23 + -1;
              puVar10 = puVar23 + 1;
              uVar12 = *puVar23;
              puVar19 = puVar19 + 4;
              puVar23 = puVar23 + 4;
              uVar22 = uVar22 - 8;
              fVar36 = (float)*puVar2 - (float)*puVar3;
              fVar38 = (float)((ulong)*puVar2 >> 0x20) - (float)((ulong)*puVar3 >> 0x20);
              fVar40 = (float)*puVar5 - (float)*puVar8;
              fVar42 = (float)((ulong)*puVar5 >> 0x20) - (float)((ulong)*puVar8 >> 0x20);
              fVar44 = (float)uVar26 - (float)uVar12;
              fVar46 = (float)((ulong)uVar26 >> 0x20) - (float)((ulong)uVar12 >> 0x20);
              fVar48 = (float)*puVar6 - (float)*puVar10;
              fVar50 = (float)((ulong)*puVar6 >> 0x20) - (float)((ulong)*puVar10 >> 0x20);
              puVar24[-1] = CONCAT44(fVar42 * fVar42,fVar40 * fVar40);
              puVar24[-2] = CONCAT44(fVar38 * fVar38,fVar36 * fVar36);
              puVar24[1] = CONCAT44(fVar50 * fVar50,fVar48 * fVar48);
              *puVar24 = CONCAT44(fVar46 * fVar46,fVar44 * fVar44);
              puVar24 = puVar24 + 4;
            } while (uVar22 != 0);
            if (uVar17 == uVar30) goto LAB_0037b68c;
          }
        }
        goto LAB_0037b65c;
      }
    }
LAB_0037b68c:
    if ((5 < (int)uVar25) && (local_b0[0] != (undefined8 *******)0x0)) {
      free(local_b0[0]);
    }
    if ((5 < (int)uVar27) && (local_90[0] != (undefined8 *******)0x0)) {
      free(local_90[0]);
    }
    goto joined_r0x0037b6b8;
  }
  if (param_4 == 0) {
    local_78[0] = 0;
    uVar26 = 0;
    uVar12 = 0;
    if (param_5 != 0) goto LAB_0037b34c;
LAB_0037b318:
    local_98[0] = 0;
    if (param_6 != 0) goto LAB_0037b390;
LAB_0037b320:
    uVar12 = 0;
    local_b8[0] = 0;
  }
  else {
    puVar28 = *(uint **)(param_4 + 0x10);
    uVar27 = *puVar28;
    local_78[0] = uVar27;
    if ((int)uVar27 < 6) {
      pppppppuVar11 = local_70;
    }
    else {
      pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar27 << 2);
      local_70[0] = pppppppuVar11;
    }
    memcpy(pppppppuVar11,puVar28 + 1,(long)(int)uVar27 << 2);
    uVar26 = *(undefined8 *)(param_4 + 8);
    uVar12 = uVar26;
    if (param_5 == 0) goto LAB_0037b318;
LAB_0037b34c:
    puVar28 = *(uint **)(param_5 + 0x10);
    uVar27 = *puVar28;
    local_98[0] = uVar27;
    if ((int)uVar27 < 6) {
      pppppppuVar11 = local_90;
    }
    else {
      pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar27 << 2);
      local_90[0] = pppppppuVar11;
    }
    memcpy(pppppppuVar11,puVar28 + 1,(long)(int)uVar27 << 2);
    param_5 = *(long *)(param_5 + 8);
    uVar26 = uVar12;
    if (param_6 == 0) goto LAB_0037b320;
LAB_0037b390:
    puVar28 = *(uint **)(param_6 + 0x10);
    uVar27 = *puVar28;
    local_b8[0] = uVar27;
    if ((int)uVar27 < 6) {
      pppppppuVar11 = local_b0;
    }
    else {
      pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar27 << 2);
      local_b0[0] = pppppppuVar11;
    }
    memcpy(pppppppuVar11,puVar28 + 1,(long)(int)uVar27 << 2);
    uVar12 = *(undefined8 *)(param_6 + 8);
  }
  FUN_002645a4(local_78,uVar26,local_98,param_5,local_b8,uVar12,&LAB_0037c04c);
  if ((5 < (int)local_b8[0]) && (local_b0[0] != (undefined8 *******)0x0)) {
    free(local_b0[0]);
  }
  uVar29 = local_78[0];
  if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 *******)0x0)) {
    free(local_90[0]);
    uVar29 = local_78[0];
  }
joined_r0x0037b6b8:
  if ((5 < (int)uVar29) && (local_70[0] != (undefined8 *******)0x0)) {
    free(local_70[0]);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

