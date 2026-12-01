// rea decompile_all
// name: FUN_00387828
// address: 0x387828
// body: available
// range: 0x387828-0x387eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x387ea8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00387828(undefined8 param_1,undefined8 param_2,int *param_3,undefined8 param_4,long param_5
                 ,long param_6,ulong param_7,long param_8)

{
  bool bVar1;
  undefined8 *******pppppppuVar2;
  uint uVar3;
  long lVar4;
  undefined8 *******pppppppuVar5;
  undefined1 auVar6 [16];
  undefined8 ******ppppppuVar7;
  undefined8 *******pppppppuVar8;
  int *piVar9;
  undefined8 *******pppppppuVar10;
  float *pfVar11;
  undefined8 uVar12;
  ulong uVar13;
  float *pfVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  float *pfVar20;
  undefined8 *******pppppppuVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  float *pfVar25;
  undefined8 uVar26;
  float *pfVar27;
  uint uVar28;
  uint *puVar29;
  uint uVar30;
  float *pfVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  float fVar40;
  float fVar43;
  float fVar44;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auStack_130 [52];
  float local_fc;
  float fStack_f8;
  uint local_c8 [2];
  undefined8 *******local_c0 [3];
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar30 = *param_3 - 1;
  if (uVar30 < 3) {
    uVar13 = -(ulong)(uVar30 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar30 << 2;
    fVar47 = *(float *)(&DAT_00146540 + uVar13);
    fVar46 = *(float *)(&DAT_0014654c + uVar13);
  }
  else {
    local_fc = -3.4028235e+38;
    fStack_f8 = 3.4028235e+38;
    fVar47 = local_fc;
    fVar46 = fStack_f8;
  }
  local_fc = fVar47;
  fStack_f8 = fVar46;
  if ((param_7 & 1) != 0) {
    if (param_5 == 0) {
      local_88[0] = 0;
      uVar26 = 0;
      uVar12 = 0;
      if (param_6 != 0) goto LAB_003879c8;
LAB_00387948:
      local_a8[0] = 0;
      if (param_8 != 0) goto LAB_00387a54;
LAB_00387950:
      uVar12 = 0;
      local_c8[0] = 0;
    }
    else {
      puVar29 = *(uint **)(param_5 + 0x10);
      uVar30 = *puVar29;
      local_88[0] = uVar30;
      if ((int)uVar30 < 6) {
        pppppppuVar10 = local_80;
      }
      else {
        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar30 << 2);
        local_80[0] = pppppppuVar10;
      }
      memcpy(pppppppuVar10,puVar29 + 1,(long)(int)uVar30 << 2);
      uVar26 = *(undefined8 *)(param_5 + 8);
      uVar12 = uVar26;
      if (param_6 == 0) goto LAB_00387948;
LAB_003879c8:
      puVar29 = *(uint **)(param_6 + 0x10);
      uVar30 = *puVar29;
      local_a8[0] = uVar30;
      if ((int)uVar30 < 6) {
        pppppppuVar10 = local_a0;
      }
      else {
        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar30 << 2);
        local_a0[0] = pppppppuVar10;
      }
      memcpy(pppppppuVar10,puVar29 + 1,(long)(int)uVar30 << 2);
      param_6 = *(long *)(param_6 + 8);
      uVar26 = uVar12;
      if (param_8 == 0) goto LAB_00387950;
LAB_00387a54:
      puVar29 = *(uint **)(param_8 + 0x10);
      uVar30 = *puVar29;
      local_c8[0] = uVar30;
      if ((int)uVar30 < 6) {
        pppppppuVar10 = local_c0;
      }
      else {
        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar30 << 2);
        local_c0[0] = pppppppuVar10;
      }
      memcpy(pppppppuVar10,puVar29 + 1,(long)(int)uVar30 << 2);
      uVar12 = *(undefined8 *)(param_8 + 8);
    }
    FUN_003831c8(auStack_130,local_88,uVar26,local_a8,param_6,local_c8,uVar12);
    if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
    }
    uVar30 = local_88[0];
    if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
      uVar30 = local_88[0];
    }
    goto joined_r0x00387b38;
  }
  if (param_5 == 0) {
    uVar30 = 0;
    pfVar31 = (float *)0x0;
    local_88[0] = 0;
    if (param_6 != 0) goto LAB_0038797c;
LAB_00387914:
    uVar28 = 0;
    pfVar27 = (float *)0x0;
    local_a8[0] = 0;
    if (param_8 != 0) goto LAB_00387a0c;
LAB_00387924:
    bVar1 = false;
    pfVar14 = (float *)0x0;
    uVar13 = 1;
LAB_00387bd4:
    uVar18 = (ulong)-((uint)pfVar14 >> 2) & 3;
    if ((long)uVar13 <= (long)uVar18) {
      uVar18 = uVar13;
    }
  }
  else {
    puVar29 = *(uint **)(param_5 + 0x10);
    uVar30 = *puVar29;
    local_88[0] = uVar30;
    if ((int)uVar30 < 6) {
      pppppppuVar10 = local_80;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar30 << 2);
      local_80[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar29 + 1,(long)(int)uVar30 << 2);
    pfVar31 = *(float **)(param_5 + 8);
    if (param_6 == 0) goto LAB_00387914;
LAB_0038797c:
    puVar29 = *(uint **)(param_6 + 0x10);
    uVar28 = *puVar29;
    local_a8[0] = uVar28;
    if ((int)uVar28 < 6) {
      pppppppuVar10 = local_a0;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar28 << 2);
      local_a0[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar29 + 1,(long)(int)uVar28 << 2);
    pfVar27 = *(float **)(param_6 + 8);
    if (param_8 == 0) goto LAB_00387924;
LAB_00387a0c:
    puVar29 = *(uint **)(param_8 + 0x10);
    uVar3 = *puVar29;
    local_c8[0] = uVar3;
    if ((int)uVar3 < 6) {
      pppppppuVar10 = local_c0;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar3 << 2);
      local_c0[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar29 + 1,(long)(int)uVar3 << 2);
    pfVar14 = *(float **)(param_8 + 8);
    bVar1 = 5 < (int)uVar3;
    pppppppuVar10 = local_c0[0];
    if ((int)uVar3 < 6) {
      if (0 < (int)uVar3) {
        pppppppuVar10 = local_c0;
        goto joined_r0x00387b60;
      }
      bVar1 = false;
      uVar13 = 1;
    }
    else {
joined_r0x00387b60:
      if (uVar3 < 8) {
        uVar18 = 0;
        iVar32 = 1;
LAB_00387bac:
        lVar17 = uVar3 - uVar18;
        piVar15 = (int *)((long)pppppppuVar10 + uVar18 * 4);
        do {
          lVar17 = lVar17 + -1;
          iVar32 = *piVar15 * iVar32;
          piVar15 = piVar15 + 1;
        } while (lVar17 != 0);
      }
      else {
        uVar18 = (ulong)uVar3 & 0xfffffff8;
        pppppppuVar21 = pppppppuVar10 + 2;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        uVar13 = uVar18;
        do {
          pppppppuVar2 = pppppppuVar21 + -2;
          piVar15 = (int *)((long)pppppppuVar21 + -0xc);
          pppppppuVar8 = pppppppuVar21 + -1;
          piVar9 = (int *)((long)pppppppuVar21 + -4);
          pppppppuVar5 = pppppppuVar21 + 1;
          ppppppuVar7 = *pppppppuVar21;
          uVar13 = uVar13 - 8;
          pppppppuVar21 = pppppppuVar21 + 4;
          iVar32 = *(int *)pppppppuVar2 * iVar32;
          iVar33 = *piVar15 * iVar33;
          iVar34 = *(int *)pppppppuVar8 * iVar34;
          iVar35 = *piVar9 * iVar35;
          iVar36 = (int)ppppppuVar7 * iVar36;
          iVar37 = (int)((ulong)ppppppuVar7 >> 0x20) * iVar37;
          iVar38 = (int)*pppppppuVar5 * iVar38;
          iVar39 = (int)((ulong)*pppppppuVar5 >> 0x20) * iVar39;
        } while (uVar13 != 0);
        iVar32 = iVar36 * iVar32 * iVar38 * iVar34 * iVar37 * iVar33 * iVar39 * iVar35;
        if (uVar18 != uVar3) goto LAB_00387bac;
      }
      uVar13 = (ulong)iVar32;
    }
    uVar18 = uVar13;
    if (((ulong)pfVar14 & 3) == 0) goto LAB_00387bd4;
  }
  uVar22 = uVar13 - uVar18;
  uVar19 = uVar22 + 3;
  if (-1 < (long)uVar22) {
    uVar19 = uVar22;
  }
  uVar19 = uVar19 & 0xfffffffffffffffc;
  if (0 < (long)uVar18) {
    if (uVar18 < 4) {
      uVar23 = 0;
    }
    else {
      uVar23 = 0;
      if ((pfVar31 + uVar18 <= pfVar14 || pfVar14 + uVar18 <= pfVar31) &&
         (pfVar27 + uVar18 <= pfVar14 || pfVar14 + uVar18 <= pfVar27)) {
        uVar23 = uVar18 & 0xfffffffffffffffc;
        pfVar11 = pfVar14;
        uVar24 = uVar23;
        pfVar20 = pfVar27;
        pfVar25 = pfVar31;
        do {
          uVar24 = uVar24 - 4;
          fVar40 = *pfVar25 - (float)*(undefined8 *)pfVar20;
          fVar43 = pfVar25[1] - (float)((ulong)*(undefined8 *)pfVar20 >> 0x20);
          fVar44 = pfVar25[2] - (float)*(undefined8 *)(pfVar20 + 2);
          fVar45 = pfVar25[3] - (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20);
          fVar40 = (float)((uint)fVar40 ^ ((uint)fVar40 ^ (uint)fVar46) & -(uint)(fVar46 < fVar40));
          fVar43 = (float)((uint)fVar43 ^ ((uint)fVar43 ^ (uint)fVar46) & -(uint)(fVar46 < fVar43));
          fVar44 = (float)((uint)fVar44 ^ ((uint)fVar44 ^ (uint)fVar46) & -(uint)(fVar46 < fVar44));
          fVar45 = (float)((uint)fVar45 ^ ((uint)fVar45 ^ (uint)fVar46) & -(uint)(fVar46 < fVar45));
          pfVar11[2] = (float)((uint)fVar44 ^
                              ((uint)fVar44 ^ (uint)fVar47) & -(uint)(fVar44 < fVar47));
          pfVar11[3] = (float)((uint)fVar45 ^
                              ((uint)fVar45 ^ (uint)fVar47) & -(uint)(fVar45 < fVar47));
          *pfVar11 = (float)((uint)fVar40 ^ ((uint)fVar40 ^ (uint)fVar47) & -(uint)(fVar40 < fVar47)
                            );
          pfVar11[1] = (float)((uint)fVar43 ^
                              ((uint)fVar43 ^ (uint)fVar47) & -(uint)(fVar43 < fVar47));
          pfVar11 = pfVar11 + 4;
          pfVar20 = pfVar20 + 4;
          pfVar25 = pfVar25 + 4;
        } while (uVar24 != 0);
        if (uVar18 == uVar23) goto LAB_00387c48;
      }
    }
    lVar17 = uVar18 - uVar23;
    pfVar11 = pfVar27 + uVar23;
    pfVar20 = pfVar31 + uVar23;
    pfVar25 = pfVar14 + uVar23;
    do {
      fVar40 = fVar46;
      if (*pfVar20 - *pfVar11 <= fVar46) {
        fVar40 = *pfVar20 - *pfVar11;
      }
      fVar43 = fVar47;
      if (fVar47 <= fVar40) {
        fVar43 = fVar40;
      }
      lVar17 = lVar17 + -1;
      *pfVar25 = fVar43;
      pfVar11 = pfVar11 + 1;
      pfVar20 = pfVar20 + 1;
      pfVar25 = pfVar25 + 1;
    } while (lVar17 != 0);
  }
LAB_00387c48:
  lVar17 = uVar19 + uVar18;
  if (3 < (long)uVar22) {
    uVar23 = uVar18;
    pfVar11 = pfVar27 + uVar18;
    pfVar20 = pfVar31 + uVar18;
    pfVar25 = pfVar14 + uVar18;
    do {
      uVar23 = uVar23 + 4;
      auVar41._0_4_ = *pfVar20 - (float)*(undefined8 *)pfVar11;
      auVar41._4_4_ = pfVar20[1] - (float)((ulong)*(undefined8 *)pfVar11 >> 0x20);
      auVar41._8_4_ = pfVar20[2] - (float)*(undefined8 *)(pfVar11 + 2);
      auVar41._12_4_ = pfVar20[3] - (float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20);
      auVar42._4_4_ = fVar46;
      auVar42._0_4_ = fVar46;
      auVar42._8_4_ = fVar46;
      auVar42._12_4_ = fVar46;
      auVar42 = NEON_fmin(auVar41,auVar42,4);
      auVar6._4_4_ = fVar47;
      auVar6._0_4_ = fVar47;
      auVar6._8_4_ = fVar47;
      auVar6._12_4_ = fVar47;
      auVar42 = NEON_fmax(auVar42,auVar6,4);
      *(long *)(pfVar25 + 2) = auVar42._8_8_;
      *(long *)pfVar25 = auVar42._0_8_;
      pfVar11 = pfVar11 + 4;
      pfVar20 = pfVar20 + 4;
      pfVar25 = pfVar25 + 4;
    } while ((long)uVar23 < lVar17);
  }
  if (lVar17 < (long)uVar13) {
    uVar22 = (long)uVar22 % 4;
    if (3 < uVar22) {
      lVar16 = uVar18 + uVar19;
      if ((pfVar31 + uVar13 <= pfVar14 + lVar16 || pfVar14 + uVar13 <= pfVar31 + lVar16) &&
         (pfVar27 + uVar13 <= pfVar14 + lVar16 || pfVar14 + uVar13 <= pfVar27 + lVar16)) {
        lVar16 = uVar18 + uVar19;
        uVar19 = uVar22 & 0xfffffffffffffffc;
        lVar17 = lVar17 + uVar19;
        pfVar11 = pfVar14 + lVar16;
        pfVar20 = pfVar31 + lVar16;
        pfVar25 = pfVar27 + lVar16;
        uVar18 = uVar19;
        do {
          uVar18 = uVar18 - 4;
          fVar40 = *pfVar20 - (float)*(undefined8 *)pfVar25;
          fVar43 = pfVar20[1] - (float)((ulong)*(undefined8 *)pfVar25 >> 0x20);
          fVar44 = pfVar20[2] - (float)*(undefined8 *)(pfVar25 + 2);
          fVar45 = pfVar20[3] - (float)((ulong)*(undefined8 *)(pfVar25 + 2) >> 0x20);
          fVar40 = (float)((uint)fVar40 ^ ((uint)fVar40 ^ (uint)fVar46) & -(uint)(fVar46 < fVar40));
          fVar43 = (float)((uint)fVar43 ^ ((uint)fVar43 ^ (uint)fVar46) & -(uint)(fVar46 < fVar43));
          fVar44 = (float)((uint)fVar44 ^ ((uint)fVar44 ^ (uint)fVar46) & -(uint)(fVar46 < fVar44));
          fVar45 = (float)((uint)fVar45 ^ ((uint)fVar45 ^ (uint)fVar46) & -(uint)(fVar46 < fVar45));
          pfVar11[2] = (float)((uint)fVar44 ^
                              ((uint)fVar44 ^ (uint)fVar47) & -(uint)(fVar44 < fVar47));
          pfVar11[3] = (float)((uint)fVar45 ^
                              ((uint)fVar45 ^ (uint)fVar47) & -(uint)(fVar45 < fVar47));
          *pfVar11 = (float)((uint)fVar40 ^ ((uint)fVar40 ^ (uint)fVar47) & -(uint)(fVar40 < fVar47)
                            );
          pfVar11[1] = (float)((uint)fVar43 ^
                              ((uint)fVar43 ^ (uint)fVar47) & -(uint)(fVar43 < fVar47));
          pfVar11 = pfVar11 + 4;
          pfVar20 = pfVar20 + 4;
          pfVar25 = pfVar25 + 4;
        } while (uVar18 != 0);
        if (uVar22 == uVar19) goto LAB_00387ce4;
      }
    }
    lVar16 = uVar13 - lVar17;
    pfVar14 = pfVar14 + lVar17;
    pfVar27 = pfVar27 + lVar17;
    pfVar31 = pfVar31 + lVar17;
    do {
      fVar40 = fVar46;
      if (*pfVar31 - *pfVar27 <= fVar46) {
        fVar40 = *pfVar31 - *pfVar27;
      }
      fVar43 = fVar47;
      if (fVar47 <= fVar40) {
        fVar43 = fVar40;
      }
      lVar16 = lVar16 + -1;
      *pfVar14 = fVar43;
      pfVar14 = pfVar14 + 1;
      pfVar27 = pfVar27 + 1;
      pfVar31 = pfVar31 + 1;
    } while (lVar16 != 0);
  }
LAB_00387ce4:
  if ((bVar1) && (local_c0[0] != (undefined8 *******)0x0)) {
    free(local_c0[0]);
  }
  if ((5 < (int)uVar28) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
  }
joined_r0x00387b38:
  if ((5 < (int)uVar30) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

