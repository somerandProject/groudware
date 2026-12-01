// rea decompile_all
// name: FUN_002efbd0
// address: 0x2efbd0
// body: available
// range: 0x2efbd0-0x2f0727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f0708 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f0718 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f071c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f0720 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f0724 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_002efbd0(undefined8 param_1,undefined8 param_2,int *param_3,char *param_4,long param_5,
                 long param_6,int *param_7)

{
  undefined8 *******pppppppuVar1;
  uint uVar2;
  long lVar3;
  undefined8 *******pppppppuVar4;
  undefined8 ******ppppppuVar5;
  undefined8 *******pppppppuVar6;
  int *piVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *******pppppppuVar10;
  ulong uVar11;
  float *pfVar12;
  int *piVar13;
  undefined8 *******pppppppuVar14;
  ulong uVar15;
  float *pfVar16;
  ulong uVar17;
  float *pfVar18;
  float *pfVar19;
  int *piVar20;
  uint *puVar21;
  int *piVar22;
  uint uVar23;
  float *pfVar24;
  float *pfVar25;
  uint uVar26;
  long lVar27;
  ulong uVar28;
  float fVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  float fVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  uint local_130 [2];
  undefined8 *******local_128 [3];
  uint local_110 [2];
  undefined8 *******local_108 [3];
  uint local_f0 [2];
  undefined8 *******local_e8 [3];
  uint local_d0 [2];
  undefined8 *******local_c8 [4];
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*param_7 == 1) {
    if (*param_4 != '\0') {
      uVar26 = *param_3 - 1;
      if (uVar26 < 3) {
        uVar11 = -(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2;
        local_9c = *(undefined4 *)(&DAT_00146540 + uVar11);
        uStack_98 = *(undefined4 *)(&DAT_0014654c + uVar11);
        if (param_5 != 0) goto LAB_002efcb4;
LAB_002efdcc:
        local_f0[0] = 0;
        if (param_6 == 0) goto LAB_002efdd4;
LAB_002efe40:
        puVar21 = *(uint **)(param_6 + 0x10);
        uVar26 = *puVar21;
        local_110[0] = uVar26;
        if ((int)uVar26 < 6) {
          pppppppuVar10 = local_108;
        }
        else {
          pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
          local_108[0] = pppppppuVar10;
        }
        memcpy(pppppppuVar10,puVar21 + 1,(long)(int)uVar26 << 2);
        param_6 = *(long *)(param_6 + 8);
      }
      else {
        local_9c = 0xff7fffff;
        uStack_98 = 0x7f7fffff;
        if (param_5 == 0) goto LAB_002efdcc;
LAB_002efcb4:
        puVar21 = *(uint **)(param_5 + 0x10);
        uVar26 = *puVar21;
        local_f0[0] = uVar26;
        if ((int)uVar26 < 6) {
          pppppppuVar10 = local_e8;
        }
        else {
          pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
          local_e8[0] = pppppppuVar10;
        }
        memcpy(pppppppuVar10,puVar21 + 1,(long)(int)uVar26 << 2);
        param_5 = *(long *)(param_5 + 8);
        if (param_6 != 0) goto LAB_002efe40;
LAB_002efdd4:
        local_110[0] = 0;
      }
      puVar21 = *(uint **)(param_7 + 4);
      uVar26 = *puVar21;
      local_130[0] = uVar26;
      if ((int)uVar26 < 6) {
        pppppppuVar10 = local_128;
      }
      else {
        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
        local_128[0] = pppppppuVar10;
      }
      memcpy(pppppppuVar10,puVar21 + 1,(long)(int)uVar26 << 2);
      FUN_002ef104(local_d0,local_f0,param_5,local_110,param_6,local_130,
                   *(undefined8 *)(param_7 + 2));
      goto joined_r0x002efee4;
    }
    uVar26 = *param_3 - 1;
    if (uVar26 < 3) {
      uVar11 = -(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2;
      fVar29 = *(float *)(&DAT_00146540 + uVar11);
      fVar39 = *(float *)(&DAT_0014654c + uVar11);
      if (param_5 != 0) goto LAB_002efd68;
LAB_002efff0:
      uVar11 = 0;
      pfVar24 = (float *)0x0;
      local_d0[0] = 0;
      if (param_6 == 0) goto LAB_002f0000;
LAB_002f0074:
      puVar21 = *(uint **)(param_6 + 0x10);
      uVar26 = *puVar21;
      local_f0[0] = uVar26;
      if ((int)uVar26 < 6) {
        pppppppuVar10 = local_e8;
      }
      else {
        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
        local_e8[0] = pppppppuVar10;
      }
      memcpy(pppppppuVar10,puVar21 + 1,(long)(int)uVar26 << 2);
      pfVar25 = *(float **)(param_6 + 8);
    }
    else {
      fVar39 = 3.4028235e+38;
      fVar29 = -3.4028235e+38;
      if (param_5 == 0) goto LAB_002efff0;
LAB_002efd68:
      puVar21 = *(uint **)(param_5 + 0x10);
      local_d0[0] = *puVar21;
      uVar11 = (ulong)local_d0[0];
      lVar27 = (long)(int)local_d0[0];
      if ((int)local_d0[0] < 6) {
        pppppppuVar10 = local_c8;
      }
      else {
        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0(uVar11 << 2);
        local_c8[0] = pppppppuVar10;
      }
      memcpy(pppppppuVar10,puVar21 + 1,lVar27 << 2);
      pfVar24 = *(float **)(param_5 + 8);
      if (param_6 != 0) goto LAB_002f0074;
LAB_002f0000:
      uVar26 = 0;
      pfVar25 = (float *)0x0;
      local_f0[0] = 0;
    }
    uVar23 = (uint)uVar11;
    puVar21 = *(uint **)(param_7 + 4);
    uVar2 = *puVar21;
    uVar28 = (ulong)uVar2;
    local_110[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar10 = local_108;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0(uVar28 << 2);
      local_108[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar21 + 1,(long)(int)uVar2 << 2);
    pfVar12 = *(float **)(param_7 + 2);
    pppppppuVar10 = local_c8[0];
    pppppppuVar8 = local_e8[0];
    pppppppuVar9 = local_108[0];
    if ((int)uVar23 < 6) {
      if (0 < (int)uVar23) {
        pppppppuVar10 = local_c8;
        goto joined_r0x002f0258;
      }
      uVar30 = 1;
      if ((int)uVar26 < 6) goto LAB_002f0394;
joined_r0x002f02d0:
      if (uVar26 < 8) {
        uVar17 = 0;
        uVar31 = 1;
LAB_002f03f8:
        lVar27 = uVar26 - uVar17;
        piVar22 = (int *)((long)pppppppuVar8 + uVar17 * 4);
        do {
          lVar27 = lVar27 + -1;
          uVar31 = *piVar22 * uVar31;
          piVar22 = piVar22 + 1;
        } while (lVar27 != 0);
      }
      else {
        uVar17 = (ulong)uVar26 & 0xfffffff8;
        pppppppuVar10 = pppppppuVar8 + 2;
        iVar34 = 1;
        iVar36 = 1;
        iVar32 = 1;
        iVar35 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar40 = 1;
        iVar41 = 1;
        uVar11 = uVar17;
        do {
          pppppppuVar14 = pppppppuVar10 + -2;
          piVar22 = (int *)((long)pppppppuVar10 + -0xc);
          pppppppuVar4 = pppppppuVar10 + -1;
          piVar20 = (int *)((long)pppppppuVar10 + -4);
          pppppppuVar1 = pppppppuVar10 + 1;
          ppppppuVar5 = *pppppppuVar10;
          uVar11 = uVar11 - 8;
          pppppppuVar10 = pppppppuVar10 + 4;
          iVar34 = *(int *)pppppppuVar14 * iVar34;
          iVar36 = *piVar22 * iVar36;
          iVar32 = *(int *)pppppppuVar4 * iVar32;
          iVar35 = *piVar20 * iVar35;
          iVar37 = (int)ppppppuVar5 * iVar37;
          iVar38 = (int)((ulong)ppppppuVar5 >> 0x20) * iVar38;
          iVar40 = (int)*pppppppuVar1 * iVar40;
          iVar41 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar41;
        } while (uVar11 != 0);
        uVar31 = iVar37 * iVar34 * iVar40 * iVar32 * iVar38 * iVar36 * iVar41 * iVar35;
        if (uVar17 != uVar26) goto LAB_002f03f8;
      }
      if (5 < (int)uVar2) goto joined_r0x002f0538;
LAB_002f0524:
      if (0 < (int)uVar2) {
        pppppppuVar9 = local_108;
        goto joined_r0x002f0538;
      }
      uVar33 = 1;
      if (uVar30 != uVar31) goto LAB_002f0718;
    }
    else {
joined_r0x002f0258:
      if (uVar23 < 8) {
        uVar15 = 0;
        uVar30 = 1;
LAB_002f02a4:
        lVar27 = uVar11 - uVar15;
        piVar22 = (int *)((long)pppppppuVar10 + uVar15 * 4);
        do {
          lVar27 = lVar27 + -1;
          uVar30 = *piVar22 * uVar30;
          piVar22 = piVar22 + 1;
        } while (lVar27 != 0);
      }
      else {
        uVar15 = uVar11 & 0xfffffff8;
        pppppppuVar14 = pppppppuVar10 + 2;
        iVar34 = 1;
        iVar36 = 1;
        iVar32 = 1;
        iVar35 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar40 = 1;
        iVar41 = 1;
        uVar17 = uVar15;
        do {
          pppppppuVar1 = pppppppuVar14 + -2;
          piVar22 = (int *)((long)pppppppuVar14 + -0xc);
          pppppppuVar6 = pppppppuVar14 + -1;
          piVar20 = (int *)((long)pppppppuVar14 + -4);
          pppppppuVar4 = pppppppuVar14 + 1;
          ppppppuVar5 = *pppppppuVar14;
          uVar17 = uVar17 - 8;
          pppppppuVar14 = pppppppuVar14 + 4;
          iVar34 = *(int *)pppppppuVar1 * iVar34;
          iVar36 = *piVar22 * iVar36;
          iVar32 = *(int *)pppppppuVar6 * iVar32;
          iVar35 = *piVar20 * iVar35;
          iVar37 = (int)ppppppuVar5 * iVar37;
          iVar38 = (int)((ulong)ppppppuVar5 >> 0x20) * iVar38;
          iVar40 = (int)*pppppppuVar4 * iVar40;
          iVar41 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar41;
        } while (uVar17 != 0);
        uVar30 = iVar37 * iVar34 * iVar40 * iVar32 * iVar38 * iVar36 * iVar41 * iVar35;
        if (uVar15 != uVar11) goto LAB_002f02a4;
      }
      if (5 < (int)uVar26) goto joined_r0x002f02d0;
LAB_002f0394:
      if (0 < (int)uVar26) {
        pppppppuVar8 = local_e8;
        goto joined_r0x002f02d0;
      }
      uVar31 = 1;
      if ((int)uVar2 < 6) goto LAB_002f0524;
joined_r0x002f0538:
      if (uVar2 < 8) {
        uVar17 = 0;
        uVar33 = 1;
LAB_002f0584:
        lVar27 = uVar28 - uVar17;
        piVar22 = (int *)((long)pppppppuVar9 + uVar17 * 4);
        do {
          lVar27 = lVar27 + -1;
          uVar33 = *piVar22 * uVar33;
          piVar22 = piVar22 + 1;
        } while (lVar27 != 0);
      }
      else {
        uVar17 = uVar28 & 0xfffffff8;
        pppppppuVar10 = pppppppuVar9 + 2;
        iVar34 = 1;
        iVar36 = 1;
        iVar32 = 1;
        iVar35 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar40 = 1;
        iVar41 = 1;
        uVar11 = uVar17;
        do {
          pppppppuVar8 = pppppppuVar10 + -2;
          piVar22 = (int *)((long)pppppppuVar10 + -0xc);
          pppppppuVar1 = pppppppuVar10 + -1;
          piVar20 = (int *)((long)pppppppuVar10 + -4);
          pppppppuVar14 = pppppppuVar10 + 1;
          ppppppuVar5 = *pppppppuVar10;
          uVar11 = uVar11 - 8;
          pppppppuVar10 = pppppppuVar10 + 4;
          iVar34 = *(int *)pppppppuVar8 * iVar34;
          iVar36 = *piVar22 * iVar36;
          iVar32 = *(int *)pppppppuVar1 * iVar32;
          iVar35 = *piVar20 * iVar35;
          iVar37 = (int)ppppppuVar5 * iVar37;
          iVar38 = (int)((ulong)ppppppuVar5 >> 0x20) * iVar38;
          iVar40 = (int)*pppppppuVar14 * iVar40;
          iVar41 = (int)((ulong)*pppppppuVar14 >> 0x20) * iVar41;
        } while (uVar11 != 0);
        uVar33 = iVar37 * iVar34 * iVar40 * iVar32 * iVar38 * iVar36 * iVar41 * iVar35;
        if (uVar17 != uVar28) goto LAB_002f0584;
      }
      if (uVar30 != uVar31) {
LAB_002f0718:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    if (uVar30 != uVar33) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < (int)uVar30) {
      uVar11 = (ulong)uVar30;
      uVar28 = 0;
      if (3 < uVar30) {
        if ((pfVar24 + uVar11 <= pfVar12 || pfVar12 + uVar11 <= pfVar24) &&
           (pfVar25 + uVar11 <= pfVar12 || pfVar12 + uVar11 <= pfVar25)) {
          uVar28 = uVar11 & 0xfffffffc;
          uVar17 = uVar28;
          pfVar16 = pfVar12;
          pfVar18 = pfVar25;
          pfVar19 = pfVar24;
          do {
            uVar17 = uVar17 - 4;
            fVar44 = *pfVar19 / (float)*(undefined8 *)pfVar18;
            fVar45 = pfVar19[1] / (float)((ulong)*(undefined8 *)pfVar18 >> 0x20);
            fVar46 = pfVar19[2] / (float)*(undefined8 *)(pfVar18 + 2);
            fVar47 = pfVar19[3] / (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20);
            fVar44 = (float)((uint)fVar44 ^ ((uint)fVar44 ^ (uint)fVar29) & -(uint)(fVar44 < fVar29)
                            );
            fVar45 = (float)((uint)fVar45 ^ ((uint)fVar45 ^ (uint)fVar29) & -(uint)(fVar45 < fVar29)
                            );
            fVar46 = (float)((uint)fVar46 ^ ((uint)fVar46 ^ (uint)fVar29) & -(uint)(fVar46 < fVar29)
                            );
            fVar47 = (float)((uint)fVar47 ^ ((uint)fVar47 ^ (uint)fVar29) & -(uint)(fVar47 < fVar29)
                            );
            pfVar16[2] = (float)((uint)fVar46 ^
                                ((uint)fVar46 ^ (uint)fVar39) & -(uint)(fVar39 < fVar46));
            pfVar16[3] = (float)((uint)fVar47 ^
                                ((uint)fVar47 ^ (uint)fVar39) & -(uint)(fVar39 < fVar47));
            *pfVar16 = (float)((uint)fVar44 ^
                              ((uint)fVar44 ^ (uint)fVar39) & -(uint)(fVar39 < fVar44));
            pfVar16[1] = (float)((uint)fVar45 ^
                                ((uint)fVar45 ^ (uint)fVar39) & -(uint)(fVar39 < fVar45));
            pfVar16 = pfVar16 + 4;
            pfVar18 = pfVar18 + 4;
            pfVar19 = pfVar19 + 4;
          } while (uVar17 != 0);
          if (uVar28 == uVar11) goto LAB_002f0600;
        }
      }
      lVar27 = uVar11 - uVar28;
      pfVar12 = pfVar12 + uVar28;
      pfVar25 = pfVar25 + uVar28;
      pfVar24 = pfVar24 + uVar28;
      do {
        fVar44 = fVar29;
        if (fVar29 <= *pfVar24 / *pfVar25) {
          fVar44 = *pfVar24 / *pfVar25;
        }
        fVar45 = fVar39;
        if (fVar44 <= fVar39) {
          fVar45 = fVar44;
        }
        lVar27 = lVar27 + -1;
        *pfVar12 = fVar45;
        pfVar12 = pfVar12 + 1;
        pfVar25 = pfVar25 + 1;
        pfVar24 = pfVar24 + 1;
      } while (lVar27 != 0);
    }
LAB_002f0600:
    if ((5 < (int)uVar2) && (local_108[0] != (undefined8 *******)0x0)) {
      free(local_108[0]);
    }
joined_r0x002f0618:
    pppppppuVar10 = local_c8[0];
    if ((5 < (int)uVar26) && (local_e8[0] != (undefined8 *******)0x0)) {
      free(local_e8[0]);
      pppppppuVar10 = local_c8[0];
    }
  }
  else {
    if (*param_7 != 2) goto LAB_002f063c;
    if (*param_4 == '\0') {
      uVar26 = *param_3 - 1;
      if (uVar26 < 3) {
        uVar11 = -(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2;
        iVar34 = *(int *)(&DAT_00146500 + uVar11);
        iVar36 = *(int *)(&DAT_001464f4 + uVar11);
        if (param_5 != 0) goto LAB_002efd08;
LAB_002effb8:
        uVar11 = 0;
        piVar22 = (int *)0x0;
        local_d0[0] = 0;
        if (param_6 == 0) goto LAB_002effc8;
LAB_002f002c:
        puVar21 = *(uint **)(param_6 + 0x10);
        uVar26 = *puVar21;
        local_f0[0] = uVar26;
        if ((int)uVar26 < 6) {
          pppppppuVar10 = local_e8;
        }
        else {
          pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
          local_e8[0] = pppppppuVar10;
        }
        memcpy(pppppppuVar10,puVar21 + 1,(long)(int)uVar26 << 2);
        piVar20 = *(int **)(param_6 + 8);
      }
      else {
        iVar36 = -0x80000000;
        iVar34 = 0x7fffffff;
        if (param_5 == 0) goto LAB_002effb8;
LAB_002efd08:
        puVar21 = *(uint **)(param_5 + 0x10);
        local_d0[0] = *puVar21;
        uVar11 = (ulong)local_d0[0];
        lVar27 = (long)(int)local_d0[0];
        if ((int)local_d0[0] < 6) {
          pppppppuVar10 = local_c8;
        }
        else {
          pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0(uVar11 << 2);
          local_c8[0] = pppppppuVar10;
        }
        memcpy(pppppppuVar10,puVar21 + 1,lVar27 << 2);
        piVar22 = *(int **)(param_5 + 8);
        if (param_6 != 0) goto LAB_002f002c;
LAB_002effc8:
        uVar26 = 0;
        piVar20 = (int *)0x0;
        local_f0[0] = 0;
      }
      uVar23 = (uint)uVar11;
      puVar21 = *(uint **)(param_7 + 4);
      uVar2 = *puVar21;
      uVar28 = (ulong)uVar2;
      local_110[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar10 = local_108;
      }
      else {
        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0(uVar28 << 2);
        local_108[0] = pppppppuVar10;
      }
      memcpy(pppppppuVar10,puVar21 + 1,(long)(int)uVar2 << 2);
      pppppppuVar10 = local_c8[0];
      pppppppuVar8 = local_e8[0];
      pppppppuVar9 = local_108[0];
      if ((int)uVar23 < 6) {
        if (0 < (int)uVar23) {
          pppppppuVar10 = local_c8;
          goto joined_r0x002f0134;
        }
        uVar30 = 1;
        if ((int)uVar26 < 6) goto LAB_002f02ec;
joined_r0x002f01ac:
        if (uVar26 < 8) {
          uVar17 = 0;
          uVar31 = 1;
LAB_002f0350:
          lVar27 = uVar26 - uVar17;
          piVar13 = (int *)((long)pppppppuVar8 + uVar17 * 4);
          do {
            lVar27 = lVar27 + -1;
            uVar31 = *piVar13 * uVar31;
            piVar13 = piVar13 + 1;
          } while (lVar27 != 0);
        }
        else {
          uVar17 = (ulong)uVar26 & 0xfffffff8;
          pppppppuVar10 = pppppppuVar8 + 2;
          iVar32 = 1;
          iVar35 = 1;
          iVar37 = 1;
          iVar38 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          uVar11 = uVar17;
          do {
            pppppppuVar14 = pppppppuVar10 + -2;
            piVar13 = (int *)((long)pppppppuVar10 + -0xc);
            pppppppuVar4 = pppppppuVar10 + -1;
            piVar7 = (int *)((long)pppppppuVar10 + -4);
            pppppppuVar1 = pppppppuVar10 + 1;
            ppppppuVar5 = *pppppppuVar10;
            uVar11 = uVar11 - 8;
            pppppppuVar10 = pppppppuVar10 + 4;
            iVar32 = *(int *)pppppppuVar14 * iVar32;
            iVar35 = *piVar13 * iVar35;
            iVar37 = *(int *)pppppppuVar4 * iVar37;
            iVar38 = *piVar7 * iVar38;
            iVar40 = (int)ppppppuVar5 * iVar40;
            iVar41 = (int)((ulong)ppppppuVar5 >> 0x20) * iVar41;
            iVar42 = (int)*pppppppuVar1 * iVar42;
            iVar43 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar43;
          } while (uVar11 != 0);
          uVar31 = iVar40 * iVar32 * iVar42 * iVar37 * iVar41 * iVar35 * iVar43 * iVar38;
          if (uVar17 != uVar26) goto LAB_002f0350;
        }
        if (5 < (int)uVar2) goto joined_r0x002f0450;
LAB_002f043c:
        if (0 < (int)uVar2) {
          pppppppuVar9 = local_108;
          goto joined_r0x002f0450;
        }
        uVar33 = 1;
        if (uVar30 != uVar31) goto LAB_002f0708;
      }
      else {
joined_r0x002f0134:
        if (uVar23 < 8) {
          uVar15 = 0;
          uVar30 = 1;
LAB_002f0180:
          lVar27 = uVar11 - uVar15;
          piVar13 = (int *)((long)pppppppuVar10 + uVar15 * 4);
          do {
            lVar27 = lVar27 + -1;
            uVar30 = *piVar13 * uVar30;
            piVar13 = piVar13 + 1;
          } while (lVar27 != 0);
        }
        else {
          uVar15 = uVar11 & 0xfffffff8;
          pppppppuVar14 = pppppppuVar10 + 2;
          iVar32 = 1;
          iVar35 = 1;
          iVar37 = 1;
          iVar38 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          uVar17 = uVar15;
          do {
            pppppppuVar1 = pppppppuVar14 + -2;
            piVar13 = (int *)((long)pppppppuVar14 + -0xc);
            pppppppuVar6 = pppppppuVar14 + -1;
            piVar7 = (int *)((long)pppppppuVar14 + -4);
            pppppppuVar4 = pppppppuVar14 + 1;
            ppppppuVar5 = *pppppppuVar14;
            uVar17 = uVar17 - 8;
            pppppppuVar14 = pppppppuVar14 + 4;
            iVar32 = *(int *)pppppppuVar1 * iVar32;
            iVar35 = *piVar13 * iVar35;
            iVar37 = *(int *)pppppppuVar6 * iVar37;
            iVar38 = *piVar7 * iVar38;
            iVar40 = (int)ppppppuVar5 * iVar40;
            iVar41 = (int)((ulong)ppppppuVar5 >> 0x20) * iVar41;
            iVar42 = (int)*pppppppuVar4 * iVar42;
            iVar43 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar43;
          } while (uVar17 != 0);
          uVar30 = iVar40 * iVar32 * iVar42 * iVar37 * iVar41 * iVar35 * iVar43 * iVar38;
          if (uVar15 != uVar11) goto LAB_002f0180;
        }
        if (5 < (int)uVar26) goto joined_r0x002f01ac;
LAB_002f02ec:
        if (0 < (int)uVar26) {
          pppppppuVar8 = local_e8;
          goto joined_r0x002f01ac;
        }
        uVar31 = 1;
        if ((int)uVar2 < 6) goto LAB_002f043c;
joined_r0x002f0450:
        if (uVar2 < 8) {
          uVar17 = 0;
          uVar33 = 1;
LAB_002f049c:
          lVar27 = uVar28 - uVar17;
          piVar13 = (int *)((long)pppppppuVar9 + uVar17 * 4);
          do {
            lVar27 = lVar27 + -1;
            uVar33 = *piVar13 * uVar33;
            piVar13 = piVar13 + 1;
          } while (lVar27 != 0);
        }
        else {
          uVar17 = uVar28 & 0xfffffff8;
          pppppppuVar10 = pppppppuVar9 + 2;
          iVar32 = 1;
          iVar35 = 1;
          iVar37 = 1;
          iVar38 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          uVar11 = uVar17;
          do {
            pppppppuVar8 = pppppppuVar10 + -2;
            piVar13 = (int *)((long)pppppppuVar10 + -0xc);
            pppppppuVar1 = pppppppuVar10 + -1;
            piVar7 = (int *)((long)pppppppuVar10 + -4);
            pppppppuVar14 = pppppppuVar10 + 1;
            ppppppuVar5 = *pppppppuVar10;
            uVar11 = uVar11 - 8;
            pppppppuVar10 = pppppppuVar10 + 4;
            iVar32 = *(int *)pppppppuVar8 * iVar32;
            iVar35 = *piVar13 * iVar35;
            iVar37 = *(int *)pppppppuVar1 * iVar37;
            iVar38 = *piVar7 * iVar38;
            iVar40 = (int)ppppppuVar5 * iVar40;
            iVar41 = (int)((ulong)ppppppuVar5 >> 0x20) * iVar41;
            iVar42 = (int)*pppppppuVar14 * iVar42;
            iVar43 = (int)((ulong)*pppppppuVar14 >> 0x20) * iVar43;
          } while (uVar11 != 0);
          uVar33 = iVar40 * iVar32 * iVar42 * iVar37 * iVar41 * iVar35 * iVar43 * iVar38;
          if (uVar17 != uVar28) goto LAB_002f049c;
        }
        if (uVar30 != uVar31) {
LAB_002f0708:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      if (uVar30 != uVar33) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0 < (int)uVar30) {
        uVar11 = (ulong)uVar30;
        piVar13 = *(int **)(param_7 + 2);
        do {
          iVar32 = 0;
          if (*piVar20 != 0) {
            iVar32 = *piVar22 / *piVar20;
          }
          iVar35 = iVar36;
          if (iVar36 <= iVar32) {
            iVar35 = iVar32;
          }
          iVar32 = iVar34;
          if (iVar35 <= iVar34) {
            iVar32 = iVar35;
          }
          uVar11 = uVar11 - 1;
          *piVar13 = iVar32;
          piVar13 = piVar13 + 1;
          piVar20 = piVar20 + 1;
          piVar22 = piVar22 + 1;
        } while (uVar11 != 0);
      }
      if ((5 < (int)uVar2) && (local_108[0] != (undefined8 *******)0x0)) {
        free(local_108[0]);
      }
      goto joined_r0x002f0618;
    }
    uVar26 = *param_3 - 1;
    if (uVar26 < 3) {
      uVar11 = -(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2;
      uStack_a0 = *(undefined4 *)(&DAT_00146500 + uVar11);
      local_a4 = *(undefined4 *)(&DAT_001464f4 + uVar11);
      if (param_5 != 0) goto LAB_002efc54;
LAB_002efda4:
      local_f0[0] = 0;
      if (param_6 == 0) goto LAB_002efdac;
LAB_002efdfc:
      puVar21 = *(uint **)(param_6 + 0x10);
      uVar26 = *puVar21;
      local_110[0] = uVar26;
      if ((int)uVar26 < 6) {
        pppppppuVar10 = local_108;
      }
      else {
        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
        local_108[0] = pppppppuVar10;
      }
      memcpy(pppppppuVar10,puVar21 + 1,(long)(int)uVar26 << 2);
      param_6 = *(long *)(param_6 + 8);
    }
    else {
      local_a4 = 0x80000000;
      uStack_a0 = 0x7fffffff;
      if (param_5 == 0) goto LAB_002efda4;
LAB_002efc54:
      puVar21 = *(uint **)(param_5 + 0x10);
      uVar26 = *puVar21;
      local_f0[0] = uVar26;
      if ((int)uVar26 < 6) {
        pppppppuVar10 = local_e8;
      }
      else {
        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
        local_e8[0] = pppppppuVar10;
      }
      memcpy(pppppppuVar10,puVar21 + 1,(long)(int)uVar26 << 2);
      param_5 = *(long *)(param_5 + 8);
      if (param_6 != 0) goto LAB_002efdfc;
LAB_002efdac:
      local_110[0] = 0;
    }
    puVar21 = *(uint **)(param_7 + 4);
    uVar26 = *puVar21;
    local_130[0] = uVar26;
    if ((int)uVar26 < 6) {
      pppppppuVar10 = local_128;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar26 << 2);
      local_128[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar21 + 1,(long)(int)uVar26 << 2);
    FUN_002eeda8(local_d0,local_f0,param_5,local_110,param_6,local_130,*(undefined8 *)(param_7 + 2))
    ;
joined_r0x002efee4:
    if ((5 < (int)local_130[0]) && (local_128[0] != (undefined8 *******)0x0)) {
      free(local_128[0]);
    }
    pppppppuVar10 = local_e8[0];
    uVar23 = local_f0[0];
    if ((5 < (int)local_110[0]) && (local_108[0] != (undefined8 *******)0x0)) {
      free(local_108[0]);
      pppppppuVar10 = local_e8[0];
      uVar23 = local_f0[0];
    }
  }
  if ((5 < (int)uVar23) && (pppppppuVar10 != (undefined8 *******)0x0)) {
    free(pppppppuVar10);
  }
LAB_002f063c:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

