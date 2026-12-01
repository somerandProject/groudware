// rea decompile_all
// name: FUN_0026c53c
// address: 0x26c53c
// body: available
// range: 0x26c53c-0x26d29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26d290 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26d294 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26d298 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0026c53c(undefined8 param_1,undefined8 param_2,int *param_3,undefined8 param_4,long param_5
                 ,long param_6,int *param_7)

{
  undefined8 *******pppppppuVar1;
  undefined4 *puVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 *******pppppppuVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined8 *******pppppppuVar10;
  int *piVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  undefined8 *******pppppppuVar14;
  ulong uVar15;
  long lVar16;
  float *pfVar17;
  undefined8 *******pppppppuVar18;
  ulong uVar19;
  int *piVar20;
  float *pfVar21;
  long lVar22;
  float *pfVar23;
  ulong uVar24;
  undefined8 *puVar25;
  ulong uVar26;
  undefined8 *puVar27;
  long lVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  uint *puVar32;
  long lVar33;
  long lVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  float fVar39;
  int iVar41;
  float fVar42;
  int iVar43;
  float fVar44;
  int iVar45;
  undefined1 auVar40 [16];
  float fVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auStack_130 [44];
  undefined4 local_104;
  undefined4 uStack_100;
  float local_fc;
  undefined4 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  uint local_c8 [2];
  undefined8 *******local_c0 [3];
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_5 == 0) {
    local_88[0] = 0;
    if (param_6 == 0) goto LAB_0026c5a4;
LAB_0026c5c8:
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
  }
  else {
    puVar32 = *(uint **)(param_5 + 0x10);
    uVar31 = *puVar32;
    local_88[0] = uVar31;
    if ((int)uVar31 < 6) {
      pppppppuVar14 = local_80;
    }
    else {
      pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
      local_80[0] = pppppppuVar14;
    }
    memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
    if (param_6 != 0) goto LAB_0026c5c8;
LAB_0026c5a4:
    local_a8[0] = 0;
  }
  uVar15 = FUN_00265f94(local_88,local_a8,auStack_130);
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  iVar37 = *param_7;
  if (iVar37 == 1) {
    uVar31 = *param_3 - 1;
    if ((uVar15 & 1) != 0) {
      if (uVar31 < 3) {
        uVar15 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
        local_fc = *(float *)(&DAT_00146540 + uVar15);
        uStack_f8 = *(float *)(&DAT_0014654c + uVar15);
        if (param_5 != 0) goto LAB_0026c754;
LAB_0026c8e0:
        local_88[0] = 0;
        if (param_6 == 0) goto LAB_0026c8e8;
LAB_0026cb48:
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
        param_6 = *(long *)(param_6 + 8);
      }
      else {
        uStack_f8 = 3.4028235e+38;
        local_fc = -3.4028235e+38;
        if (param_5 == 0) goto LAB_0026c8e0;
LAB_0026c754:
        puVar32 = *(uint **)(param_5 + 0x10);
        uVar31 = *puVar32;
        local_88[0] = uVar31;
        if ((int)uVar31 < 6) {
          pppppppuVar14 = local_80;
        }
        else {
          pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
          local_80[0] = pppppppuVar14;
        }
        memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
        param_5 = *(long *)(param_5 + 8);
        if (param_6 != 0) goto LAB_0026cb48;
LAB_0026c8e8:
        local_a8[0] = 0;
      }
      puVar32 = *(uint **)(param_7 + 4);
      uVar31 = *puVar32;
      local_c8[0] = uVar31;
      if ((int)uVar31 < 6) {
        pppppppuVar14 = local_c0;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
        local_c0[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
      FUN_0026a9e0(auStack_130,local_88,param_5,local_a8,param_6,local_c8,
                   *(undefined8 *)(param_7 + 2));
      goto joined_r0x0026cadc;
    }
    if (uVar31 < 3) {
      uVar15 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
      local_fc = *(float *)(&DAT_00146540 + uVar15);
      uStack_f8 = *(float *)(&DAT_0014654c + uVar15);
      if (param_5 != 0) goto LAB_0026c83c;
LAB_0026c92c:
      uVar31 = 0;
      lVar33 = 0;
      local_88[0] = 0;
      fVar39 = uStack_f8;
      fVar42 = local_fc;
      if (param_6 == 0) goto LAB_0026c93c;
LAB_0026cbcc:
      puVar32 = *(uint **)(param_6 + 0x10);
      uVar30 = *puVar32;
      local_a8[0] = uVar30;
      if ((int)uVar30 < 6) {
        pppppppuVar14 = local_a0;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar30 << 2);
        local_a0[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar30 << 2);
      lVar34 = *(long *)(param_6 + 8);
    }
    else {
      uStack_f8 = 3.4028235e+38;
      local_fc = -3.4028235e+38;
      if (param_5 == 0) goto LAB_0026c92c;
LAB_0026c83c:
      fVar39 = uStack_f8;
      fVar42 = local_fc;
      puVar32 = *(uint **)(param_5 + 0x10);
      uVar31 = *puVar32;
      local_88[0] = uVar31;
      if ((int)uVar31 < 6) {
        pppppppuVar14 = local_80;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
        local_80[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
      lVar33 = *(long *)(param_5 + 8);
      if (param_6 != 0) goto LAB_0026cbcc;
LAB_0026c93c:
      uVar30 = 0;
      lVar34 = 0;
      local_a8[0] = 0;
    }
    puVar32 = *(uint **)(param_7 + 4);
    uVar3 = *puVar32;
    uVar15 = (ulong)uVar3;
    local_c8[0] = uVar3;
    if ((int)uVar3 < 6) {
      pppppppuVar14 = local_c0;
    }
    else {
      pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar15 << 2);
      local_c0[0] = pppppppuVar14;
    }
    memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar3 << 2);
    lVar16 = *(long *)(param_7 + 2);
    pppppppuVar14 = local_80[0];
    pppppppuVar12 = local_a0[0];
    pppppppuVar13 = local_c0[0];
    if ((int)uVar31 < 6) {
      if (0 < (int)uVar31) {
        pppppppuVar14 = local_80;
        goto joined_r0x0026ce68;
      }
      uVar35 = 1;
      if ((int)uVar30 < 6) goto LAB_0026cefc;
joined_r0x0026cee0:
      if (uVar30 < 8) {
        uVar24 = 0;
        uVar36 = 1;
LAB_0026cf60:
        lVar22 = uVar30 - uVar24;
        piVar20 = (int *)((long)pppppppuVar12 + uVar24 * 4);
        do {
          lVar22 = lVar22 + -1;
          uVar36 = *piVar20 * uVar36;
          piVar20 = piVar20 + 1;
        } while (lVar22 != 0);
      }
      else {
        uVar24 = (ulong)uVar30 & 0xfffffff8;
        pppppppuVar14 = pppppppuVar12 + 2;
        iVar43 = 1;
        iVar37 = 1;
        iVar41 = 1;
        iVar45 = 1;
        iVar47 = 1;
        iVar48 = 1;
        iVar49 = 1;
        iVar50 = 1;
        uVar19 = uVar24;
        do {
          pppppppuVar18 = pppppppuVar14 + -2;
          piVar20 = (int *)((long)pppppppuVar14 + -0xc);
          pppppppuVar1 = pppppppuVar14 + -1;
          piVar7 = (int *)((long)pppppppuVar14 + -4);
          iVar8 = *(int *)pppppppuVar14;
          piVar9 = (int *)((long)pppppppuVar14 + 4);
          pppppppuVar6 = pppppppuVar14 + 1;
          piVar11 = (int *)((long)pppppppuVar14 + 0xc);
          uVar19 = uVar19 - 8;
          pppppppuVar14 = pppppppuVar14 + 4;
          iVar37 = *(int *)pppppppuVar18 * iVar37;
          iVar41 = *piVar20 * iVar41;
          iVar43 = *(int *)pppppppuVar1 * iVar43;
          iVar45 = *piVar7 * iVar45;
          iVar47 = iVar8 * iVar47;
          iVar48 = *piVar9 * iVar48;
          iVar49 = *(int *)pppppppuVar6 * iVar49;
          iVar50 = *piVar11 * iVar50;
        } while (uVar19 != 0);
        uVar36 = iVar47 * iVar37 * iVar49 * iVar43 * iVar48 * iVar41 * iVar50 * iVar45;
        if (uVar24 != uVar30) goto LAB_0026cf60;
      }
      if (5 < (int)uVar3) goto joined_r0x0026cfb8;
LAB_0026cfa4:
      if (0 < (int)uVar3) {
        pppppppuVar13 = local_c0;
        goto joined_r0x0026cfb8;
      }
      uVar38 = 1;
      if (uVar35 != uVar36) goto LAB_0026d290;
    }
    else {
joined_r0x0026ce68:
      if (uVar31 < 8) {
        uVar24 = 0;
        uVar35 = 1;
LAB_0026ceb4:
        lVar22 = uVar31 - uVar24;
        piVar20 = (int *)((long)pppppppuVar14 + uVar24 * 4);
        do {
          lVar22 = lVar22 + -1;
          uVar35 = *piVar20 * uVar35;
          piVar20 = piVar20 + 1;
        } while (lVar22 != 0);
      }
      else {
        uVar24 = (ulong)uVar31 & 0xfffffff8;
        pppppppuVar18 = pppppppuVar14 + 2;
        iVar43 = 1;
        iVar37 = 1;
        iVar41 = 1;
        iVar45 = 1;
        iVar47 = 1;
        iVar48 = 1;
        iVar49 = 1;
        iVar50 = 1;
        uVar19 = uVar24;
        do {
          pppppppuVar1 = pppppppuVar18 + -2;
          piVar20 = (int *)((long)pppppppuVar18 + -0xc);
          pppppppuVar6 = pppppppuVar18 + -1;
          piVar7 = (int *)((long)pppppppuVar18 + -4);
          iVar8 = *(int *)pppppppuVar18;
          piVar9 = (int *)((long)pppppppuVar18 + 4);
          pppppppuVar10 = pppppppuVar18 + 1;
          piVar11 = (int *)((long)pppppppuVar18 + 0xc);
          uVar19 = uVar19 - 8;
          pppppppuVar18 = pppppppuVar18 + 4;
          iVar37 = *(int *)pppppppuVar1 * iVar37;
          iVar41 = *piVar20 * iVar41;
          iVar43 = *(int *)pppppppuVar6 * iVar43;
          iVar45 = *piVar7 * iVar45;
          iVar47 = iVar8 * iVar47;
          iVar48 = *piVar9 * iVar48;
          iVar49 = *(int *)pppppppuVar10 * iVar49;
          iVar50 = *piVar11 * iVar50;
        } while (uVar19 != 0);
        uVar35 = iVar47 * iVar37 * iVar49 * iVar43 * iVar48 * iVar41 * iVar50 * iVar45;
        if (uVar24 != uVar31) goto LAB_0026ceb4;
      }
      if (5 < (int)uVar30) goto joined_r0x0026cee0;
LAB_0026cefc:
      if (0 < (int)uVar30) {
        pppppppuVar12 = local_a0;
        goto joined_r0x0026cee0;
      }
      uVar36 = 1;
      if ((int)uVar3 < 6) goto LAB_0026cfa4;
joined_r0x0026cfb8:
      if (uVar3 < 8) {
        uVar24 = 0;
        uVar38 = 1;
LAB_0026d004:
        lVar22 = uVar15 - uVar24;
        piVar20 = (int *)((long)pppppppuVar13 + uVar24 * 4);
        do {
          lVar22 = lVar22 + -1;
          uVar38 = *piVar20 * uVar38;
          piVar20 = piVar20 + 1;
        } while (lVar22 != 0);
      }
      else {
        uVar24 = uVar15 & 0xfffffff8;
        pppppppuVar14 = pppppppuVar13 + 2;
        iVar43 = 1;
        iVar37 = 1;
        iVar41 = 1;
        iVar45 = 1;
        iVar47 = 1;
        iVar48 = 1;
        iVar49 = 1;
        iVar50 = 1;
        uVar19 = uVar24;
        do {
          pppppppuVar12 = pppppppuVar14 + -2;
          piVar20 = (int *)((long)pppppppuVar14 + -0xc);
          pppppppuVar18 = pppppppuVar14 + -1;
          piVar7 = (int *)((long)pppppppuVar14 + -4);
          iVar8 = *(int *)pppppppuVar14;
          piVar9 = (int *)((long)pppppppuVar14 + 4);
          pppppppuVar1 = pppppppuVar14 + 1;
          piVar11 = (int *)((long)pppppppuVar14 + 0xc);
          uVar19 = uVar19 - 8;
          pppppppuVar14 = pppppppuVar14 + 4;
          iVar37 = *(int *)pppppppuVar12 * iVar37;
          iVar41 = *piVar20 * iVar41;
          iVar43 = *(int *)pppppppuVar18 * iVar43;
          iVar45 = *piVar7 * iVar45;
          iVar47 = iVar8 * iVar47;
          iVar48 = *piVar9 * iVar48;
          iVar49 = *(int *)pppppppuVar1 * iVar49;
          iVar50 = *piVar11 * iVar50;
        } while (uVar19 != 0);
        uVar38 = iVar47 * iVar37 * iVar49 * iVar43 * iVar48 * iVar41 * iVar50 * iVar45;
        if (uVar24 != uVar15) goto LAB_0026d004;
      }
      if (uVar35 != uVar36) {
LAB_0026d290:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    if (uVar35 != uVar38) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    auVar40._4_4_ = fVar42;
    auVar40._0_4_ = fVar42;
    auVar40._8_4_ = fVar42;
    auVar40._12_4_ = fVar42;
    if ((int)uVar35 < 0x10) {
      uVar15 = 0;
    }
    else {
      uVar15 = 0;
      pfVar17 = (float *)(lVar33 + 0x20);
      puVar25 = (undefined8 *)(lVar34 + 0x20);
      puVar27 = (undefined8 *)(lVar16 + 0x20);
      do {
        uVar15 = uVar15 + 0x10;
        auVar59._0_4_ = pfVar17[-8] + (float)puVar25[-4];
        auVar59._4_4_ = pfVar17[-7] + (float)((ulong)puVar25[-4] >> 0x20);
        auVar59._8_4_ = pfVar17[-6] + (float)puVar25[-3];
        auVar59._12_4_ = pfVar17[-5] + (float)((ulong)puVar25[-3] >> 0x20);
        auVar54._0_4_ = pfVar17[-4] + (float)puVar25[-2];
        auVar54._4_4_ = pfVar17[-3] + (float)((ulong)puVar25[-2] >> 0x20);
        auVar54._8_4_ = pfVar17[-2] + (float)puVar25[-1];
        auVar54._12_4_ = pfVar17[-1] + (float)((ulong)puVar25[-1] >> 0x20);
        auVar56._0_4_ = *pfVar17 + (float)*puVar25;
        auVar56._4_4_ = pfVar17[1] + (float)((ulong)*puVar25 >> 0x20);
        auVar56._8_4_ = pfVar17[2] + (float)puVar25[1];
        auVar56._12_4_ = pfVar17[3] + (float)((ulong)puVar25[1] >> 0x20);
        auVar58._0_4_ = pfVar17[4] + (float)puVar25[2];
        auVar58._4_4_ = pfVar17[5] + (float)((ulong)puVar25[2] >> 0x20);
        auVar58._8_4_ = pfVar17[6] + (float)puVar25[3];
        auVar58._12_4_ = pfVar17[7] + (float)((ulong)puVar25[3] >> 0x20);
        auVar51 = NEON_fmax(auVar40,auVar59,4);
        auVar55 = NEON_fmax(auVar40,auVar54,4);
        auVar57 = NEON_fmax(auVar40,auVar56,4);
        auVar59 = NEON_fmax(auVar40,auVar58,4);
        auVar53._4_4_ = fVar39;
        auVar53._0_4_ = fVar39;
        auVar53._8_4_ = fVar39;
        auVar53._12_4_ = fVar39;
        auVar53 = NEON_fmin(auVar53,auVar51,4);
        auVar51._4_4_ = fVar39;
        auVar51._0_4_ = fVar39;
        auVar51._8_4_ = fVar39;
        auVar51._12_4_ = fVar39;
        auVar51 = NEON_fmin(auVar51,auVar55,4);
        auVar55._4_4_ = fVar39;
        auVar55._0_4_ = fVar39;
        auVar55._8_4_ = fVar39;
        auVar55._12_4_ = fVar39;
        auVar55 = NEON_fmin(auVar55,auVar57,4);
        auVar57._4_4_ = fVar39;
        auVar57._0_4_ = fVar39;
        auVar57._8_4_ = fVar39;
        auVar57._12_4_ = fVar39;
        auVar57 = NEON_fmin(auVar57,auVar59,4);
        puVar27[-3] = auVar53._8_8_;
        puVar27[-4] = auVar53._0_8_;
        puVar27[-1] = auVar51._8_8_;
        puVar27[-2] = auVar51._0_8_;
        puVar27[1] = auVar55._8_8_;
        *puVar27 = auVar55._0_8_;
        puVar27[3] = auVar57._8_8_;
        puVar27[2] = auVar57._0_8_;
        pfVar17 = pfVar17 + 0x10;
        puVar25 = puVar25 + 8;
        puVar27 = puVar27 + 8;
      } while ((long)uVar15 <= (long)(int)(uVar35 - 0x10));
    }
    if ((int)uVar15 <= (int)(uVar35 - 4)) {
      uVar15 = uVar15 & 0xffffffff;
      lVar22 = uVar15 * 4;
      puVar25 = (undefined8 *)(lVar16 + lVar22);
      pfVar17 = (float *)(lVar34 + lVar22);
      pfVar21 = (float *)(lVar33 + lVar22);
      do {
        uVar15 = uVar15 + 4;
        auVar52._0_4_ = *pfVar21 + *pfVar17;
        auVar52._4_4_ = pfVar21[1] + pfVar17[1];
        auVar52._8_4_ = pfVar21[2] + pfVar17[2];
        auVar52._12_4_ = pfVar21[3] + pfVar17[3];
        auVar53 = NEON_fmax(auVar40,auVar52,4);
        auVar5._4_4_ = fVar39;
        auVar5._0_4_ = fVar39;
        auVar5._8_4_ = fVar39;
        auVar5._12_4_ = fVar39;
        auVar53 = NEON_fmin(auVar5,auVar53,4);
        puVar25[1] = auVar53._8_8_;
        *puVar25 = auVar53._0_8_;
        puVar25 = puVar25 + 2;
        pfVar17 = pfVar17 + 4;
        pfVar21 = pfVar21 + 4;
      } while ((long)uVar15 <= (long)(int)(uVar35 - 4));
    }
    if ((int)uVar15 < (int)uVar35) {
      uVar15 = uVar15 & 0xffffffff;
      uVar19 = (ulong)uVar35;
      uVar24 = uVar19 - uVar15;
      if (3 < uVar24) {
        lVar28 = uVar15 * 4;
        lVar22 = uVar19 * 4;
        uVar29 = lVar16 + lVar28;
        puVar2 = (undefined4 *)(lVar16 + lVar22);
        if ((((ulong)(lVar33 + lVar22) <= uVar29 || puVar2 <= (undefined4 *)(lVar33 + lVar28)) &&
            ((ulong)(lVar34 + lVar22) <= uVar29 || puVar2 <= (undefined4 *)(lVar34 + lVar28))) &&
           ((long)&uStack_f8 + 1U <= uVar29 || puVar2 <= &uStack_f8)) {
          uVar26 = uVar24 & 0xfffffffffffffffc;
          uVar15 = uVar26 + uVar15;
          pfVar17 = (float *)(lVar33 + lVar28);
          puVar25 = (undefined8 *)(lVar34 + lVar28);
          puVar32 = (uint *)(lVar16 + lVar28);
          uVar29 = uVar26;
          do {
            uVar29 = uVar29 - 4;
            fVar39 = *pfVar17 + (float)*puVar25;
            fVar42 = pfVar17[1] + (float)((ulong)*puVar25 >> 0x20);
            fVar44 = pfVar17[2] + (float)puVar25[1];
            fVar46 = pfVar17[3] + (float)((ulong)puVar25[1] >> 0x20);
            fVar39 = (float)((uint)fVar39 ^
                            ((uint)fVar39 ^ (uint)local_fc) & -(uint)(fVar39 < local_fc));
            fVar42 = (float)((uint)fVar42 ^
                            ((uint)fVar42 ^ (uint)local_fc) & -(uint)(fVar42 < local_fc));
            fVar44 = (float)((uint)fVar44 ^
                            ((uint)fVar44 ^ (uint)local_fc) & -(uint)(fVar44 < local_fc));
            fVar46 = (float)((uint)fVar46 ^
                            ((uint)fVar46 ^ (uint)local_fc) & -(uint)(fVar46 < local_fc));
            puVar32[2] = (uint)fVar44 ^
                         ((uint)fVar44 ^ (uint)uStack_f8) & -(uint)(uStack_f8 < fVar44);
            puVar32[3] = (uint)fVar46 ^
                         ((uint)fVar46 ^ (uint)uStack_f8) & -(uint)(uStack_f8 < fVar46);
            *puVar32 = (uint)fVar39 ^ ((uint)fVar39 ^ (uint)uStack_f8) & -(uint)(uStack_f8 < fVar39)
            ;
            puVar32[1] = (uint)fVar42 ^
                         ((uint)fVar42 ^ (uint)uStack_f8) & -(uint)(uStack_f8 < fVar42);
            pfVar17 = pfVar17 + 4;
            puVar25 = puVar25 + 2;
            puVar32 = puVar32 + 4;
          } while (uVar29 != 0);
          if (uVar24 == uVar26) goto LAB_0026d224;
        }
      }
      lVar28 = uVar15 * 4;
      lVar22 = uVar19 - uVar15;
      pfVar17 = (float *)(lVar16 + lVar28);
      pfVar21 = (float *)(lVar34 + lVar28);
      pfVar23 = (float *)(lVar33 + lVar28);
      do {
        fVar39 = local_fc;
        if (local_fc <= *pfVar23 + *pfVar21) {
          fVar39 = *pfVar23 + *pfVar21;
        }
        fVar42 = uStack_f8;
        if (fVar39 <= uStack_f8) {
          fVar42 = fVar39;
        }
        lVar22 = lVar22 + -1;
        *pfVar17 = fVar42;
        pfVar17 = pfVar17 + 1;
        pfVar21 = pfVar21 + 1;
        pfVar23 = pfVar23 + 1;
      } while (lVar22 != 0);
    }
LAB_0026d224:
    if ((5 < (int)uVar3) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
    }
    if ((5 < (int)uVar30) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
    }
  }
  else {
    if (iVar37 == 4) {
      uVar31 = *param_3 - 1;
      if ((uVar15 & 1) == 0) {
        if (uVar31 < 3) {
          uVar15 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
          local_f0 = *(undefined8 *)(&DAT_00146510 + uVar15);
          uStack_e8 = *(undefined8 *)(&DAT_00146528 + uVar15);
          if (param_5 != 0) goto LAB_0026c7a0;
LAB_0026c898:
          local_88[0] = 0;
          if (param_6 == 0) goto LAB_0026c8a0;
LAB_0026c9b0:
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
          param_6 = *(long *)(param_6 + 8);
        }
        else {
          local_f0 = 0x8000000000000000;
          uStack_e8 = 0x7fffffffffffffff;
          if (param_5 == 0) goto LAB_0026c898;
LAB_0026c7a0:
          puVar32 = *(uint **)(param_5 + 0x10);
          uVar31 = *puVar32;
          local_88[0] = uVar31;
          if ((int)uVar31 < 6) {
            pppppppuVar14 = local_80;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
            local_80[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
          param_5 = *(long *)(param_5 + 8);
          if (param_6 != 0) goto LAB_0026c9b0;
LAB_0026c8a0:
          local_a8[0] = 0;
        }
        puVar32 = *(uint **)(param_7 + 4);
        uVar31 = *puVar32;
        local_c8[0] = uVar31;
        if ((int)uVar31 < 6) {
          pppppppuVar14 = local_c0;
        }
        else {
          pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
          local_c0[0] = pppppppuVar14;
        }
        memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
        FUN_0026a11c(auStack_130,local_88,param_5,local_a8,param_6,local_c8,
                     *(undefined8 *)(param_7 + 2));
      }
      else {
        if (uVar31 < 3) {
          uVar15 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
          local_f0 = *(undefined8 *)(&DAT_00146510 + uVar15);
          uStack_e8 = *(undefined8 *)(&DAT_00146528 + uVar15);
          if (param_5 != 0) goto LAB_0026c6f8;
LAB_0026c878:
          local_88[0] = 0;
          if (param_6 == 0) goto LAB_0026c880;
LAB_0026c96c:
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
          param_6 = *(long *)(param_6 + 8);
        }
        else {
          local_f0 = 0x8000000000000000;
          uStack_e8 = 0x7fffffffffffffff;
          if (param_5 == 0) goto LAB_0026c878;
LAB_0026c6f8:
          puVar32 = *(uint **)(param_5 + 0x10);
          uVar31 = *puVar32;
          local_88[0] = uVar31;
          if ((int)uVar31 < 6) {
            pppppppuVar14 = local_80;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
            local_80[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
          param_5 = *(long *)(param_5 + 8);
          if (param_6 != 0) goto LAB_0026c96c;
LAB_0026c880:
          local_a8[0] = 0;
        }
        puVar32 = *(uint **)(param_7 + 4);
        uVar31 = *puVar32;
        local_c8[0] = uVar31;
        if ((int)uVar31 < 6) {
          pppppppuVar14 = local_c0;
        }
        else {
          pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
          local_c0[0] = pppppppuVar14;
        }
        memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
        FUN_00268170(auStack_130,local_88,param_5,local_a8,param_6,local_c8,
                     *(undefined8 *)(param_7 + 2));
      }
    }
    else {
      if (iVar37 != 2) goto LAB_0026d254;
      uVar31 = *param_3 - 1;
      if ((uVar15 & 1) == 0) {
        if (uVar31 < 3) {
          uVar15 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
          local_104 = *(undefined4 *)(&DAT_001464f4 + uVar15);
          uStack_100 = *(undefined4 *)(&DAT_00146500 + uVar15);
          if (param_5 != 0) goto LAB_0026c7ec;
LAB_0026c900:
          local_88[0] = 0;
          if (param_6 == 0) goto LAB_0026c908;
LAB_0026cb8c:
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
          param_6 = *(long *)(param_6 + 8);
        }
        else {
          local_104 = 0x80000000;
          uStack_100 = 0x7fffffff;
          if (param_5 == 0) goto LAB_0026c900;
LAB_0026c7ec:
          puVar32 = *(uint **)(param_5 + 0x10);
          uVar31 = *puVar32;
          local_88[0] = uVar31;
          if ((int)uVar31 < 6) {
            pppppppuVar14 = local_80;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
            local_80[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
          param_5 = *(long *)(param_5 + 8);
          if (param_6 != 0) goto LAB_0026cb8c;
LAB_0026c908:
          local_a8[0] = 0;
        }
        puVar32 = *(uint **)(param_7 + 4);
        uVar31 = *puVar32;
        local_c8[0] = uVar31;
        if ((int)uVar31 < 6) {
          pppppppuVar14 = local_c0;
        }
        else {
          pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
          local_c0[0] = pppppppuVar14;
        }
        memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
        FUN_0026986c(auStack_130,local_88,param_5,local_a8,param_6,local_c8,
                     *(undefined8 *)(param_7 + 2));
      }
      else {
        if (uVar31 < 3) {
          uVar15 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
          local_104 = *(undefined4 *)(&DAT_001464f4 + uVar15);
          uStack_100 = *(undefined4 *)(&DAT_00146500 + uVar15);
          if (param_5 != 0) goto LAB_0026c69c;
LAB_0026c8b8:
          local_88[0] = 0;
          if (param_6 == 0) goto LAB_0026c8c0;
LAB_0026cb04:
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
          param_6 = *(long *)(param_6 + 8);
        }
        else {
          local_104 = 0x80000000;
          uStack_100 = 0x7fffffff;
          if (param_5 == 0) goto LAB_0026c8b8;
LAB_0026c69c:
          puVar32 = *(uint **)(param_5 + 0x10);
          uVar31 = *puVar32;
          local_88[0] = uVar31;
          if ((int)uVar31 < 6) {
            pppppppuVar14 = local_80;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
            local_80[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
          param_5 = *(long *)(param_5 + 8);
          if (param_6 != 0) goto LAB_0026cb04;
LAB_0026c8c0:
          local_a8[0] = 0;
        }
        puVar32 = *(uint **)(param_7 + 4);
        uVar31 = *puVar32;
        local_c8[0] = uVar31;
        if ((int)uVar31 < 6) {
          pppppppuVar14 = local_c0;
        }
        else {
          pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar31 << 2);
          local_c0[0] = pppppppuVar14;
        }
        memcpy(pppppppuVar14,puVar32 + 1,(long)(int)uVar31 << 2);
        FUN_00267d4c(auStack_130,local_88,param_5,local_a8,param_6,local_c8,
                     *(undefined8 *)(param_7 + 2));
      }
    }
joined_r0x0026cadc:
    if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
    }
    uVar31 = local_88[0];
    if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
      uVar31 = local_88[0];
    }
  }
  if ((5 < (int)uVar31) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
LAB_0026d254:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

