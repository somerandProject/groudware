// rea decompile_all
// name: FUN_0033d5f8
// address: 0x33d5f8
// body: available
// range: 0x33d5f8-0x33dde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33d720 to 0x491a80 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33db9c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x33dddc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x33dde0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x33dde4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033d5f8(long param_1,uint *param_2,void *param_3,int param_4,uint *param_5,void *param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  size_t __n;
  ulong uVar21;
  long lVar22;
  uint *puVar23;
  float *pfVar24;
  ulong uVar25;
  uint *puVar26;
  float *pfVar27;
  ulong uVar28;
  ulong uVar29;
  undefined8 *puVar30;
  ulong uVar31;
  int iVar32;
  float fVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  float fVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  float fVar46;
  float fVar47;
  float fVar53;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  
  if (param_4 != 1) {
    iVar32 = param_4;
    if (param_4 < 0) {
      iVar32 = param_4 + 1;
    }
    FUN_0033d5f8(param_1,param_2,param_3,iVar32 >> 1,param_5,param_6);
    uVar35 = *param_2;
    uVar21 = (ulong)uVar35;
    if ((int)uVar35 < 6) {
      if (0 < (int)uVar35) {
        puVar26 = param_2 + 2;
        goto joined_r0x0033d734;
      }
      uVar34 = 1;
LAB_0033d85c:
      uVar35 = 1;
      uVar21 = (ulong)*param_5;
      if ((int)*param_5 < 6) goto LAB_0033d86c;
LAB_0033d838:
      puVar26 = *(uint **)(param_5 + 2);
      uVar36 = (uint)uVar21;
joined_r0x0033d840:
      if (uVar36 < 8) {
        uVar25 = 0;
        uVar36 = 1;
LAB_0033d8c8:
        lVar22 = uVar21 - uVar25;
        puVar26 = puVar26 + uVar25;
        do {
          lVar22 = lVar22 + -1;
          uVar36 = *puVar26 * uVar36;
          puVar26 = puVar26 + 1;
        } while (lVar22 != 0);
      }
      else {
        uVar25 = uVar21 & 0xfffffff8;
        puVar23 = puVar26 + 4;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar40 = 1;
        iVar42 = 1;
        iVar43 = 1;
        iVar44 = 1;
        iVar45 = 1;
        uVar28 = uVar25;
        do {
          puVar1 = puVar23 + -4;
          puVar2 = puVar23 + -2;
          puVar3 = puVar23 + 2;
          uVar20 = *(undefined8 *)puVar23;
          uVar28 = uVar28 - 8;
          puVar23 = puVar23 + 8;
          iVar37 = (int)*(undefined8 *)puVar1 * iVar37;
          iVar38 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar38;
          iVar39 = (int)*(undefined8 *)puVar2 * iVar39;
          iVar40 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar40;
          iVar42 = (int)uVar20 * iVar42;
          iVar43 = (int)((ulong)uVar20 >> 0x20) * iVar43;
          iVar44 = (int)*(undefined8 *)puVar3 * iVar44;
          iVar45 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar45;
        } while (uVar28 != 0);
        uVar36 = iVar42 * iVar37 * iVar44 * iVar39 * iVar43 * iVar38 * iVar45 * iVar40;
        if (uVar25 != uVar21) goto LAB_0033d8c8;
      }
      if (uVar34 != uVar35) {
LAB_0033db9c:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else {
      puVar26 = *(uint **)(param_2 + 2);
joined_r0x0033d734:
      if (uVar35 < 8) {
        uVar25 = 0;
        uVar34 = 1;
LAB_0033d780:
        lVar22 = uVar21 - uVar25;
        puVar26 = puVar26 + uVar25;
        do {
          lVar22 = lVar22 + -1;
          uVar34 = *puVar26 * uVar34;
          puVar26 = puVar26 + 1;
        } while (lVar22 != 0);
      }
      else {
        uVar25 = uVar21 & 0xfffffff8;
        puVar23 = puVar26 + 4;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar40 = 1;
        iVar42 = 1;
        iVar43 = 1;
        iVar44 = 1;
        iVar45 = 1;
        uVar28 = uVar25;
        do {
          puVar1 = puVar23 + -4;
          puVar2 = puVar23 + -2;
          puVar3 = puVar23 + 2;
          uVar20 = *(undefined8 *)puVar23;
          uVar28 = uVar28 - 8;
          puVar23 = puVar23 + 8;
          iVar37 = (int)*(undefined8 *)puVar1 * iVar37;
          iVar38 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar38;
          iVar39 = (int)*(undefined8 *)puVar2 * iVar39;
          iVar40 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar40;
          iVar42 = (int)uVar20 * iVar42;
          iVar43 = (int)((ulong)uVar20 >> 0x20) * iVar43;
          iVar44 = (int)*(undefined8 *)puVar3 * iVar44;
          iVar45 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar45;
        } while (uVar28 != 0);
        uVar34 = iVar42 * iVar37 * iVar44 * iVar39 * iVar43 * iVar38 * iVar45 * iVar40;
        if (uVar25 != uVar21) goto LAB_0033d780;
      }
      if ((int)uVar35 < 6) {
        if ((int)uVar35 < 1) goto LAB_0033d85c;
        puVar26 = param_2 + 2;
        if (7 < uVar35) goto LAB_0033d7cc;
LAB_0033d7ac:
        uVar25 = 0;
        uVar35 = 1;
LAB_0033d814:
        lVar22 = uVar21 - uVar25;
        puVar26 = puVar26 + uVar25;
        do {
          lVar22 = lVar22 + -1;
          uVar35 = *puVar26 * uVar35;
          puVar26 = puVar26 + 1;
        } while (lVar22 != 0);
      }
      else {
        puVar26 = *(uint **)(param_2 + 2);
        if (uVar35 < 8) goto LAB_0033d7ac;
LAB_0033d7cc:
        uVar25 = uVar21 & 0xfffffff8;
        puVar23 = puVar26 + 4;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar40 = 1;
        iVar42 = 1;
        iVar43 = 1;
        iVar44 = 1;
        iVar45 = 1;
        uVar28 = uVar25;
        do {
          puVar1 = puVar23 + -4;
          puVar2 = puVar23 + -2;
          puVar3 = puVar23 + 2;
          uVar20 = *(undefined8 *)puVar23;
          uVar28 = uVar28 - 8;
          puVar23 = puVar23 + 8;
          iVar37 = (int)*(undefined8 *)puVar1 * iVar37;
          iVar38 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar38;
          iVar39 = (int)*(undefined8 *)puVar2 * iVar39;
          iVar40 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar40;
          iVar42 = (int)uVar20 * iVar42;
          iVar43 = (int)((ulong)uVar20 >> 0x20) * iVar43;
          iVar44 = (int)*(undefined8 *)puVar3 * iVar44;
          iVar45 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar45;
        } while (uVar28 != 0);
        uVar35 = iVar42 * iVar37 * iVar44 * iVar39 * iVar43 * iVar38 * iVar45 * iVar40;
        if (uVar25 != uVar21) goto LAB_0033d814;
      }
      uVar21 = (ulong)*param_5;
      if (5 < (int)*param_5) goto LAB_0033d838;
LAB_0033d86c:
      uVar36 = (uint)uVar21;
      if (0 < (int)uVar36) {
        puVar26 = param_5 + 2;
        goto joined_r0x0033d840;
      }
      uVar36 = 1;
      if (uVar34 != uVar35) goto LAB_0033db9c;
    }
    if (uVar34 != uVar36) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    fVar33 = *(float *)(param_1 + 0x34);
    fVar41 = *(float *)(param_1 + 0x38);
    if ((int)uVar34 < 0x10) {
      uVar21 = 0;
    }
    else {
      uVar21 = 0;
      pfVar24 = (float *)((long)param_6 + 0x20);
      do {
        uVar21 = uVar21 + 0x10;
        auVar48._0_4_ = pfVar24[-8] * pfVar24[-8];
        auVar48._4_4_ = pfVar24[-7] * pfVar24[-7];
        auVar48._8_4_ = pfVar24[-6] * pfVar24[-6];
        auVar48._12_4_ = pfVar24[-5] * pfVar24[-5];
        auVar55._0_4_ = pfVar24[-4] * pfVar24[-4];
        auVar55._4_4_ = pfVar24[-3] * pfVar24[-3];
        auVar55._8_4_ = pfVar24[-2] * pfVar24[-2];
        auVar55._12_4_ = pfVar24[-1] * pfVar24[-1];
        auVar58._0_4_ = *pfVar24 * *pfVar24;
        auVar58._4_4_ = pfVar24[1] * pfVar24[1];
        auVar58._8_4_ = pfVar24[2] * pfVar24[2];
        auVar58._12_4_ = pfVar24[3] * pfVar24[3];
        auVar61._0_4_ = pfVar24[4] * pfVar24[4];
        auVar61._4_4_ = pfVar24[5] * pfVar24[5];
        auVar61._8_4_ = pfVar24[6] * pfVar24[6];
        auVar61._12_4_ = pfVar24[7] * pfVar24[7];
        auVar50._4_4_ = fVar33;
        auVar50._0_4_ = fVar33;
        auVar50._8_4_ = fVar33;
        auVar50._12_4_ = fVar33;
        auVar50 = NEON_fmax(auVar50,auVar48,4);
        auVar57._4_4_ = fVar33;
        auVar57._0_4_ = fVar33;
        auVar57._8_4_ = fVar33;
        auVar57._12_4_ = fVar33;
        auVar57 = NEON_fmax(auVar57,auVar55,4);
        auVar60._4_4_ = fVar33;
        auVar60._0_4_ = fVar33;
        auVar60._8_4_ = fVar33;
        auVar60._12_4_ = fVar33;
        auVar60 = NEON_fmax(auVar60,auVar58,4);
        auVar63._4_4_ = fVar33;
        auVar63._0_4_ = fVar33;
        auVar63._8_4_ = fVar33;
        auVar63._12_4_ = fVar33;
        auVar63 = NEON_fmax(auVar63,auVar61,4);
        auVar16._4_4_ = fVar41;
        auVar16._0_4_ = fVar41;
        auVar16._8_4_ = fVar41;
        auVar16._12_4_ = fVar41;
        auVar50 = NEON_fmin(auVar16,auVar50,4);
        auVar17._4_4_ = fVar41;
        auVar17._0_4_ = fVar41;
        auVar17._8_4_ = fVar41;
        auVar17._12_4_ = fVar41;
        auVar57 = NEON_fmin(auVar17,auVar57,4);
        auVar18._4_4_ = fVar41;
        auVar18._0_4_ = fVar41;
        auVar18._8_4_ = fVar41;
        auVar18._12_4_ = fVar41;
        auVar60 = NEON_fmin(auVar18,auVar60,4);
        auVar19._4_4_ = fVar41;
        auVar19._0_4_ = fVar41;
        auVar19._8_4_ = fVar41;
        auVar19._12_4_ = fVar41;
        auVar63 = NEON_fmin(auVar19,auVar63,4);
        *(long *)(pfVar24 + -6) = auVar50._8_8_;
        *(long *)(pfVar24 + -8) = auVar50._0_8_;
        *(long *)(pfVar24 + -2) = auVar57._8_8_;
        *(long *)(pfVar24 + -4) = auVar57._0_8_;
        *(long *)(pfVar24 + 2) = auVar60._8_8_;
        *(long *)pfVar24 = auVar60._0_8_;
        *(long *)(pfVar24 + 6) = auVar63._8_8_;
        *(long *)(pfVar24 + 4) = auVar63._0_8_;
        pfVar24 = pfVar24 + 0x10;
      } while ((long)uVar21 <= (long)(int)(uVar34 - 0x10));
    }
    uVar35 = (uint)uVar21;
    if ((int)uVar35 <= (int)(uVar34 - 4)) {
      uVar28 = uVar21 & 0xffffffff;
      pfVar24 = (float *)((long)param_6 + (uVar21 & 0xffffffff) * 4);
      do {
        uVar28 = uVar28 + 4;
        auVar49._0_4_ = *pfVar24 * *pfVar24;
        auVar49._4_4_ = pfVar24[1] * pfVar24[1];
        auVar49._8_4_ = pfVar24[2] * pfVar24[2];
        auVar49._12_4_ = pfVar24[3] * pfVar24[3];
        auVar4._4_4_ = fVar33;
        auVar4._0_4_ = fVar33;
        auVar4._8_4_ = fVar33;
        auVar4._12_4_ = fVar33;
        auVar50 = NEON_fmax(auVar4,auVar49,4);
        auVar10._4_4_ = fVar41;
        auVar10._0_4_ = fVar41;
        auVar10._8_4_ = fVar41;
        auVar10._12_4_ = fVar41;
        auVar50 = NEON_fmin(auVar10,auVar50,4);
        *(long *)(pfVar24 + 2) = auVar50._8_8_;
        *(long *)pfVar24 = auVar50._0_8_;
        pfVar24 = pfVar24 + 4;
      } while ((long)uVar28 <= (long)(int)(uVar34 - 4));
      uVar35 = (uint)uVar28;
    }
    if ((int)uVar35 < (int)uVar34) {
      uVar28 = (ulong)uVar35;
      uVar21 = uVar34 - uVar28;
      if (uVar21 < 4) {
        uVar25 = uVar28;
      }
      else {
        uVar29 = uVar21 & 0xfffffffffffffffc;
        uVar25 = uVar29 + uVar28;
        pfVar24 = (float *)((long)param_6 + uVar28 * 4);
        uVar28 = uVar29;
        do {
          uVar28 = uVar28 - 4;
          fVar47 = *pfVar24 * *pfVar24;
          fVar46 = pfVar24[1] * pfVar24[1];
          fVar53 = pfVar24[2] * pfVar24[2];
          fVar54 = pfVar24[3] * pfVar24[3];
          fVar47 = (float)((uint)fVar47 ^ ((uint)fVar47 ^ (uint)fVar33) & -(uint)(fVar47 < fVar33));
          fVar46 = (float)((uint)fVar46 ^ ((uint)fVar46 ^ (uint)fVar33) & -(uint)(fVar46 < fVar33));
          fVar53 = (float)((uint)fVar53 ^ ((uint)fVar53 ^ (uint)fVar33) & -(uint)(fVar53 < fVar33));
          fVar54 = (float)((uint)fVar54 ^ ((uint)fVar54 ^ (uint)fVar33) & -(uint)(fVar54 < fVar33));
          pfVar24[2] = (float)((uint)fVar53 ^
                              ((uint)fVar53 ^ (uint)fVar41) & -(uint)(fVar41 < fVar53));
          pfVar24[3] = (float)((uint)fVar54 ^
                              ((uint)fVar54 ^ (uint)fVar41) & -(uint)(fVar41 < fVar54));
          *pfVar24 = (float)((uint)fVar47 ^ ((uint)fVar47 ^ (uint)fVar41) & -(uint)(fVar41 < fVar47)
                            );
          pfVar24[1] = (float)((uint)fVar46 ^
                              ((uint)fVar46 ^ (uint)fVar41) & -(uint)(fVar41 < fVar46));
          pfVar24 = pfVar24 + 4;
        } while (uVar28 != 0);
        if (uVar21 == uVar29) goto LAB_0033da34;
      }
      lVar22 = uVar34 - uVar25;
      pfVar24 = (float *)((long)param_6 + uVar25 * 4);
      do {
        fVar46 = *pfVar24 * *pfVar24;
        fVar47 = fVar33;
        if (fVar33 <= fVar46) {
          fVar47 = fVar46;
        }
        fVar46 = fVar41;
        if (fVar47 <= fVar41) {
          fVar46 = fVar47;
        }
        lVar22 = lVar22 + -1;
        *pfVar24 = fVar46;
        pfVar24 = pfVar24 + 1;
      } while (lVar22 != 0);
    }
LAB_0033da34:
    if (param_4 + (iVar32 >> 1) * -2 != 1) {
      return;
    }
    uVar35 = *param_2;
    uVar21 = (ulong)uVar35;
    if ((int)uVar35 < 6) {
      if (0 < (int)uVar35) {
        puVar26 = param_2 + 2;
        goto joined_r0x0033da74;
      }
      uVar34 = 1;
LAB_0033dba4:
      uVar35 = 1;
      uVar21 = (ulong)*param_5;
      if ((int)*param_5 < 6) goto LAB_0033dbb4;
LAB_0033db78:
      param_5 = *(uint **)(param_5 + 2);
      uVar36 = (uint)uVar21;
    }
    else {
      puVar26 = *(uint **)(param_2 + 2);
joined_r0x0033da74:
      if (uVar35 < 8) {
        uVar25 = 0;
        uVar34 = 1;
LAB_0033dac0:
        lVar22 = uVar21 - uVar25;
        puVar26 = puVar26 + uVar25;
        do {
          lVar22 = lVar22 + -1;
          uVar34 = *puVar26 * uVar34;
          puVar26 = puVar26 + 1;
        } while (lVar22 != 0);
      }
      else {
        uVar25 = uVar21 & 0xfffffff8;
        puVar23 = puVar26 + 4;
        iVar32 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar40 = 1;
        iVar42 = 1;
        iVar43 = 1;
        iVar44 = 1;
        uVar28 = uVar25;
        do {
          puVar1 = puVar23 + -4;
          puVar2 = puVar23 + -2;
          puVar3 = puVar23 + 2;
          uVar20 = *(undefined8 *)puVar23;
          uVar28 = uVar28 - 8;
          puVar23 = puVar23 + 8;
          iVar32 = (int)*(undefined8 *)puVar1 * iVar32;
          iVar37 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar37;
          iVar38 = (int)*(undefined8 *)puVar2 * iVar38;
          iVar39 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar39;
          iVar40 = (int)uVar20 * iVar40;
          iVar42 = (int)((ulong)uVar20 >> 0x20) * iVar42;
          iVar43 = (int)*(undefined8 *)puVar3 * iVar43;
          iVar44 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar44;
        } while (uVar28 != 0);
        uVar34 = iVar40 * iVar32 * iVar43 * iVar38 * iVar42 * iVar37 * iVar44 * iVar39;
        if (uVar25 != uVar21) goto LAB_0033dac0;
      }
      if ((int)uVar35 < 6) {
        if ((int)uVar35 < 1) goto LAB_0033dba4;
        param_2 = param_2 + 2;
        if (7 < uVar35) goto LAB_0033db0c;
LAB_0033daec:
        uVar25 = 0;
        uVar35 = 1;
LAB_0033db54:
        lVar22 = uVar21 - uVar25;
        puVar26 = param_2 + uVar25;
        do {
          lVar22 = lVar22 + -1;
          uVar35 = *puVar26 * uVar35;
          puVar26 = puVar26 + 1;
        } while (lVar22 != 0);
      }
      else {
        param_2 = *(uint **)(param_2 + 2);
        if (uVar35 < 8) goto LAB_0033daec;
LAB_0033db0c:
        uVar25 = uVar21 & 0xfffffff8;
        puVar26 = param_2 + 4;
        iVar32 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar40 = 1;
        iVar42 = 1;
        iVar43 = 1;
        iVar44 = 1;
        uVar28 = uVar25;
        do {
          puVar23 = puVar26 + -4;
          puVar1 = puVar26 + -2;
          puVar2 = puVar26 + 2;
          uVar20 = *(undefined8 *)puVar26;
          uVar28 = uVar28 - 8;
          puVar26 = puVar26 + 8;
          iVar32 = (int)*(undefined8 *)puVar23 * iVar32;
          iVar37 = (int)((ulong)*(undefined8 *)puVar23 >> 0x20) * iVar37;
          iVar38 = (int)*(undefined8 *)puVar1 * iVar38;
          iVar39 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar39;
          iVar40 = (int)uVar20 * iVar40;
          iVar42 = (int)((ulong)uVar20 >> 0x20) * iVar42;
          iVar43 = (int)*(undefined8 *)puVar2 * iVar43;
          iVar44 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar44;
        } while (uVar28 != 0);
        uVar35 = iVar40 * iVar32 * iVar43 * iVar38 * iVar42 * iVar37 * iVar44 * iVar39;
        if (uVar25 != uVar21) goto LAB_0033db54;
      }
      uVar21 = (ulong)*param_5;
      if (5 < (int)*param_5) goto LAB_0033db78;
LAB_0033dbb4:
      uVar36 = (uint)uVar21;
      if ((int)uVar36 < 1) {
        uVar36 = 1;
        if (uVar34 != uVar35) goto LAB_0033dddc;
        goto LAB_0033dc30;
      }
      param_5 = param_5 + 2;
    }
    if (uVar36 < 8) {
      uVar25 = 0;
      uVar36 = 1;
LAB_0033dc10:
      lVar22 = uVar21 - uVar25;
      puVar26 = param_5 + uVar25;
      do {
        lVar22 = lVar22 + -1;
        uVar36 = *puVar26 * uVar36;
        puVar26 = puVar26 + 1;
      } while (lVar22 != 0);
    }
    else {
      uVar25 = uVar21 & 0xfffffff8;
      puVar26 = param_5 + 4;
      iVar32 = 1;
      iVar37 = 1;
      iVar38 = 1;
      iVar39 = 1;
      iVar40 = 1;
      iVar42 = 1;
      iVar43 = 1;
      iVar44 = 1;
      uVar28 = uVar25;
      do {
        puVar23 = puVar26 + -4;
        puVar1 = puVar26 + -2;
        puVar2 = puVar26 + 2;
        uVar20 = *(undefined8 *)puVar26;
        uVar28 = uVar28 - 8;
        puVar26 = puVar26 + 8;
        iVar32 = (int)*(undefined8 *)puVar23 * iVar32;
        iVar37 = (int)((ulong)*(undefined8 *)puVar23 >> 0x20) * iVar37;
        iVar38 = (int)*(undefined8 *)puVar1 * iVar38;
        iVar39 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar39;
        iVar40 = (int)uVar20 * iVar40;
        iVar42 = (int)((ulong)uVar20 >> 0x20) * iVar42;
        iVar43 = (int)*(undefined8 *)puVar2 * iVar43;
        iVar44 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar44;
      } while (uVar28 != 0);
      uVar36 = iVar40 * iVar32 * iVar43 * iVar38 * iVar42 * iVar37 * iVar44 * iVar39;
      if (uVar25 != uVar21) goto LAB_0033dc10;
    }
    if (uVar34 != uVar35) {
LAB_0033dddc:
                    /* WARNING: Subroutine does not return */
      abort();
    }
LAB_0033dc30:
    if (uVar34 != uVar36) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    fVar33 = *(float *)(param_1 + 0x34);
    fVar41 = *(float *)(param_1 + 0x38);
    if ((int)uVar34 < 0x10) {
      uVar21 = 0;
    }
    else {
      uVar21 = 0;
      pfVar24 = (float *)((long)param_3 + 0x20);
      puVar30 = (undefined8 *)((long)param_6 + 0x20);
      do {
        uVar21 = uVar21 + 0x10;
        auVar51._0_4_ = pfVar24[-8] * (float)puVar30[-4];
        auVar51._4_4_ = pfVar24[-7] * (float)((ulong)puVar30[-4] >> 0x20);
        auVar51._8_4_ = pfVar24[-6] * (float)puVar30[-3];
        auVar51._12_4_ = pfVar24[-5] * (float)((ulong)puVar30[-3] >> 0x20);
        auVar56._0_4_ = pfVar24[-4] * (float)puVar30[-2];
        auVar56._4_4_ = pfVar24[-3] * (float)((ulong)puVar30[-2] >> 0x20);
        auVar56._8_4_ = pfVar24[-2] * (float)puVar30[-1];
        auVar56._12_4_ = pfVar24[-1] * (float)((ulong)puVar30[-1] >> 0x20);
        auVar59._0_4_ = *pfVar24 * (float)*puVar30;
        auVar59._4_4_ = pfVar24[1] * (float)((ulong)*puVar30 >> 0x20);
        auVar59._8_4_ = pfVar24[2] * (float)puVar30[1];
        auVar59._12_4_ = pfVar24[3] * (float)((ulong)puVar30[1] >> 0x20);
        auVar62._0_4_ = pfVar24[4] * (float)puVar30[2];
        auVar62._4_4_ = pfVar24[5] * (float)((ulong)puVar30[2] >> 0x20);
        auVar62._8_4_ = pfVar24[6] * (float)puVar30[3];
        auVar62._12_4_ = pfVar24[7] * (float)((ulong)puVar30[3] >> 0x20);
        auVar6._4_4_ = fVar33;
        auVar6._0_4_ = fVar33;
        auVar6._8_4_ = fVar33;
        auVar6._12_4_ = fVar33;
        auVar50 = NEON_fmax(auVar6,auVar51,4);
        auVar7._4_4_ = fVar33;
        auVar7._0_4_ = fVar33;
        auVar7._8_4_ = fVar33;
        auVar7._12_4_ = fVar33;
        auVar57 = NEON_fmax(auVar7,auVar56,4);
        auVar8._4_4_ = fVar33;
        auVar8._0_4_ = fVar33;
        auVar8._8_4_ = fVar33;
        auVar8._12_4_ = fVar33;
        auVar60 = NEON_fmax(auVar8,auVar59,4);
        auVar9._4_4_ = fVar33;
        auVar9._0_4_ = fVar33;
        auVar9._8_4_ = fVar33;
        auVar9._12_4_ = fVar33;
        auVar63 = NEON_fmax(auVar9,auVar62,4);
        auVar12._4_4_ = fVar41;
        auVar12._0_4_ = fVar41;
        auVar12._8_4_ = fVar41;
        auVar12._12_4_ = fVar41;
        auVar50 = NEON_fmin(auVar12,auVar50,4);
        auVar13._4_4_ = fVar41;
        auVar13._0_4_ = fVar41;
        auVar13._8_4_ = fVar41;
        auVar13._12_4_ = fVar41;
        auVar57 = NEON_fmin(auVar13,auVar57,4);
        auVar14._4_4_ = fVar41;
        auVar14._0_4_ = fVar41;
        auVar14._8_4_ = fVar41;
        auVar14._12_4_ = fVar41;
        auVar60 = NEON_fmin(auVar14,auVar60,4);
        auVar15._4_4_ = fVar41;
        auVar15._0_4_ = fVar41;
        auVar15._8_4_ = fVar41;
        auVar15._12_4_ = fVar41;
        auVar63 = NEON_fmin(auVar15,auVar63,4);
        puVar30[-3] = auVar50._8_8_;
        puVar30[-4] = auVar50._0_8_;
        puVar30[-1] = auVar57._8_8_;
        puVar30[-2] = auVar57._0_8_;
        puVar30[1] = auVar60._8_8_;
        *puVar30 = auVar60._0_8_;
        puVar30[3] = auVar63._8_8_;
        puVar30[2] = auVar63._0_8_;
        pfVar24 = pfVar24 + 0x10;
        puVar30 = puVar30 + 8;
      } while ((long)uVar21 <= (long)(int)(uVar34 - 0x10));
    }
    if ((int)uVar21 <= (int)(uVar34 - 4)) {
      uVar21 = uVar21 & 0xffffffff;
      pfVar24 = (float *)((long)param_6 + uVar21 * 4);
      pfVar27 = (float *)((long)param_3 + uVar21 * 4);
      do {
        uVar21 = uVar21 + 4;
        auVar52._0_4_ = *pfVar27 * *pfVar24;
        auVar52._4_4_ = pfVar27[1] * pfVar24[1];
        auVar52._8_4_ = pfVar27[2] * pfVar24[2];
        auVar52._12_4_ = pfVar27[3] * pfVar24[3];
        auVar5._4_4_ = fVar33;
        auVar5._0_4_ = fVar33;
        auVar5._8_4_ = fVar33;
        auVar5._12_4_ = fVar33;
        auVar50 = NEON_fmax(auVar5,auVar52,4);
        auVar11._4_4_ = fVar41;
        auVar11._0_4_ = fVar41;
        auVar11._8_4_ = fVar41;
        auVar11._12_4_ = fVar41;
        auVar50 = NEON_fmin(auVar11,auVar50,4);
        *(long *)(pfVar24 + 2) = auVar50._8_8_;
        *(long *)pfVar24 = auVar50._0_8_;
        pfVar24 = pfVar24 + 4;
        pfVar27 = pfVar27 + 4;
      } while ((long)uVar21 <= (long)(int)(uVar34 - 4));
    }
    if ((int)uVar21 < (int)uVar34) {
      uVar21 = uVar21 & 0xffffffff;
      uVar28 = (ulong)uVar34;
      uVar25 = uVar28 - uVar21;
      if (3 < uVar25) {
        pfVar24 = (float *)((long)param_6 + uVar21 * 4);
        pfVar27 = (float *)((long)param_3 + uVar21 * 4);
        if (((float *)((long)param_3 + uVar28 * 4) <= pfVar24) ||
           ((float *)((long)param_6 + uVar28 * 4) <= pfVar27)) {
          uVar31 = uVar25 & 0xfffffffffffffffc;
          uVar21 = uVar31 + uVar21;
          uVar29 = uVar31;
          do {
            uVar29 = uVar29 - 4;
            fVar47 = *pfVar27 * *pfVar24;
            fVar46 = pfVar27[1] * pfVar24[1];
            fVar53 = pfVar27[2] * pfVar24[2];
            fVar54 = pfVar27[3] * pfVar24[3];
            fVar47 = (float)((uint)fVar47 ^ ((uint)fVar47 ^ (uint)fVar33) & -(uint)(fVar47 < fVar33)
                            );
            fVar46 = (float)((uint)fVar46 ^ ((uint)fVar46 ^ (uint)fVar33) & -(uint)(fVar46 < fVar33)
                            );
            fVar53 = (float)((uint)fVar53 ^ ((uint)fVar53 ^ (uint)fVar33) & -(uint)(fVar53 < fVar33)
                            );
            fVar54 = (float)((uint)fVar54 ^ ((uint)fVar54 ^ (uint)fVar33) & -(uint)(fVar54 < fVar33)
                            );
            pfVar24[2] = (float)((uint)fVar53 ^
                                ((uint)fVar53 ^ (uint)fVar41) & -(uint)(fVar41 < fVar53));
            pfVar24[3] = (float)((uint)fVar54 ^
                                ((uint)fVar54 ^ (uint)fVar41) & -(uint)(fVar41 < fVar54));
            *pfVar24 = (float)((uint)fVar47 ^
                              ((uint)fVar47 ^ (uint)fVar41) & -(uint)(fVar41 < fVar47));
            pfVar24[1] = (float)((uint)fVar46 ^
                                ((uint)fVar46 ^ (uint)fVar41) & -(uint)(fVar41 < fVar46));
            pfVar24 = pfVar24 + 4;
            pfVar27 = pfVar27 + 4;
          } while (uVar29 != 0);
          if (uVar25 == uVar31) {
            return;
          }
        }
      }
      lVar22 = uVar28 - uVar21;
      pfVar24 = (float *)((long)param_6 + uVar21 * 4);
      pfVar27 = (float *)((long)param_3 + uVar21 * 4);
      do {
        fVar47 = fVar33;
        if (fVar33 <= *pfVar27 * *pfVar24) {
          fVar47 = *pfVar27 * *pfVar24;
        }
        fVar46 = fVar41;
        if (fVar47 <= fVar41) {
          fVar46 = fVar47;
        }
        lVar22 = lVar22 + -1;
        *pfVar24 = fVar46;
        pfVar24 = pfVar24 + 1;
        pfVar27 = pfVar27 + 1;
      } while (lVar22 != 0);
    }
    return;
  }
  uVar35 = *param_2;
  uVar21 = (ulong)uVar35;
  if ((int)uVar35 < 6) {
    if ((int)uVar35 < 1) {
      __n = 4;
      goto LAB_0033d708;
    }
    param_2 = param_2 + 2;
    if (7 < uVar35) goto LAB_0033d6a4;
LAB_0033d634:
    uVar25 = 0;
    uVar28 = 1;
LAB_0033d6ec:
    lVar22 = uVar21 - uVar25;
    puVar26 = param_2 + uVar25;
    do {
      lVar22 = lVar22 + -1;
      uVar28 = (ulong)(*puVar26 * (int)uVar28);
      puVar26 = puVar26 + 1;
    } while (lVar22 != 0);
  }
  else {
    param_2 = *(uint **)(param_2 + 2);
    if (uVar35 < 8) goto LAB_0033d634;
LAB_0033d6a4:
    uVar25 = uVar21 & 0xfffffff8;
    puVar26 = param_2 + 4;
    iVar32 = 1;
    iVar37 = 1;
    iVar38 = 1;
    iVar39 = 1;
    iVar40 = 1;
    iVar42 = 1;
    iVar43 = 1;
    iVar44 = 1;
    uVar28 = uVar25;
    do {
      puVar23 = puVar26 + -4;
      puVar1 = puVar26 + -2;
      puVar2 = puVar26 + 2;
      uVar20 = *(undefined8 *)puVar26;
      uVar28 = uVar28 - 8;
      puVar26 = puVar26 + 8;
      iVar32 = (int)*(undefined8 *)puVar23 * iVar32;
      iVar37 = (int)((ulong)*(undefined8 *)puVar23 >> 0x20) * iVar37;
      iVar38 = (int)*(undefined8 *)puVar1 * iVar38;
      iVar39 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar39;
      iVar40 = (int)uVar20 * iVar40;
      iVar42 = (int)((ulong)uVar20 >> 0x20) * iVar42;
      iVar43 = (int)*(undefined8 *)puVar2 * iVar43;
      iVar44 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar44;
    } while (uVar28 != 0);
    uVar28 = (ulong)(uint)(iVar40 * iVar32 * iVar43 * iVar38 * iVar42 * iVar37 * iVar44 * iVar39);
    if (uVar25 != uVar21) goto LAB_0033d6ec;
  }
  __n = -(uVar28 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2;
LAB_0033d708:
  memcpy(param_6,param_3,__n);
  return;
}

