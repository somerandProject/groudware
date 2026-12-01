// rea decompile_all
// name: FUN_003871d0
// address: 0x3871d0
// body: available
// range: 0x3871d0-0x387827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x387824 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_003871d0(undefined8 param_1,undefined8 param_2,int *param_3,undefined8 param_4,long param_5
                 ,long param_6,ulong param_7,long param_8)

{
  bool bVar1;
  undefined8 *******pppppppuVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *******pppppppuVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 *******pppppppuVar13;
  undefined8 *******pppppppuVar14;
  int *piVar15;
  undefined8 uVar16;
  ulong uVar17;
  int *piVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  int *piVar23;
  undefined8 *******pppppppuVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  int *piVar28;
  undefined8 uVar29;
  int *piVar30;
  uint uVar31;
  uint *puVar32;
  uint uVar33;
  int *piVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined8 ******ppppppuVar47;
  undefined1 auStack_130 [44];
  int local_104;
  int iStack_100;
  uint local_c8 [2];
  undefined8 *******local_c0 [3];
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar33 = *param_3 - 1;
  if (uVar33 < 3) {
    uVar17 = -(ulong)(uVar33 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar33 << 2;
    iVar4 = *(int *)(&DAT_001464f4 + uVar17);
    iVar5 = *(int *)(&DAT_00146500 + uVar17);
  }
  else {
    local_104 = -0x80000000;
    iStack_100 = 0x7fffffff;
    iVar4 = local_104;
    iVar5 = iStack_100;
  }
  local_104 = iVar4;
  iStack_100 = iVar5;
  if ((param_7 & 1) != 0) {
    if (param_5 == 0) {
      local_88[0] = 0;
      uVar29 = 0;
      uVar16 = 0;
      if (param_6 != 0) goto LAB_00387360;
LAB_003872e4:
      local_a8[0] = 0;
      if (param_8 != 0) goto LAB_003873e8;
LAB_003872ec:
      uVar16 = 0;
      local_c8[0] = 0;
    }
    else {
      puVar32 = *(uint **)(param_5 + 0x10);
      uVar33 = *puVar32;
      local_88[0] = uVar33;
      if ((int)uVar33 < 6) {
        pppppppuVar14 = local_80;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar33 << 2);
        local_80[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar33 << 2);
      uVar29 = *(undefined8 *)(param_5 + 8);
      uVar16 = uVar29;
      if (param_6 == 0) goto LAB_003872e4;
LAB_00387360:
      puVar32 = *(uint **)(param_6 + 0x10);
      uVar33 = *puVar32;
      local_a8[0] = uVar33;
      if ((int)uVar33 < 6) {
        pppppppuVar14 = local_a0;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar33 << 2);
        local_a0[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar33 << 2);
      param_6 = *(long *)(param_6 + 8);
      uVar29 = uVar16;
      if (param_8 == 0) goto LAB_003872ec;
LAB_003873e8:
      puVar32 = *(uint **)(param_8 + 0x10);
      uVar33 = *puVar32;
      local_c8[0] = uVar33;
      if ((int)uVar33 < 6) {
        pppppppuVar14 = local_c0;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar33 << 2);
        local_c0[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar33 << 2);
      uVar16 = *(undefined8 *)(param_8 + 8);
    }
    FUN_00382bac(auStack_130,local_88,uVar29,local_a8,param_6,local_c8,uVar16);
    if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
    }
    uVar33 = local_88[0];
    if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
      uVar33 = local_88[0];
    }
    goto joined_r0x003874c8;
  }
  if (param_5 == 0) {
    uVar33 = 0;
    piVar34 = (int *)0x0;
    local_88[0] = 0;
    if (param_6 != 0) goto LAB_00387314;
LAB_003872b0:
    uVar31 = 0;
    piVar30 = (int *)0x0;
    local_a8[0] = 0;
    if (param_8 != 0) goto LAB_003873a0;
LAB_003872c0:
    bVar1 = false;
    piVar18 = (int *)0x0;
    uVar17 = 1;
LAB_00387560:
    uVar21 = (ulong)-((uint)piVar18 >> 2) & 3;
    if ((long)uVar17 <= (long)uVar21) {
      uVar21 = uVar17;
    }
  }
  else {
    puVar32 = *(uint **)(param_5 + 0x10);
    uVar33 = *puVar32;
    local_88[0] = uVar33;
    if ((int)uVar33 < 6) {
      pppppppuVar14 = local_80;
    }
    else {
      pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar33 << 2);
      local_80[0] = pppppppuVar14;
    }
    memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar33 << 2);
    piVar34 = *(int **)(param_5 + 8);
    if (param_6 == 0) goto LAB_003872b0;
LAB_00387314:
    puVar32 = *(uint **)(param_6 + 0x10);
    uVar31 = *puVar32;
    local_a8[0] = uVar31;
    if ((int)uVar31 < 6) {
      pppppppuVar14 = local_a0;
    }
    else {
      pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
      local_a0[0] = pppppppuVar14;
    }
    memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
    piVar30 = *(int **)(param_6 + 8);
    if (param_8 == 0) goto LAB_003872c0;
LAB_003873a0:
    puVar32 = *(uint **)(param_8 + 0x10);
    uVar3 = *puVar32;
    local_c8[0] = uVar3;
    if ((int)uVar3 < 6) {
      pppppppuVar14 = local_c0;
    }
    else {
      pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar3 << 2);
      local_c0[0] = pppppppuVar14;
    }
    memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar3 << 2);
    piVar18 = *(int **)(param_8 + 8);
    bVar1 = 5 < (int)uVar3;
    pppppppuVar14 = local_c0[0];
    if ((int)uVar3 < 6) {
      if (0 < (int)uVar3) {
        pppppppuVar14 = local_c0;
        goto joined_r0x003874ec;
      }
      bVar1 = false;
      uVar17 = 1;
    }
    else {
joined_r0x003874ec:
      if (uVar3 < 8) {
        uVar21 = 0;
        iVar35 = 1;
LAB_00387538:
        lVar20 = uVar3 - uVar21;
        piVar15 = (int *)((long)pppppppuVar14 + uVar21 * 4);
        do {
          lVar20 = lVar20 + -1;
          iVar35 = *piVar15 * iVar35;
          piVar15 = piVar15 + 1;
        } while (lVar20 != 0);
      }
      else {
        uVar21 = (ulong)uVar3 & 0xfffffff8;
        pppppppuVar24 = pppppppuVar14 + 2;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar40 = 1;
        iVar41 = 1;
        iVar42 = 1;
        uVar17 = uVar21;
        do {
          pppppppuVar2 = pppppppuVar24 + -2;
          piVar15 = (int *)((long)pppppppuVar24 + -0xc);
          pppppppuVar13 = pppppppuVar24 + -1;
          piVar23 = (int *)((long)pppppppuVar24 + -4);
          pppppppuVar7 = pppppppuVar24 + 1;
          ppppppuVar47 = *pppppppuVar24;
          uVar17 = uVar17 - 8;
          pppppppuVar24 = pppppppuVar24 + 4;
          iVar35 = *(int *)pppppppuVar2 * iVar35;
          iVar36 = *piVar15 * iVar36;
          iVar37 = *(int *)pppppppuVar13 * iVar37;
          iVar38 = *piVar23 * iVar38;
          iVar39 = (int)ppppppuVar47 * iVar39;
          iVar40 = (int)((ulong)ppppppuVar47 >> 0x20) * iVar40;
          iVar41 = (int)*pppppppuVar7 * iVar41;
          iVar42 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar42;
        } while (uVar17 != 0);
        iVar35 = iVar39 * iVar35 * iVar41 * iVar37 * iVar40 * iVar36 * iVar42 * iVar38;
        if (uVar21 != uVar3) goto LAB_00387538;
      }
      uVar17 = (ulong)iVar35;
    }
    uVar21 = uVar17;
    if (((ulong)piVar18 & 3) == 0) goto LAB_00387560;
  }
  uVar25 = uVar17 - uVar21;
  uVar22 = uVar25 + 3;
  if (-1 < (long)uVar25) {
    uVar22 = uVar25;
  }
  uVar22 = uVar22 & 0xfffffffffffffffc;
  if (0 < (long)uVar21) {
    if (uVar21 < 4) {
      uVar26 = 0;
    }
    else {
      uVar26 = 0;
      if ((piVar34 + uVar21 <= piVar18 || piVar18 + uVar21 <= piVar34) &&
         (piVar30 + uVar21 <= piVar18 || piVar18 + uVar21 <= piVar30)) {
        uVar26 = uVar21 & 0xfffffffffffffffc;
        piVar15 = piVar18;
        uVar27 = uVar26;
        piVar23 = piVar30;
        piVar28 = piVar34;
        do {
          uVar27 = uVar27 - 4;
          auVar45._0_4_ = *piVar28 - (int)*(undefined8 *)piVar23;
          auVar45._4_4_ = piVar28[1] - (int)((ulong)*(undefined8 *)piVar23 >> 0x20);
          auVar45._8_4_ = piVar28[2] - (int)*(undefined8 *)(piVar23 + 2);
          auVar45._12_4_ = piVar28[3] - (int)((ulong)*(undefined8 *)(piVar23 + 2) >> 0x20);
          auVar44._4_4_ = iVar5;
          auVar44._0_4_ = iVar5;
          auVar44._8_4_ = iVar5;
          auVar44._12_4_ = iVar5;
          auVar44 = NEON_smin(auVar44,auVar45,4);
          auVar12._4_4_ = iVar4;
          auVar12._0_4_ = iVar4;
          auVar12._8_4_ = iVar4;
          auVar12._12_4_ = iVar4;
          auVar44 = NEON_smax(auVar44,auVar12,4);
          *(long *)(piVar15 + 2) = auVar44._8_8_;
          *(long *)piVar15 = auVar44._0_8_;
          piVar15 = piVar15 + 4;
          piVar23 = piVar23 + 4;
          piVar28 = piVar28 + 4;
        } while (uVar27 != 0);
        if (uVar21 == uVar26) goto LAB_003875d4;
      }
    }
    lVar20 = uVar21 - uVar26;
    piVar15 = piVar30 + uVar26;
    piVar23 = piVar34 + uVar26;
    piVar28 = piVar18 + uVar26;
    do {
      iVar35 = iVar5;
      if (*piVar23 - *piVar15 <= iVar5) {
        iVar35 = *piVar23 - *piVar15;
      }
      iVar36 = iVar4;
      if (iVar4 <= iVar35) {
        iVar36 = iVar35;
      }
      lVar20 = lVar20 + -1;
      *piVar28 = iVar36;
      piVar15 = piVar15 + 1;
      piVar23 = piVar23 + 1;
      piVar28 = piVar28 + 1;
    } while (lVar20 != 0);
  }
LAB_003875d4:
  lVar20 = uVar22 + uVar21;
  if (3 < (long)uVar25) {
    uVar26 = uVar21;
    piVar15 = piVar30 + uVar21;
    piVar23 = piVar34 + uVar21;
    piVar28 = piVar18 + uVar21;
    do {
      uVar26 = uVar26 + 4;
      auVar43._0_4_ = *piVar23 - (int)*(undefined8 *)piVar15;
      auVar43._4_4_ = piVar23[1] - (int)((ulong)*(undefined8 *)piVar15 >> 0x20);
      auVar43._8_4_ = piVar23[2] - (int)*(undefined8 *)(piVar15 + 2);
      auVar43._12_4_ = piVar23[3] - (int)((ulong)*(undefined8 *)(piVar15 + 2) >> 0x20);
      auVar8._4_4_ = iVar5;
      auVar8._0_4_ = iVar5;
      auVar8._8_4_ = iVar5;
      auVar8._12_4_ = iVar5;
      auVar44 = NEON_smin(auVar43,auVar8,4);
      auVar10._4_4_ = iVar4;
      auVar10._0_4_ = iVar4;
      auVar10._8_4_ = iVar4;
      auVar10._12_4_ = iVar4;
      auVar44 = NEON_smax(auVar44,auVar10,4);
      *(long *)(piVar28 + 2) = auVar44._8_8_;
      *(long *)piVar28 = auVar44._0_8_;
      piVar15 = piVar15 + 4;
      piVar23 = piVar23 + 4;
      piVar28 = piVar28 + 4;
    } while ((long)uVar26 < lVar20);
  }
  if (lVar20 < (long)uVar17) {
    uVar25 = (long)uVar25 % 4;
    if (3 < uVar25) {
      lVar19 = uVar21 + uVar22;
      if ((piVar34 + uVar17 <= piVar18 + lVar19 || piVar18 + uVar17 <= piVar34 + lVar19) &&
         (piVar30 + uVar17 <= piVar18 + lVar19 || piVar18 + uVar17 <= piVar30 + lVar19)) {
        lVar19 = uVar21 + uVar22;
        uVar22 = uVar25 & 0xfffffffffffffffc;
        lVar20 = lVar20 + uVar22;
        piVar15 = piVar18 + lVar19;
        piVar23 = piVar34 + lVar19;
        piVar28 = piVar30 + lVar19;
        uVar21 = uVar22;
        do {
          uVar21 = uVar21 - 4;
          auVar46._0_4_ = *piVar23 - (int)*(undefined8 *)piVar28;
          auVar46._4_4_ = piVar23[1] - (int)((ulong)*(undefined8 *)piVar28 >> 0x20);
          auVar46._8_4_ = piVar23[2] - (int)*(undefined8 *)(piVar28 + 2);
          auVar46._12_4_ = piVar23[3] - (int)((ulong)*(undefined8 *)(piVar28 + 2) >> 0x20);
          auVar9._4_4_ = iVar5;
          auVar9._0_4_ = iVar5;
          auVar9._8_4_ = iVar5;
          auVar9._12_4_ = iVar5;
          auVar44 = NEON_smin(auVar9,auVar46,4);
          auVar11._4_4_ = iVar4;
          auVar11._0_4_ = iVar4;
          auVar11._8_4_ = iVar4;
          auVar11._12_4_ = iVar4;
          auVar44 = NEON_smax(auVar44,auVar11,4);
          *(long *)(piVar15 + 2) = auVar44._8_8_;
          *(long *)piVar15 = auVar44._0_8_;
          piVar15 = piVar15 + 4;
          piVar23 = piVar23 + 4;
          piVar28 = piVar28 + 4;
        } while (uVar21 != 0);
        if (uVar25 == uVar22) goto LAB_00387670;
      }
    }
    lVar19 = uVar17 - lVar20;
    piVar18 = piVar18 + lVar20;
    piVar30 = piVar30 + lVar20;
    piVar34 = piVar34 + lVar20;
    do {
      iVar35 = iVar5;
      if (*piVar34 - *piVar30 <= iVar5) {
        iVar35 = *piVar34 - *piVar30;
      }
      iVar36 = iVar4;
      if (iVar4 <= iVar35) {
        iVar36 = iVar35;
      }
      lVar19 = lVar19 + -1;
      *piVar18 = iVar36;
      piVar18 = piVar18 + 1;
      piVar30 = piVar30 + 1;
      piVar34 = piVar34 + 1;
    } while (lVar19 != 0);
  }
LAB_00387670:
  if ((bVar1) && (local_c0[0] != (undefined8 *******)0x0)) {
    free(local_c0[0]);
  }
  if ((5 < (int)uVar31) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
  }
joined_r0x003874c8:
  if ((5 < (int)uVar33) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

