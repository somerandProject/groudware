// rea decompile_all
// name: FUN_0037b6f8
// address: 0x37b6f8
// body: available
// range: 0x37b6f8-0x37bb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37bb6c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0037b6f8(undefined8 param_1,undefined8 param_2,char *param_3,long param_4,long param_5,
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
  int *piVar14;
  undefined8 *******pppppppuVar15;
  ulong uVar16;
  int *piVar17;
  undefined8 *puVar18;
  long lVar19;
  int *piVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  uint uVar24;
  undefined8 uVar25;
  uint uVar26;
  uint *puVar27;
  uint uVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  ulong uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  undefined8 ******ppppppuVar42;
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
      uVar29 = 0;
      uVar31 = 0;
      local_78[0] = 0;
      if (param_5 != 0) goto LAB_0037b958;
LAB_0037b8b8:
      uVar26 = 0;
      uVar32 = 0;
      if (param_6 != 0) goto LAB_0037b9a0;
LAB_0037b8c4:
      uVar24 = 0;
      uVar13 = 0;
      if (5 < (int)uVar29) goto LAB_0037b9e8;
LAB_0037b8d4:
      uVar28 = (uint)uVar29;
      if (0 < (int)uVar28) {
        pppppppuVar11 = local_70;
        goto joined_r0x0037b8ec;
      }
      uVar29 = 1;
      uVar16 = 0;
LAB_0037bad4:
      lVar19 = uVar16 * 4;
      lVar30 = uVar29 - uVar16;
      piVar14 = (int *)(uVar13 + lVar19);
      piVar17 = (int *)(uVar32 + lVar19);
      piVar20 = (int *)(uVar31 + lVar19);
      do {
        lVar30 = lVar30 + -1;
        *piVar14 = (*piVar20 - *piVar17) * (*piVar20 - *piVar17);
        piVar14 = piVar14 + 1;
        piVar17 = piVar17 + 1;
        piVar20 = piVar20 + 1;
      } while (lVar30 != 0);
    }
    else {
      puVar27 = *(uint **)(param_4 + 0x10);
      local_78[0] = *puVar27;
      uVar29 = (ulong)local_78[0];
      lVar30 = (long)(int)local_78[0];
      if ((int)local_78[0] < 6) {
        pppppppuVar11 = local_70;
      }
      else {
        pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0(uVar29 << 2);
        local_70[0] = pppppppuVar11;
      }
      memcpy(pppppppuVar11,puVar27 + 1,lVar30 << 2);
      uVar31 = *(ulong *)(param_4 + 8);
      if (param_5 == 0) goto LAB_0037b8b8;
LAB_0037b958:
      puVar27 = *(uint **)(param_5 + 0x10);
      uVar26 = *puVar27;
      local_98[0] = uVar26;
      if ((int)uVar26 < 6) {
        pppppppuVar11 = local_90;
      }
      else {
        pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
        local_90[0] = pppppppuVar11;
      }
      memcpy(pppppppuVar11,puVar27 + 1,(long)(int)uVar26 << 2);
      uVar32 = *(ulong *)(param_5 + 8);
      if (param_6 == 0) goto LAB_0037b8c4;
LAB_0037b9a0:
      puVar27 = *(uint **)(param_6 + 0x10);
      uVar24 = *puVar27;
      if ((int)uVar24 < 6) {
        pppppppuVar11 = local_b0;
      }
      else {
        pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar24 << 2);
        local_b0[0] = pppppppuVar11;
      }
      memcpy(pppppppuVar11,puVar27 + 1,(long)(int)uVar24 << 2);
      uVar13 = *(ulong *)(param_6 + 8);
      if ((int)uVar29 < 6) goto LAB_0037b8d4;
LAB_0037b9e8:
      uVar28 = (uint)uVar29;
      pppppppuVar11 = local_70[0];
joined_r0x0037b8ec:
      if (uVar28 < 8) {
        uVar21 = 0;
        uVar33 = 1;
LAB_0037ba00:
        lVar30 = uVar29 - uVar21;
        piVar14 = (int *)((long)pppppppuVar11 + uVar21 * 4);
        do {
          lVar30 = lVar30 + -1;
          uVar33 = *piVar14 * uVar33;
          piVar14 = piVar14 + 1;
        } while (lVar30 != 0);
      }
      else {
        uVar21 = uVar29 & 0xfffffff8;
        pppppppuVar15 = pppppppuVar11 + 2;
        iVar34 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar40 = 1;
        iVar41 = 1;
        uVar16 = uVar21;
        do {
          pppppppuVar1 = pppppppuVar15 + -2;
          pppppppuVar7 = pppppppuVar15 + -1;
          pppppppuVar9 = pppppppuVar15 + 1;
          ppppppuVar42 = *pppppppuVar15;
          uVar16 = uVar16 - 8;
          pppppppuVar15 = pppppppuVar15 + 4;
          iVar34 = (int)*pppppppuVar1 * iVar34;
          iVar35 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar35;
          iVar36 = (int)*pppppppuVar7 * iVar36;
          iVar37 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar37;
          iVar38 = (int)ppppppuVar42 * iVar38;
          iVar39 = (int)((ulong)ppppppuVar42 >> 0x20) * iVar39;
          iVar40 = (int)*pppppppuVar9 * iVar40;
          iVar41 = (int)((ulong)*pppppppuVar9 >> 0x20) * iVar41;
        } while (uVar16 != 0);
        uVar33 = iVar38 * iVar34 * iVar40 * iVar36 * iVar39 * iVar35 * iVar41 * iVar37;
        if (uVar21 != uVar29) goto LAB_0037ba00;
      }
      if (0 < (int)uVar33) {
        uVar29 = (ulong)uVar33;
        uVar16 = 0;
        if (7 < uVar33) {
          uVar16 = 0;
          lVar30 = uVar29 * 4;
          if ((uVar31 + lVar30 <= uVar13 || uVar13 + lVar30 <= uVar31) &&
             (uVar32 + lVar30 <= uVar13 || uVar13 + lVar30 <= uVar32)) {
            uVar16 = uVar29 & 0xfffffff8;
            puVar18 = (undefined8 *)(uVar31 + 0x10);
            puVar22 = (undefined8 *)(uVar32 + 0x10);
            puVar23 = (undefined8 *)(uVar13 + 0x10);
            uVar21 = uVar16;
            do {
              puVar2 = puVar18 + -2;
              puVar5 = puVar18 + -1;
              puVar6 = puVar18 + 1;
              uVar25 = *puVar18;
              puVar3 = puVar22 + -2;
              puVar8 = puVar22 + -1;
              puVar10 = puVar22 + 1;
              uVar12 = *puVar22;
              puVar18 = puVar18 + 4;
              puVar22 = puVar22 + 4;
              uVar21 = uVar21 - 8;
              iVar34 = (int)*puVar2 - (int)*puVar3;
              iVar35 = (int)((ulong)*puVar2 >> 0x20) - (int)((ulong)*puVar3 >> 0x20);
              iVar36 = (int)*puVar5 - (int)*puVar8;
              iVar37 = (int)((ulong)*puVar5 >> 0x20) - (int)((ulong)*puVar8 >> 0x20);
              iVar38 = (int)uVar25 - (int)uVar12;
              iVar39 = (int)((ulong)uVar25 >> 0x20) - (int)((ulong)uVar12 >> 0x20);
              iVar40 = (int)*puVar6 - (int)*puVar10;
              iVar41 = (int)((ulong)*puVar6 >> 0x20) - (int)((ulong)*puVar10 >> 0x20);
              puVar23[-1] = CONCAT44(iVar37 * iVar37,iVar36 * iVar36);
              puVar23[-2] = CONCAT44(iVar35 * iVar35,iVar34 * iVar34);
              puVar23[1] = CONCAT44(iVar41 * iVar41,iVar40 * iVar40);
              *puVar23 = CONCAT44(iVar39 * iVar39,iVar38 * iVar38);
              puVar23 = puVar23 + 4;
            } while (uVar21 != 0);
            if (uVar16 == uVar29) goto LAB_0037bb04;
          }
        }
        goto LAB_0037bad4;
      }
    }
LAB_0037bb04:
    if ((5 < (int)uVar24) && (local_b0[0] != (undefined8 *******)0x0)) {
      free(local_b0[0]);
    }
    if ((5 < (int)uVar26) && (local_90[0] != (undefined8 *******)0x0)) {
      free(local_90[0]);
    }
    goto joined_r0x0037bb30;
  }
  if (param_4 == 0) {
    local_78[0] = 0;
    uVar25 = 0;
    uVar12 = 0;
    if (param_5 != 0) goto LAB_0037b7c4;
LAB_0037b790:
    local_98[0] = 0;
    if (param_6 != 0) goto LAB_0037b808;
LAB_0037b798:
    uVar12 = 0;
    local_b8[0] = 0;
  }
  else {
    puVar27 = *(uint **)(param_4 + 0x10);
    uVar26 = *puVar27;
    local_78[0] = uVar26;
    if ((int)uVar26 < 6) {
      pppppppuVar11 = local_70;
    }
    else {
      pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
      local_70[0] = pppppppuVar11;
    }
    memcpy(pppppppuVar11,puVar27 + 1,(long)(int)uVar26 << 2);
    uVar25 = *(undefined8 *)(param_4 + 8);
    uVar12 = uVar25;
    if (param_5 == 0) goto LAB_0037b790;
LAB_0037b7c4:
    puVar27 = *(uint **)(param_5 + 0x10);
    uVar26 = *puVar27;
    local_98[0] = uVar26;
    if ((int)uVar26 < 6) {
      pppppppuVar11 = local_90;
    }
    else {
      pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
      local_90[0] = pppppppuVar11;
    }
    memcpy(pppppppuVar11,puVar27 + 1,(long)(int)uVar26 << 2);
    param_5 = *(long *)(param_5 + 8);
    uVar25 = uVar12;
    if (param_6 == 0) goto LAB_0037b798;
LAB_0037b808:
    puVar27 = *(uint **)(param_6 + 0x10);
    uVar26 = *puVar27;
    local_b8[0] = uVar26;
    if ((int)uVar26 < 6) {
      pppppppuVar11 = local_b0;
    }
    else {
      pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
      local_b0[0] = pppppppuVar11;
    }
    memcpy(pppppppuVar11,puVar27 + 1,(long)(int)uVar26 << 2);
    uVar12 = *(undefined8 *)(param_6 + 8);
  }
  FUN_002f7150(local_78,uVar25,local_98,param_5,local_b8,uVar12,&LAB_0037c058);
  if ((5 < (int)local_b8[0]) && (local_b0[0] != (undefined8 *******)0x0)) {
    free(local_b0[0]);
  }
  uVar28 = local_78[0];
  if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 *******)0x0)) {
    free(local_90[0]);
    uVar28 = local_78[0];
  }
joined_r0x0037bb30:
  if ((5 < (int)uVar28) && (local_70[0] != (undefined8 *******)0x0)) {
    free(local_70[0]);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

