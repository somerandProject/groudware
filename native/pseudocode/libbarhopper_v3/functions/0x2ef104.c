// rea decompile_all
// name: FUN_002ef104
// address: 0x2ef104
// body: available
// range: 0x2ef104-0x2ef6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ef6d4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ef6d8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ef104(long param_1,undefined8 param_2,float *param_3,undefined8 param_4,
                 undefined8 *param_5,int *param_6,long param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  uint uVar18;
  float *pfVar19;
  float *pfVar20;
  uint *puVar21;
  uint *puVar22;
  undefined8 *puVar23;
  int iVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  float *pfVar29;
  uint uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  ulong uVar37;
  uint *puVar38;
  long lVar39;
  long lVar40;
  ulong uVar41;
  float *pfVar42;
  uint uVar43;
  long lVar44;
  undefined8 *puVar45;
  int iVar46;
  long lVar47;
  undefined8 *puVar48;
  long lVar49;
  float *pfVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auVar55 [16];
  float *local_210;
  undefined8 *local_208;
  ulong local_200;
  uint local_1f4;
  float *local_198;
  undefined8 *local_190;
  uint local_184;
  ulong local_180;
  undefined1 auStack_d8 [20];
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined1 auStack_b0 [20];
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined8 local_80;
  uint uStack_78;
  uint uStack_74;
  uint local_70 [2];
  long local_68;
  
  lVar12 = tpidr_el0;
  local_68 = *(long *)(lVar12 + 0x28);
  fVar52 = *(float *)(param_1 + 0x34);
  fVar51 = *(float *)(param_1 + 0x38);
  FUN_002ee3a4(param_2,param_4,auStack_b0,auStack_d8);
  iVar6 = *param_6;
  if (5 < iVar6) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar9 = 5 - iVar6;
  local_88 = 5;
  if (0 < (int)uVar9) {
    uVar35 = (ulong)uVar9;
    if (uVar9 < 8) {
      uVar37 = 0;
    }
    else {
      uVar37 = uVar35 & 0xfffffff8;
      puVar38 = local_70;
      uVar26 = uVar37;
      do {
        puVar38[-2] = 1;
        puVar38[-1] = 1;
        puVar38[-4] = 1;
        puVar38[-3] = 1;
        puVar38[2] = 1;
        puVar38[3] = 1;
        puVar38[0] = 1;
        puVar38[1] = 1;
        uVar26 = uVar26 - 8;
        puVar38 = puVar38 + 8;
      } while (uVar26 != 0);
      if (uVar37 == uVar35) goto LAB_002ef1d8;
    }
    lVar36 = uVar35 - uVar37;
    puVar38 = local_70 + (uVar37 - 4);
    do {
      lVar36 = lVar36 + -1;
      *puVar38 = 1;
      puVar38 = puVar38 + 1;
    } while (lVar36 != 0);
  }
LAB_002ef1d8:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar9 * 4),param_6 + 2,(long)iVar6 << 2);
  puVar38 = local_80 + 2;
  puVar21 = local_80 + 3;
  puVar22 = local_80 + 4;
  if (local_88 < 6) {
    puVar38 = &uStack_78;
    puVar21 = &uStack_74;
    puVar22 = local_70;
  }
  uVar9 = *puVar38;
  puVar38 = local_80 + 1;
  if (local_88 < 6) {
    puVar38 = (uint *)((long)&local_80 + 4);
  }
  uVar2 = *puVar38;
  puVar38 = local_80;
  if (local_88 < 6) {
    puVar38 = (uint *)&local_80;
  }
  uVar3 = *puVar22;
  uVar35 = (ulong)uVar3;
  uVar4 = *puVar21;
  uVar5 = *puVar38;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
  }
  if (0 < (int)uVar5) {
    lVar36 = (long)local_8c;
    lVar31 = (long)local_b4;
    iVar6 = uVar4 * uVar3;
    iVar7 = uVar2 * uVar9 * uVar4 * uVar3;
    uVar26 = uVar35 & 0xfffffffc;
    local_1f4 = 0;
    local_200 = 0;
    local_210 = param_3;
    local_208 = param_5;
    do {
      if (0 < (int)uVar2) {
        local_180 = 0;
        lVar39 = local_200 * (long)local_9c;
        lVar32 = local_200 * (long)local_c4;
        local_184 = local_1f4;
        local_198 = local_210;
        local_190 = local_208;
        do {
          if ((0 < (int)uVar9) && (0 < (int)uVar4)) {
            uVar37 = 0;
            lVar33 = local_180 * (long)local_98;
            lVar40 = local_180 * (long)local_c0;
            puVar23 = local_190;
            pfVar42 = local_198;
            uVar43 = local_184;
            do {
              if (0 < (int)uVar3) {
                uVar41 = 0;
                lVar34 = uVar37 * (long)local_94;
                iVar46 = (int)local_200 * iVar7 + (int)local_180 * iVar6 * uVar9 +
                         (int)uVar37 * iVar6;
                lVar44 = uVar37 * (long)local_bc;
                pfVar29 = pfVar42;
                puVar45 = puVar23;
                uVar30 = uVar43;
                do {
                  if ((uVar3 < 4) ||
                     (iVar8 = (int)uVar41 * uVar3, iVar24 = iVar46 + iVar8,
                     (lVar36 != 1 || lVar31 != 1) ||
                     (iVar24 + (int)(uVar35 - 1) < iVar24 || uVar35 - 1 >> 0x20 != 0))) {
                    uVar25 = 0;
LAB_002ef55c:
                    iVar24 = uVar30 + (int)uVar25;
                    lVar47 = lVar31 * 4 * uVar25;
                    lVar49 = lVar36 * 4 * uVar25;
                    lVar27 = uVar35 - uVar25;
                    do {
                      pfVar50 = (float *)((long)pfVar29 + lVar49);
                      pfVar10 = (float *)((long)puVar45 + lVar47);
                      lVar47 = lVar47 + lVar31 * 4;
                      lVar49 = lVar49 + lVar36 * 4;
                      fVar53 = *pfVar50 / *pfVar10;
                      fVar54 = fVar52;
                      if (fVar52 <= fVar53) {
                        fVar54 = fVar53;
                      }
                      fVar53 = fVar51;
                      if (fVar54 <= fVar51) {
                        fVar53 = fVar54;
                      }
                      lVar27 = lVar27 + -1;
                      *(float *)(param_7 + (long)iVar24 * 4) = fVar53;
                      iVar24 = iVar24 + 1;
                    } while (lVar27 != 0);
                  }
                  else {
                    uVar1 = iVar46 + iVar8;
                    uVar25 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
                    pfVar50 = (float *)(param_7 + uVar25);
                    lVar47 = uVar41 * (long)local_90;
                    lVar49 = uVar41 * (long)local_b8;
                    pfVar10 = (float *)(param_7 + uVar35 * 4 + uVar25);
                    uVar25 = 0;
                    if ((param_3 + lVar39 + lVar33 + lVar34 + lVar47 < pfVar10 &&
                         pfVar50 < param_3 + lVar39 + uVar35 + lVar33 + lVar34 + lVar47) ||
                       ((float *)((long)param_5 + (lVar32 + lVar40 + lVar44 + lVar49) * 4) < pfVar10
                        && pfVar50 < (float *)((long)param_5 +
                                              (lVar32 + uVar35 + lVar40 + lVar44 + lVar49) * 4)))
                    goto LAB_002ef55c;
                    uVar25 = uVar26;
                    puVar48 = puVar45;
                    pfVar50 = pfVar29;
                    uVar1 = uVar30;
                    do {
                      uVar28 = (ulong)uVar1;
                      fVar54 = *pfVar50;
                      pfVar10 = pfVar50 + 1;
                      pfVar19 = pfVar50 + 2;
                      pfVar20 = pfVar50 + 3;
                      puVar11 = puVar48 + 1;
                      uVar17 = *puVar48;
                      uVar18 = uVar1 >> 0x1f;
                      pfVar50 = pfVar50 + lVar36 * 4;
                      puVar48 = puVar48 + lVar31 * 2;
                      auVar55._0_4_ = fVar54 / (float)uVar17;
                      auVar55._4_4_ = *pfVar10 / (float)((ulong)uVar17 >> 0x20);
                      auVar55._8_4_ = *pfVar19 / (float)*puVar11;
                      auVar55._12_4_ = *pfVar20 / (float)((ulong)*puVar11 >> 0x20);
                      auVar13._4_4_ = fVar52;
                      auVar13._0_4_ = fVar52;
                      auVar13._8_4_ = fVar52;
                      auVar13._12_4_ = fVar52;
                      auVar15._4_4_ = -(uint)(auVar55._4_4_ < fVar52);
                      auVar15._0_4_ = -(uint)(auVar55._0_4_ < fVar52);
                      auVar15._8_4_ = -(uint)(auVar55._8_4_ < fVar52);
                      auVar15._12_4_ = -(uint)(auVar55._12_4_ < fVar52);
                      auVar55 = auVar55 ^ (auVar55 ^ auVar13) & auVar15;
                      uVar25 = uVar25 - 4;
                      auVar14._4_4_ = fVar51;
                      auVar14._0_4_ = fVar51;
                      auVar14._8_4_ = fVar51;
                      auVar14._12_4_ = fVar51;
                      auVar16._4_4_ = -(uint)(fVar51 < auVar55._4_4_);
                      auVar16._0_4_ = -(uint)(fVar51 < auVar55._0_4_);
                      auVar16._8_4_ = -(uint)(fVar51 < auVar55._8_4_);
                      auVar16._12_4_ = -(uint)(fVar51 < auVar55._12_4_);
                      auVar55 = auVar55 ^ (auVar55 ^ auVar14) & auVar16;
                      uVar1 = uVar1 + 4;
                      puVar11 = (undefined8 *)
                                (param_7 + (-(ulong)uVar18 & 0xfffffffc00000000 | uVar28 << 2));
                      puVar11[1] = auVar55._8_8_;
                      *puVar11 = auVar55._0_8_;
                    } while (uVar25 != 0);
                    uVar25 = uVar26;
                    if (uVar26 != uVar35) goto LAB_002ef55c;
                  }
                  uVar41 = uVar41 + 1;
                  pfVar29 = pfVar29 + local_90;
                  puVar45 = (undefined8 *)((long)puVar45 + (long)local_b8 * 4);
                  uVar30 = uVar30 + uVar3;
                } while (uVar41 != uVar4);
              }
              uVar37 = uVar37 + 1;
              pfVar42 = pfVar42 + local_94;
              puVar23 = (undefined8 *)((long)puVar23 + (long)local_bc * 4);
              uVar43 = uVar43 + iVar6;
            } while (uVar37 != uVar9);
          }
          local_198 = local_198 + local_98;
          local_180 = local_180 + 1;
          local_190 = (undefined8 *)((long)local_190 + (long)local_c0 * 4);
          local_184 = local_184 + iVar6 * uVar9;
        } while (local_180 != uVar2);
      }
      local_210 = local_210 + local_9c;
      local_200 = local_200 + 1;
      local_208 = (undefined8 *)((long)local_208 + (long)local_c4 * 4);
      local_1f4 = local_1f4 + iVar7;
    } while (local_200 != uVar5);
  }
  if (*(long *)(lVar12 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

