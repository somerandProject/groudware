// rea decompile_all
// name: FUN_0025dcc4
// address: 0x25dcc4
// body: available
// range: 0x25dcc4-0x25e25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25e25c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0025dcc4(long param_1,long param_2)

{
  undefined8 *******pppppppuVar1;
  uint uVar2;
  long lVar3;
  undefined8 *******pppppppuVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined8 *******pppppppuVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 *******pppppppuVar25;
  undefined8 uVar26;
  long lVar27;
  float *pfVar28;
  undefined8 *******pppppppuVar29;
  ulong uVar30;
  int *piVar31;
  float *pfVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  undefined8 uVar37;
  uint *puVar38;
  code *pcVar39;
  ulong uVar40;
  uint uVar41;
  long lVar42;
  int iVar43;
  uint uVar44;
  float fVar45;
  int iVar47;
  float fVar48;
  int iVar49;
  float fVar50;
  int iVar51;
  float fVar52;
  undefined1 auVar46 [16];
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  long local_a8;
  int *local_a0;
  uint local_98 [2];
  undefined8 *******local_90 [3];
  uint local_78 [2];
  undefined8 *******local_70 [3];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar37 = *(undefined8 *)(param_2 + 0x20);
  uVar24 = FUN_003d9114(param_1,param_2,0,&local_a0);
  if (((int)uVar24 != 0) || (uVar24 = FUN_003d9270(param_1,param_2,0,&local_a8), (int)uVar24 != 0))
  goto LAB_0025e230;
  iVar43 = *local_a0;
  if (iVar43 == 9) {
    puVar38 = *(uint **)(local_a0 + 4);
    uVar2 = *puVar38;
    local_78[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar25 = local_70;
    }
    else {
      pppppppuVar25 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_70[0] = pppppppuVar25;
    }
    memcpy(pppppppuVar25,puVar38 + 1,(long)(int)uVar2 << 2);
    uVar24 = *(undefined8 *)(local_a0 + 2);
    if (local_a8 == 0) {
      uVar26 = 0;
      local_98[0] = 0;
    }
    else {
      puVar38 = *(uint **)(local_a8 + 0x10);
      uVar2 = *puVar38;
      local_98[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar25 = local_90;
      }
      else {
        pppppppuVar25 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_90[0] = pppppppuVar25;
      }
      memcpy(pppppppuVar25,puVar38 + 1,(long)(int)uVar2 << 2);
      uVar26 = *(undefined8 *)(local_a8 + 8);
    }
    FUN_00266e1c(uVar37,local_78,uVar24,local_98,uVar26);
joined_r0x0025df08:
    uVar2 = local_78[0];
    if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 *******)0x0)) {
      free(local_90[0]);
      uVar2 = local_78[0];
    }
  }
  else {
    if (iVar43 == 3) {
      puVar38 = *(uint **)(local_a0 + 4);
      uVar2 = *puVar38;
      local_78[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar25 = local_70;
      }
      else {
        pppppppuVar25 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_70[0] = pppppppuVar25;
      }
      memcpy(pppppppuVar25,puVar38 + 1,(long)(int)uVar2 << 2);
      uVar24 = *(undefined8 *)(local_a0 + 2);
      if (local_a8 == 0) {
        uVar26 = 0;
        local_98[0] = 0;
      }
      else {
        puVar38 = *(uint **)(local_a8 + 0x10);
        uVar2 = *puVar38;
        local_98[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar25 = local_90;
        }
        else {
          pppppppuVar25 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_90[0] = pppppppuVar25;
        }
        memcpy(pppppppuVar25,puVar38 + 1,(long)(int)uVar2 << 2);
        uVar26 = *(undefined8 *)(local_a8 + 8);
      }
      FUN_00266b34(uVar37,local_78,uVar24,local_98,uVar26);
      goto joined_r0x0025df08;
    }
    if (iVar43 != 1) {
      pcVar39 = *(code **)(param_1 + 0x28);
      uVar24 = FUN_004436ec();
      (*pcVar39)(param_1,"Only float32, uint8 and int8 are supported currently, got %s.",uVar24);
      uVar24 = 1;
      goto LAB_0025e230;
    }
    puVar38 = *(uint **)(local_a0 + 4);
    uVar2 = *puVar38;
    uVar40 = (ulong)uVar2;
    local_78[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar25 = local_70;
    }
    else {
      pppppppuVar25 = (undefined8 *******)thunk_FUN_004855e0(uVar40 << 2);
      local_70[0] = pppppppuVar25;
    }
    memcpy(pppppppuVar25,puVar38 + 1,(long)(int)uVar2 << 2);
    lVar42 = *(long *)(local_a0 + 2);
    if (local_a8 == 0) {
      uVar41 = 0;
      lVar27 = 0;
    }
    else {
      puVar38 = *(uint **)(local_a8 + 0x10);
      uVar41 = *puVar38;
      local_98[0] = uVar41;
      if ((int)uVar41 < 6) {
        pppppppuVar25 = local_90;
      }
      else {
        pppppppuVar25 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar41 << 2);
        local_90[0] = pppppppuVar25;
      }
      memcpy(pppppppuVar25,puVar38 + 1,(long)(int)uVar41 << 2);
      lVar27 = *(long *)(local_a8 + 8);
    }
    if ((int)uVar2 < 6) {
      if (0 < (int)uVar2) {
        pppppppuVar25 = local_70;
        goto LAB_0025dfa0;
      }
      uVar40 = 0;
      uVar44 = 1;
    }
    else {
      pppppppuVar25 = local_70[0];
LAB_0025dfa0:
      if (uVar2 < 8) {
        uVar33 = 0;
        uVar44 = 1;
LAB_0025dffc:
        lVar34 = uVar40 - uVar33;
        piVar31 = (int *)((long)pppppppuVar25 + uVar33 * 4);
        do {
          lVar34 = lVar34 + -1;
          uVar44 = *piVar31 * uVar44;
          piVar31 = piVar31 + 1;
        } while (lVar34 != 0);
      }
      else {
        uVar33 = uVar40 & 0xfffffff8;
        pppppppuVar29 = pppppppuVar25 + 2;
        iVar49 = 1;
        iVar43 = 1;
        iVar47 = 1;
        iVar51 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar55 = 1;
        iVar56 = 1;
        uVar30 = uVar33;
        do {
          pppppppuVar1 = pppppppuVar29 + -2;
          piVar31 = (int *)((long)pppppppuVar29 + -0xc);
          pppppppuVar4 = pppppppuVar29 + -1;
          piVar5 = (int *)((long)pppppppuVar29 + -4);
          iVar6 = *(int *)pppppppuVar29;
          piVar7 = (int *)((long)pppppppuVar29 + 4);
          pppppppuVar8 = pppppppuVar29 + 1;
          piVar9 = (int *)((long)pppppppuVar29 + 0xc);
          uVar30 = uVar30 - 8;
          pppppppuVar29 = pppppppuVar29 + 4;
          iVar43 = *(int *)pppppppuVar1 * iVar43;
          iVar47 = *piVar31 * iVar47;
          iVar49 = *(int *)pppppppuVar4 * iVar49;
          iVar51 = *piVar5 * iVar51;
          iVar53 = iVar6 * iVar53;
          iVar54 = *piVar7 * iVar54;
          iVar55 = *(int *)pppppppuVar8 * iVar55;
          iVar56 = *piVar9 * iVar56;
        } while (uVar30 != 0);
        uVar44 = iVar53 * iVar43 * iVar55 * iVar49 * iVar54 * iVar47 * iVar56 * iVar51;
        if (uVar33 != uVar40) goto LAB_0025dffc;
      }
      if ((int)uVar44 < 0x10) {
        uVar40 = 0;
      }
      else {
        uVar40 = 0;
        auVar46 = NEON_fmov(0x40400000,4);
        auVar57 = NEON_fmov(0x40c00000,4);
        pfVar28 = (float *)(lVar42 + 0x20);
        pfVar32 = (float *)(lVar27 + 0x20);
        do {
          fVar60 = pfVar28[-8];
          fVar10 = pfVar28[-7];
          fVar11 = pfVar28[-5];
          fVar12 = pfVar28[-4];
          fVar13 = pfVar28[-3];
          fVar14 = pfVar28[-2];
          fVar15 = pfVar28[-1];
          fVar16 = *pfVar28;
          fVar17 = pfVar28[1];
          fVar18 = pfVar28[2];
          fVar19 = pfVar28[3];
          fVar20 = pfVar28[4];
          fVar21 = pfVar28[5];
          fVar22 = pfVar28[6];
          fVar23 = pfVar28[7];
          uVar40 = uVar40 + 0x10;
          fVar45 = auVar46._0_4_;
          auVar59._0_4_ = fVar60 + fVar45;
          fVar48 = auVar46._4_4_;
          auVar59._4_4_ = fVar10 + fVar48;
          fVar50 = auVar46._8_4_;
          auVar59._8_4_ = pfVar28[-6] + fVar50;
          fVar52 = auVar46._12_4_;
          auVar59._12_4_ = fVar11 + fVar52;
          auVar61._0_4_ = fVar12 + fVar45;
          auVar61._4_4_ = fVar13 + fVar48;
          auVar61._8_4_ = fVar14 + fVar50;
          auVar61._12_4_ = fVar15 + fVar52;
          auVar63._0_4_ = fVar16 + fVar45;
          auVar63._4_4_ = fVar17 + fVar48;
          auVar63._8_4_ = fVar18 + fVar50;
          auVar63._12_4_ = fVar19 + fVar52;
          auVar64._0_4_ = fVar20 + fVar45;
          auVar64._4_4_ = fVar21 + fVar48;
          auVar64._8_4_ = fVar22 + fVar50;
          auVar64._12_4_ = fVar23 + fVar52;
          auVar59 = NEON_fmax(auVar59,ZEXT816(0),4);
          auVar61 = NEON_fmax(auVar61,ZEXT816(0),4);
          auVar63 = NEON_fmax(auVar63,ZEXT816(0),4);
          auVar64 = NEON_fmax(auVar64,ZEXT816(0),4);
          auVar59 = NEON_fmin(auVar59,auVar57,4);
          auVar61 = NEON_fmin(auVar61,auVar57,4);
          auVar63 = NEON_fmin(auVar63,auVar57,4);
          auVar64 = NEON_fmin(auVar64,auVar57,4);
          pfVar32[-6] = pfVar28[-6] * 0.16666667 * auVar59._8_4_;
          pfVar32[-5] = fVar11 * 0.16666667 * auVar59._12_4_;
          pfVar32[-8] = fVar60 * 0.16666667 * auVar59._0_4_;
          pfVar32[-7] = fVar10 * 0.16666667 * auVar59._4_4_;
          pfVar32[-2] = fVar14 * 0.16666667 * auVar61._8_4_;
          pfVar32[-1] = fVar15 * 0.16666667 * auVar61._12_4_;
          pfVar32[-4] = fVar12 * 0.16666667 * auVar61._0_4_;
          pfVar32[-3] = fVar13 * 0.16666667 * auVar61._4_4_;
          pfVar32[2] = fVar18 * 0.16666667 * auVar63._8_4_;
          pfVar32[3] = fVar19 * 0.16666667 * auVar63._12_4_;
          *pfVar32 = fVar16 * 0.16666667 * auVar63._0_4_;
          pfVar32[1] = fVar17 * 0.16666667 * auVar63._4_4_;
          pfVar32[6] = fVar22 * 0.16666667 * auVar64._8_4_;
          pfVar32[7] = fVar23 * 0.16666667 * auVar64._12_4_;
          pfVar32[4] = fVar20 * 0.16666667 * auVar64._0_4_;
          pfVar32[5] = fVar21 * 0.16666667 * auVar64._4_4_;
          pfVar28 = pfVar28 + 0x10;
          pfVar32 = pfVar32 + 0x10;
        } while ((long)uVar40 <= (long)(int)(uVar44 - 0x10));
      }
    }
    if ((int)uVar40 <= (int)(uVar44 - 4)) {
      uVar40 = uVar40 & 0xffffffff;
      auVar46 = NEON_fmov(0x40400000,4);
      auVar57 = NEON_fmov(0x40c00000,4);
      pfVar28 = (float *)(lVar27 + uVar40 * 4);
      pfVar32 = (float *)(lVar42 + uVar40 * 4);
      do {
        fVar60 = *pfVar32;
        fVar10 = pfVar32[1];
        fVar11 = pfVar32[3];
        uVar40 = uVar40 + 4;
        auVar58._0_4_ = fVar60 + auVar46._0_4_;
        auVar58._4_4_ = fVar10 + auVar46._4_4_;
        auVar58._8_4_ = pfVar32[2] + auVar46._8_4_;
        auVar58._12_4_ = fVar11 + auVar46._12_4_;
        auVar59 = NEON_fmax(auVar58,ZEXT816(0),4);
        auVar59 = NEON_fmin(auVar59,auVar57,4);
        pfVar28[2] = pfVar32[2] * 0.16666667 * auVar59._8_4_;
        pfVar28[3] = fVar11 * 0.16666667 * auVar59._12_4_;
        *pfVar28 = fVar60 * 0.16666667 * auVar59._0_4_;
        pfVar28[1] = fVar10 * 0.16666667 * auVar59._4_4_;
        pfVar28 = pfVar28 + 4;
        pfVar32 = pfVar32 + 4;
      } while ((long)uVar40 <= (long)(int)(uVar44 - 4));
    }
    if ((int)uVar40 < (int)uVar44) {
      uVar40 = uVar40 & 0xffffffff;
      uVar30 = (ulong)uVar44;
      uVar33 = uVar30 - uVar40;
      if (3 < uVar33) {
        pfVar28 = (float *)(lVar27 + uVar40 * 4);
        pfVar32 = (float *)(lVar42 + uVar40 * 4);
        if (((float *)(lVar42 + uVar30 * 4) <= pfVar28) ||
           ((float *)(lVar27 + uVar30 * 4) <= pfVar32)) {
          uVar35 = uVar33 & 0xfffffffffffffffc;
          auVar46 = NEON_fmov(0x40400000,4);
          auVar57 = NEON_fmov(0x40c00000,4);
          uVar40 = uVar35 + uVar40;
          uVar36 = uVar35;
          do {
            fVar60 = *pfVar32;
            fVar10 = pfVar32[1];
            fVar11 = pfVar32[3];
            uVar36 = uVar36 - 4;
            auVar62._0_4_ = fVar60 + auVar46._0_4_;
            auVar62._4_4_ = fVar10 + auVar46._4_4_;
            auVar62._8_4_ = pfVar32[2] + auVar46._8_4_;
            auVar62._12_4_ = fVar11 + auVar46._12_4_;
            auVar59 = NEON_fmaxnm(auVar62,ZEXT816(0),4);
            auVar59 = NEON_fminnm(auVar59,auVar57,4);
            pfVar28[2] = pfVar32[2] * auVar59._8_4_ * 0.16666667;
            pfVar28[3] = fVar11 * auVar59._12_4_ * 0.16666667;
            *pfVar28 = fVar60 * auVar59._0_4_ * 0.16666667;
            pfVar28[1] = fVar10 * auVar59._4_4_ * 0.16666667;
            pfVar28 = pfVar28 + 4;
            pfVar32 = pfVar32 + 4;
          } while (uVar36 != 0);
          if (uVar33 == uVar35) goto LAB_0025e204;
        }
      }
      lVar34 = uVar30 - uVar40;
      pfVar28 = (float *)(lVar27 + uVar40 * 4);
      pfVar32 = (float *)(lVar42 + uVar40 * 4);
      do {
        lVar34 = lVar34 + -1;
        fVar60 = *pfVar32 + 3.0;
        if (fVar60 <= 0.0) {
          fVar60 = 0.0;
        }
        fVar60 = (float)NEON_fminnm(fVar60,0x40c00000);
        *pfVar28 = *pfVar32 * fVar60 * 0.16666667;
        pfVar28 = pfVar28 + 1;
        pfVar32 = pfVar32 + 1;
      } while (lVar34 != 0);
    }
LAB_0025e204:
    if ((5 < (int)uVar41) && (local_90[0] != (undefined8 *******)0x0)) {
      free(local_90[0]);
    }
  }
  if ((5 < (int)uVar2) && (local_70[0] != (undefined8 *******)0x0)) {
    free(local_70[0]);
  }
  uVar24 = 0;
LAB_0025e230:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar24);
  }
  return;
}

