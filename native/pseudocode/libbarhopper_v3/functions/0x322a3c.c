// rea decompile_all
// name: FUN_00322a3c
// address: 0x322a3c
// body: available
// range: 0x322a3c-0x322fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x322a80 to 0x3213cc FUN_003213cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00322a3c(char *param_1,undefined8 param_2,float *param_3,undefined8 param_4,float *param_5,
                 undefined8 param_6,long param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  char *pcVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  undefined8 *puVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  bool bVar26;
  long lVar27;
  float *pfVar28;
  ulong uVar29;
  ulong uVar30;
  int iVar31;
  int iVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  ulong uVar37;
  float *pfVar38;
  float *pfVar39;
  long lVar40;
  int iVar41;
  undefined8 *puVar42;
  uint uVar43;
  long lVar44;
  undefined8 *puVar45;
  float *pfVar46;
  float *pfVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar50;
  undefined1 auVar51 [16];
  float fVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  int local_110;
  float *local_e0;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70 [2];
  
  cVar16 = *param_1;
  if (cVar16 == '\x04') {
    FUN_003213cc();
    return;
  }
  local_c0 = *(undefined8 *)(param_1 + 0x10);
  bVar26 = cVar16 != '\x02';
  uStack_b8 = (undefined4)*(undefined8 *)(param_1 + 0x18);
  uStack_a4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x28) >> 0x20);
  uStack_c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
  local_d0 = (undefined4)*(undefined8 *)param_1;
  piVar5 = (int *)(param_1 + 0x50);
  if (bVar26) {
    piVar5 = (int *)&local_80;
  }
  local_a0 = *(undefined8 *)(param_1 + 0x30);
  uStack_98 = *(undefined8 *)(param_1 + 0x38);
  uStack_88 = *(undefined8 *)(param_1 + 0x48);
  local_90 = *(undefined8 *)(param_1 + 0x40);
  local_78 = *(undefined8 *)(param_1 + 0x58);
  local_80 = *(undefined8 *)(param_1 + 0x50);
  local_70[0] = *(undefined8 *)(param_1 + 0x60);
  piVar6 = (int *)(param_1 + 0x54);
  if (bVar26) {
    piVar6 = (int *)((long)&local_80 + 4);
  }
  uVar50 = NEON_rev64(*(undefined8 *)(param_1 + 4),4);
  uStack_cc = (undefined4)uVar50;
  uStack_c8 = (undefined4)((ulong)uVar50 >> 0x20);
  piVar7 = (int *)(param_1 + 0x58);
  if (bVar26) {
    piVar7 = (int *)&local_78;
  }
  auVar51 = NEON_ext(*(undefined1 (*) [16])(param_1 + 0x1c),*(undefined1 (*) [16])(param_1 + 0x1c),8
                     ,1);
  uStack_ac = auVar51._8_4_;
  uStack_a8 = auVar51._12_4_;
  uStack_b4 = auVar51._0_4_;
  uStack_b0 = auVar51._4_4_;
  iVar11 = *piVar6;
  iVar12 = *piVar5;
  pcVar9 = param_1;
  if (bVar26) {
    pcVar9 = (char *)&local_d0;
  }
  iVar13 = *piVar7;
  pfVar38 = param_3;
  puVar8 = (uint *)(param_1 + 0x60);
  if (bVar26) {
    pfVar38 = param_5;
    puVar8 = (uint *)local_70;
  }
  uVar14 = *puVar8;
  puVar8 = (uint *)(param_1 + 0x5c);
  if (bVar26) {
    puVar8 = (uint *)((long)&local_78 + 4);
  }
  uVar15 = *puVar8;
  local_e0 = param_5;
  if (bVar26) {
    local_e0 = param_3;
  }
  if ((int)uVar14 < 2) {
    if (((pfVar38 != (float *)0x0) && (0 < iVar12)) && (0 < iVar11)) {
      uVar33 = (ulong)uVar15;
      lVar44 = (long)(int)uVar15;
      pcVar9 = param_1;
      if (cVar16 != '\x02') {
        pcVar9 = (char *)&local_d0;
      }
      uVar35 = uVar33 & 0xfffffffc;
      pfVar10 = (float *)(param_1 + 0x38);
      pfVar28 = (float *)(param_1 + 0x34);
      if (cVar16 != '\x02') {
        pfVar10 = (float *)&uStack_98;
        pfVar28 = (float *)((long)&local_a0 + 4);
      }
      lVar36 = lVar44 * 4;
      pfVar1 = (float *)(pcVar9 + 0x34);
      pfVar2 = (float *)(pcVar9 + 0x38);
      local_110 = 0;
      do {
        if (iVar13 < 1) {
          pfVar39 = local_e0;
        }
        else {
          iVar31 = 0;
          do {
            lVar40 = 0;
            lVar27 = param_7;
            if ((int)uVar15 < 4) {
              pfVar39 = local_e0;
              do {
                if (0 < (int)uVar15) {
                  fVar48 = *pfVar38;
                  if (uVar15 < 4) {
                    uVar29 = 0;
                  }
                  else {
                    lVar34 = lVar40 * lVar44;
                    pfVar46 = (float *)(param_7 + lVar34 * 4);
                    pfVar3 = (float *)(param_7 + (lVar34 + uVar33) * 4);
                    uVar29 = 0;
                    if (((local_e0 + lVar34 + uVar33 <= pfVar46 || pfVar3 <= local_e0 + lVar34) &&
                        ((float *)((long)pfVar10 + 1U) <= pfVar46 || pfVar3 <= pfVar10)) &&
                       ((float *)((long)pfVar28 + 1U) <= pfVar46 || pfVar3 <= pfVar28)) {
                      fVar52 = *pfVar1;
                      fVar49 = *pfVar2;
                      lVar34 = 0;
                      uVar29 = uVar35;
                      do {
                        pfVar46 = (float *)((long)pfVar39 + lVar34);
                        uVar29 = uVar29 - 4;
                        auVar53._0_4_ = fVar48 * *pfVar46;
                        auVar53._4_4_ = fVar48 * pfVar46[1];
                        auVar53._8_4_ = fVar48 * pfVar46[2];
                        auVar53._12_4_ = fVar48 * pfVar46[3];
                        auVar18._4_4_ = fVar52;
                        auVar18._0_4_ = fVar52;
                        auVar18._8_4_ = fVar52;
                        auVar18._12_4_ = fVar52;
                        auVar22._4_4_ = -(uint)(auVar53._4_4_ < fVar52);
                        auVar22._0_4_ = -(uint)(auVar53._0_4_ < fVar52);
                        auVar22._8_4_ = -(uint)(auVar53._8_4_ < fVar52);
                        auVar22._12_4_ = -(uint)(auVar53._12_4_ < fVar52);
                        auVar53 = auVar53 ^ (auVar53 ^ auVar18) & auVar22;
                        auVar20._4_4_ = fVar49;
                        auVar20._0_4_ = fVar49;
                        auVar20._8_4_ = fVar49;
                        auVar20._12_4_ = fVar49;
                        auVar23._4_4_ = -(uint)(fVar49 < auVar53._4_4_);
                        auVar23._0_4_ = -(uint)(fVar49 < auVar53._0_4_);
                        auVar23._8_4_ = -(uint)(fVar49 < auVar53._8_4_);
                        auVar23._12_4_ = -(uint)(fVar49 < auVar53._12_4_);
                        auVar53 = auVar53 ^ (auVar53 ^ auVar20) & auVar23;
                        ((undefined8 *)(lVar27 + lVar34))[1] = auVar53._8_8_;
                        *(undefined8 *)(lVar27 + lVar34) = auVar53._0_8_;
                        lVar34 = lVar34 + 0x10;
                      } while (uVar29 != 0);
                      uVar29 = uVar35;
                      if (uVar35 == uVar33) goto LAB_00322d00;
                    }
                  }
                  do {
                    uVar37 = uVar29 + 1;
                    fVar52 = *(float *)(pcVar9 + 0x34);
                    if (*(float *)(pcVar9 + 0x34) <= fVar48 * pfVar39[uVar29]) {
                      fVar52 = fVar48 * pfVar39[uVar29];
                    }
                    fVar49 = *(float *)(pcVar9 + 0x38);
                    if (fVar52 <= *(float *)(pcVar9 + 0x38)) {
                      fVar49 = fVar52;
                    }
                    *(float *)(lVar27 + uVar29 * 4) = fVar49;
                    uVar29 = uVar37;
                  } while (uVar33 != uVar37);
                }
LAB_00322d00:
                lVar40 = lVar40 + 1;
                pfVar39 = pfVar39 + lVar44;
                lVar27 = lVar27 + lVar36;
                pfVar38 = pfVar38 + 1;
              } while ((int)lVar40 != iVar13);
            }
            else {
              puVar45 = (undefined8 *)(param_7 + 0x10);
              pfVar39 = local_e0;
              pfVar46 = local_e0 + 4;
              do {
                fVar49 = *pfVar38;
                lVar34 = lVar40 * lVar44;
                fVar48 = *pfVar1;
                fVar52 = *pfVar2;
                pfVar3 = (float *)(param_7 + (lVar34 + uVar33) * 4);
                uVar29 = 0;
                pfVar4 = pfVar46;
                puVar17 = puVar45;
                do {
                  puVar42 = puVar17;
                  pfVar47 = pfVar4;
                  uVar37 = uVar29;
                  pfVar4 = pfVar39 + uVar37;
                  uVar29 = uVar37 + 4;
                  auVar54._0_4_ = fVar49 * *pfVar4;
                  auVar54._4_4_ = fVar49 * pfVar4[1];
                  auVar54._8_4_ = fVar49 * pfVar4[2];
                  auVar54._12_4_ = fVar49 * pfVar4[3];
                  auVar55._4_4_ = fVar52;
                  auVar55._0_4_ = fVar52;
                  auVar55._8_4_ = fVar52;
                  auVar55._12_4_ = fVar52;
                  auVar55 = NEON_fmin(auVar55,auVar54,4);
                  auVar51._4_4_ = fVar48;
                  auVar51._0_4_ = fVar48;
                  auVar51._8_4_ = fVar48;
                  auVar51._12_4_ = fVar48;
                  auVar51 = NEON_fmax(auVar51,auVar55,4);
                  puVar17 = (undefined8 *)(lVar27 + uVar37 * 4);
                  puVar17[1] = auVar51._8_8_;
                  *puVar17 = auVar51._0_8_;
                  pfVar4 = pfVar47 + 4;
                  puVar17 = puVar42 + 2;
                } while ((long)uVar29 <= (long)(int)(uVar15 - 4));
                if ((int)uVar29 < (int)uVar15) {
                  uVar30 = uVar33 - uVar29;
                  if (3 < uVar30) {
                    pfVar4 = (float *)(param_7 + lVar34 * 4 + uVar29 * 4);
                    if (((local_e0 + lVar34 + uVar33 <= pfVar4 ||
                          pfVar3 <= local_e0 + lVar34 + uVar29) &&
                        ((float *)((long)pfVar10 + 1U) <= pfVar4 || pfVar3 <= pfVar10)) &&
                       ((float *)((long)pfVar28 + 1U) <= pfVar4 || pfVar3 <= pfVar28)) {
                      fVar48 = *pfVar1;
                      fVar52 = *pfVar2;
                      uVar29 = uVar29 + (uVar30 & 0xfffffffffffffffc);
                      uVar37 = (uVar33 - 4) - uVar37 & 0xfffffffffffffffc;
                      do {
                        uVar37 = uVar37 - 4;
                        auVar56._0_4_ = fVar49 * *pfVar47;
                        auVar56._4_4_ = fVar49 * pfVar47[1];
                        auVar56._8_4_ = fVar49 * pfVar47[2];
                        auVar56._12_4_ = fVar49 * pfVar47[3];
                        auVar19._4_4_ = fVar48;
                        auVar19._0_4_ = fVar48;
                        auVar19._8_4_ = fVar48;
                        auVar19._12_4_ = fVar48;
                        auVar24._4_4_ = -(uint)(auVar56._4_4_ < fVar48);
                        auVar24._0_4_ = -(uint)(auVar56._0_4_ < fVar48);
                        auVar24._8_4_ = -(uint)(auVar56._8_4_ < fVar48);
                        auVar24._12_4_ = -(uint)(auVar56._12_4_ < fVar48);
                        auVar56 = auVar56 ^ (auVar56 ^ auVar19) & auVar24;
                        auVar21._4_4_ = fVar52;
                        auVar21._0_4_ = fVar52;
                        auVar21._8_4_ = fVar52;
                        auVar21._12_4_ = fVar52;
                        auVar25._4_4_ = -(uint)(fVar52 < auVar56._4_4_);
                        auVar25._0_4_ = -(uint)(fVar52 < auVar56._0_4_);
                        auVar25._8_4_ = -(uint)(fVar52 < auVar56._8_4_);
                        auVar25._12_4_ = -(uint)(fVar52 < auVar56._12_4_);
                        auVar56 = auVar56 ^ (auVar56 ^ auVar21) & auVar25;
                        puVar42[1] = auVar56._8_8_;
                        *puVar42 = auVar56._0_8_;
                        puVar42 = puVar42 + 2;
                        pfVar47 = pfVar47 + 4;
                      } while (uVar37 != 0);
                      if (uVar30 == (uVar30 & 0xfffffffffffffffc)) goto LAB_00322e38;
                    }
                  }
                  do {
                    lVar34 = uVar29 * 4;
                    pfVar3 = pfVar39 + uVar29;
                    uVar29 = uVar29 + 1;
                    fVar48 = *(float *)(pcVar9 + 0x34);
                    if (*(float *)(pcVar9 + 0x34) <= fVar49 * *pfVar3) {
                      fVar48 = fVar49 * *pfVar3;
                    }
                    fVar52 = *(float *)(pcVar9 + 0x38);
                    if (fVar48 <= *(float *)(pcVar9 + 0x38)) {
                      fVar52 = fVar48;
                    }
                    *(float *)(lVar27 + lVar34) = fVar52;
                  } while (uVar33 != uVar29);
                }
LAB_00322e38:
                lVar40 = lVar40 + 1;
                pfVar39 = pfVar39 + lVar44;
                lVar27 = lVar27 + lVar36;
                pfVar38 = pfVar38 + 1;
                pfVar46 = pfVar46 + lVar44;
                puVar45 = (undefined8 *)((long)puVar45 + lVar36);
              } while ((int)lVar40 != iVar13);
            }
            param_7 = lVar27;
            iVar31 = iVar31 + 1;
          } while (iVar31 != iVar11);
        }
        local_110 = local_110 + 1;
        local_e0 = pfVar39;
      } while (local_110 != iVar12);
    }
  }
  else if ((((0 < iVar12) && (0 < iVar11)) && (0 < iVar13)) && (0 < (int)uVar15)) {
    iVar31 = 0;
    do {
      iVar32 = 0;
      do {
        iVar41 = 0;
        pfVar10 = local_e0;
        do {
          pfVar28 = pfVar10;
          lVar36 = param_7;
          lVar44 = 0;
          uVar43 = uVar15;
          do {
            FUN_00322fdc(uVar14,pcVar9,pfVar38,(long)pfVar28 + lVar44,lVar36 + lVar44);
            uVar43 = uVar43 - 1;
            lVar44 = lVar44 + (ulong)uVar14 * 4;
          } while (uVar43 != 0);
          iVar41 = iVar41 + 1;
          pfVar38 = pfVar38 + uVar14;
          param_7 = lVar36 + lVar44;
          pfVar10 = (float *)((long)pfVar28 + lVar44);
        } while (iVar41 != iVar13);
        iVar32 = iVar32 + 1;
      } while (iVar32 != iVar11);
      local_e0 = (float *)((long)pfVar28 + lVar44);
      iVar31 = iVar31 + 1;
      param_7 = lVar36 + lVar44;
    } while (iVar31 != iVar12);
  }
  return;
}

