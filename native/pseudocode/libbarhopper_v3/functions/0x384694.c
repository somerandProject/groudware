// rea decompile_all
// name: FUN_00384694
// address: 0x384694
// body: available
// range: 0x384694-0x384db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x384dac to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x384db0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00384694(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 *param_5,int *param_6,long param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  uint *puVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  undefined8 *puVar31;
  long lVar32;
  undefined8 *puVar33;
  long lVar34;
  ulong uVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  long lVar38;
  ulong uVar39;
  uint uVar40;
  ulong uVar41;
  uint uVar42;
  short sVar43;
  undefined8 uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  int iVar64;
  undefined1 auVar65 [12];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  int iVar72;
  int iVar73;
  undefined1 auVar74 [12];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  int iVar80;
  undefined1 auVar81 [12];
  undefined1 auVar82 [12];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined8 *local_248;
  undefined8 *local_240;
  ulong local_238;
  uint local_22c;
  undefined8 *local_1d0;
  undefined8 *local_1c8;
  uint local_1bc;
  ulong local_1b8;
  uint local_154;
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
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  FUN_002ee3a4(param_2,param_4,auStack_b0,auStack_d8);
  iVar6 = *param_6;
  if (5 < iVar6) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = 5 - iVar6;
  local_88 = 5;
  if (0 < (int)uVar8) {
    uVar20 = (ulong)uVar8;
    if (uVar8 < 8) {
      uVar25 = 0;
    }
    else {
      uVar25 = uVar20 & 0xfffffff8;
      puVar26 = local_70;
      uVar16 = uVar25;
      do {
        puVar26[-2] = 1;
        puVar26[-1] = 1;
        puVar26[-4] = 1;
        puVar26[-3] = 1;
        puVar26[2] = 1;
        puVar26[3] = 1;
        puVar26[0] = 1;
        puVar26[1] = 1;
        uVar16 = uVar16 - 8;
        puVar26 = puVar26 + 8;
      } while (uVar16 != 0);
      if (uVar25 == uVar20) goto LAB_00384764;
    }
    lVar21 = uVar20 - uVar25;
    puVar26 = local_70 + (uVar25 - 4);
    do {
      lVar21 = lVar21 + -1;
      *puVar26 = 1;
      puVar26 = puVar26 + 1;
    } while (lVar21 != 0);
  }
LAB_00384764:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar8 * 4),param_6 + 2,(long)iVar6 << 2);
  puVar26 = local_80 + 2;
  puVar12 = local_80 + 3;
  puVar13 = local_80 + 4;
  if (local_88 < 6) {
    puVar26 = &uStack_78;
    puVar12 = &uStack_74;
    puVar13 = local_70;
  }
  uVar8 = *puVar26;
  puVar26 = local_80 + 1;
  if (local_88 < 6) {
    puVar26 = (uint *)((long)&local_80 + 4);
  }
  uVar1 = *puVar26;
  puVar26 = local_80;
  if (local_88 < 6) {
    puVar26 = (uint *)&local_80;
  }
  uVar2 = *puVar13;
  uVar20 = (ulong)uVar2;
  uVar3 = *puVar12;
  uVar4 = *puVar26;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
  }
  if (0 < (int)uVar4) {
    lVar22 = (long)local_8c;
    lVar21 = (long)local_b4;
    iVar6 = uVar3 * uVar2;
    iVar7 = uVar1 * uVar8 * uVar3 * uVar2;
    uVar16 = uVar20 & 0xfffffffc;
    local_22c = 0;
    local_238 = 0;
    local_248 = param_3;
    local_240 = param_5;
    do {
      if (0 < (int)uVar1) {
        local_1b8 = 0;
        lVar32 = local_238 * (long)local_9c;
        lVar23 = local_238 * (long)local_c4;
        local_1bc = local_22c;
        local_1d0 = local_248;
        local_1c8 = local_240;
        do {
          if (0 < (int)uVar8) {
            uVar25 = 0;
            lVar24 = local_1b8 * (long)local_98;
            lVar27 = local_1b8 * (long)local_c0;
            local_154 = local_1bc;
            puVar33 = local_1d0;
            puVar37 = local_1c8;
            do {
              if ((0 < (int)uVar3) && (0 < (int)uVar2)) {
                uVar41 = 0;
                lVar28 = uVar25 * (long)local_94;
                iVar19 = (int)local_238 * iVar7 + (int)local_1b8 * iVar6 * uVar8 +
                         (int)uVar25 * iVar6;
                lVar34 = uVar25 * (long)local_bc;
                puVar15 = puVar37;
                puVar17 = puVar33;
                uVar42 = local_154;
                do {
                  if ((uVar2 < 4) ||
                     (iVar64 = (int)uVar41 * uVar2, iVar73 = iVar19 + iVar64,
                     (lVar22 != 1 || lVar21 != 1) ||
                     (iVar73 + (int)(uVar20 - 1) < iVar73 || uVar20 - 1 >> 0x20 != 0))) {
                    uVar30 = 0;
LAB_00384b20:
                    iVar73 = uVar42 + (int)uVar30;
                    lVar18 = lVar21 * 2 * uVar30;
                    lVar38 = lVar22 * 2 * uVar30;
                    lVar29 = uVar20 - uVar30;
                    do {
                      sVar43 = *(short *)((long)puVar17 + lVar38);
                      sVar5 = *(short *)((long)puVar15 + lVar18);
                      iVar64 = ((int)sVar43 >> (-*(int *)(param_1 + 0x20) & 0x1fU)) -
                               ((int)sVar5 >> (-*(int *)(param_1 + 0x28) & 0x1fU));
                      uVar40 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_1 + 0x20) & 0x3f));
                      uVar14 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_1 + 0x28) & 0x3f));
                      if (((int)~uVar40 >> 1) - ((int)sVar43 >> 0x1f) <
                          (int)((int)sVar43 & (uVar40 ^ 0xffffffff))) {
                        iVar64 = iVar64 + 1;
                      }
                      iVar64 = iVar64 - (uint)(((int)~uVar14 >> 1) - ((int)sVar5 >> 0x1f) <
                                              (int)((int)sVar5 & (uVar14 ^ 0xffffffff)));
                      if (iVar64 <= *(int *)(param_1 + 0x2c)) {
                        iVar64 = *(int *)(param_1 + 0x2c);
                      }
                      if (*(int *)(param_1 + 0x30) <= iVar64) {
                        iVar64 = *(int *)(param_1 + 0x30);
                      }
                      lVar18 = lVar18 + lVar21 * 2;
                      lVar29 = lVar29 + -1;
                      *(short *)(param_7 + (long)iVar73 * 2) = (short)iVar64;
                      iVar73 = iVar73 + 1;
                      lVar38 = lVar38 + lVar22 * 2;
                    } while (lVar29 != 0);
                  }
                  else {
                    uVar14 = iVar19 + iVar64;
                    uVar35 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar14 << 1;
                    lVar18 = uVar41 * (long)local_90;
                    uVar39 = param_7 + uVar20 * 2 + uVar35;
                    uVar30 = 0;
                    lVar38 = uVar41 * (long)local_b8;
                    uVar35 = param_7 + uVar35;
                    if ((((ulong)((long)param_3 + (lVar32 + lVar24 + lVar28 + lVar18) * 2) < uVar39
                          && uVar35 < (long)param_3 +
                                      (lVar32 + uVar20 + lVar24 + lVar28 + lVar18) * 2) ||
                        ((ulong)((long)param_5 + (lVar23 + lVar27 + lVar34 + lVar38) * 2) < uVar39
                         && uVar35 < (long)param_5 +
                                     (lVar23 + uVar20 + lVar27 + lVar34 + lVar38) * 2)) ||
                       (param_1 + 0x30U < uVar39 && uVar35 < param_1 + 0x31U)) goto LAB_00384b20;
                    uVar30 = uVar16;
                    puVar31 = puVar15;
                    puVar36 = puVar17;
                    uVar14 = uVar42;
                    do {
                      uVar39 = (ulong)uVar14;
                      uVar44 = *puVar36;
                      uVar11 = *puVar31;
                      uVar40 = uVar14 >> 0x1f;
                      auVar62._0_4_ = (int)*(undefined8 *)(param_1 + 0x20);
                      auVar61._0_4_ = -auVar62._0_4_;
                      auVar61._4_4_ = auVar61._0_4_;
                      auVar61._8_4_ = auVar61._0_4_;
                      auVar61._12_4_ = auVar61._0_4_;
                      auVar66._4_4_ = 0;
                      auVar66._0_4_ = auVar61._0_4_;
                      auVar66._8_4_ = auVar61._0_4_;
                      auVar66._12_4_ = 0;
                      auVar75._0_8_ = auVar61._8_8_ & 0xffffffff;
                      auVar75._8_8_ = auVar61._8_8_ >> 0x20;
                      auVar67._8_4_ = 0xffffffff;
                      auVar67._0_8_ = 0xffffffffffffffff;
                      auVar67._12_4_ = 0xffffffff;
                      auVar67 = NEON_ushl(auVar67,auVar66,8);
                      auVar76._8_4_ = 0xffffffff;
                      auVar76._0_8_ = 0xffffffffffffffff;
                      auVar76._12_4_ = 0xffffffff;
                      auVar76 = NEON_ushl(auVar76,auVar75,8);
                      iVar80 = CONCAT13(~auVar67[3],
                                        CONCAT12(~auVar67[2],CONCAT11(~auVar67[1],~auVar67[0])));
                      auVar81._0_8_ =
                           CONCAT17(~auVar67[0xb],
                                    CONCAT16(~auVar67[10],
                                             CONCAT15(~auVar67[9],CONCAT14(~auVar67[8],iVar80))));
                      auVar81[8] = ~auVar76[0];
                      auVar81[9] = ~auVar76[1];
                      auVar81[10] = ~auVar76[2];
                      auVar81[0xb] = ~auVar76[3];
                      auVar83[0xc] = ~auVar76[8];
                      auVar83._0_12_ = auVar81;
                      auVar83[0xd] = ~auVar76[9];
                      auVar83[0xe] = ~auVar76[10];
                      auVar83[0xf] = ~auVar76[0xb];
                      auVar45._0_4_ = (int)(short)uVar44;
                      auVar45._4_4_ = (int)(short)((ulong)uVar44 >> 0x10);
                      auVar45._8_4_ = (int)(short)((ulong)uVar44 >> 0x20);
                      auVar45._12_4_ = (int)(short)((ulong)uVar44 >> 0x30);
                      auVar62._4_4_ = auVar62._0_4_;
                      auVar62._8_4_ = auVar62._0_4_;
                      auVar62._12_4_ = auVar62._0_4_;
                      iVar64 = CONCAT13((byte)((uint)auVar45._0_4_ >> 0x18) & ~auVar67[3],
                                        CONCAT12((byte)((uint)auVar45._0_4_ >> 0x10) & ~auVar67[2],
                                                 CONCAT11((byte)((ulong)uVar44 >> 8) & ~auVar67[1],
                                                          (byte)uVar44 & ~auVar67[0])));
                      auVar65._0_8_ =
                           CONCAT17((byte)((uint)auVar45._4_4_ >> 0x18) & ~auVar67[0xb],
                                    CONCAT16((byte)((uint)auVar45._4_4_ >> 0x10) & ~auVar67[10],
                                             CONCAT15((byte)((ulong)uVar44 >> 0x18) & ~auVar67[9],
                                                      CONCAT14((byte)((ulong)uVar44 >> 0x10) &
                                                               ~auVar67[8],iVar64))));
                      auVar65[8] = (byte)((ulong)uVar44 >> 0x20) & ~auVar76[0];
                      auVar65[9] = (byte)((ulong)uVar44 >> 0x28) & ~auVar76[1];
                      auVar65[10] = (byte)((uint)auVar45._8_4_ >> 0x10) & ~auVar76[2];
                      auVar65[0xb] = (byte)((uint)auVar45._8_4_ >> 0x18) & ~auVar76[3];
                      auVar68[0xc] = (byte)((ulong)uVar44 >> 0x30) & ~auVar76[8];
                      auVar68._0_12_ = auVar65;
                      auVar68[0xd] = (byte)((ulong)uVar44 >> 0x38) & ~auVar76[9];
                      auVar68[0xe] = (byte)((uint)auVar45._12_4_ >> 0x10) & ~auVar76[10];
                      auVar68[0xf] = (byte)((uint)auVar45._12_4_ >> 0x18) & ~auVar76[0xb];
                      auVar67 = NEON_sshl(auVar45,auVar62,4);
                      iVar72 = (int)*(undefined8 *)(param_1 + 0x28);
                      auVar69._0_4_ = -iVar72;
                      auVar69._4_4_ = auVar69._0_4_;
                      auVar69._8_4_ = auVar69._0_4_;
                      auVar69._12_4_ = auVar69._0_4_;
                      auVar77._4_4_ = 0;
                      auVar77._0_4_ = auVar69._0_4_;
                      auVar77._8_4_ = auVar69._0_4_;
                      auVar77._12_4_ = 0;
                      sVar43 = (short)uVar11;
                      bVar47 = (byte)((uint)(int)sVar43 >> 0x10);
                      bVar48 = (byte)((uint)(int)sVar43 >> 0x18);
                      iVar73 = (int)(short)((ulong)uVar11 >> 0x10);
                      bVar49 = (byte)((ulong)uVar11 >> 0x10);
                      bVar50 = (byte)((ulong)uVar11 >> 0x18);
                      bVar51 = (byte)((uint)iVar73 >> 0x10);
                      bVar52 = (byte)((uint)iVar73 >> 0x18);
                      iVar73 = (int)(short)((ulong)uVar11 >> 0x20);
                      bVar53 = (byte)((ulong)uVar11 >> 0x20);
                      bVar54 = (byte)((ulong)uVar11 >> 0x28);
                      bVar55 = (byte)((uint)iVar73 >> 0x10);
                      bVar56 = (byte)((uint)iVar73 >> 0x18);
                      iVar73 = (int)(short)((ulong)uVar11 >> 0x30);
                      bVar57 = (byte)((ulong)uVar11 >> 0x30);
                      bVar58 = (byte)((ulong)uVar11 >> 0x38);
                      bVar59 = (byte)((uint)iVar73 >> 0x10);
                      bVar60 = (byte)((uint)iVar73 >> 0x18);
                      auVar84._0_8_ = auVar69._8_8_ & 0xffffffff;
                      auVar84._8_8_ = auVar69._8_8_ >> 0x20;
                      auVar70._4_4_ = iVar72;
                      auVar70._0_4_ = iVar72;
                      auVar70._8_4_ = iVar72;
                      auVar70._12_4_ = iVar72;
                      auVar78._8_4_ = 0xffffffff;
                      auVar78._0_8_ = 0xffffffffffffffff;
                      auVar78._12_4_ = 0xffffffff;
                      auVar78 = NEON_ushl(auVar78,auVar77,8);
                      auVar85._8_4_ = 0xffffffff;
                      auVar85._0_8_ = 0xffffffffffffffff;
                      auVar85._12_4_ = 0xffffffff;
                      auVar85 = NEON_ushl(auVar85,auVar84,8);
                      auVar10[2] = bVar47;
                      auVar10._0_2_ = sVar43;
                      auVar10[3] = bVar48;
                      auVar10[4] = bVar49;
                      auVar10[5] = bVar50;
                      auVar10[6] = bVar51;
                      auVar10[7] = bVar52;
                      auVar10[8] = bVar53;
                      auVar10[9] = bVar54;
                      auVar10[10] = bVar55;
                      auVar10[0xb] = bVar56;
                      auVar10[0xc] = bVar57;
                      auVar10[0xd] = bVar58;
                      auVar10[0xe] = bVar59;
                      auVar10[0xf] = bVar60;
                      auVar76 = NEON_sshl(auVar10,auVar70,4);
                      iVar72 = CONCAT13(~auVar78[3],
                                        CONCAT12(~auVar78[2],CONCAT11(~auVar78[1],~auVar78[0])));
                      auVar82._0_8_ =
                           CONCAT17(~auVar78[0xb],
                                    CONCAT16(~auVar78[10],
                                             CONCAT15(~auVar78[9],CONCAT14(~auVar78[8],iVar72))));
                      auVar82[8] = ~auVar85[0];
                      auVar82[9] = ~auVar85[1];
                      auVar82[10] = ~auVar85[2];
                      auVar82[0xb] = ~auVar85[3];
                      auVar86[0xc] = ~auVar85[8];
                      auVar86._0_12_ = auVar82;
                      auVar86[0xd] = ~auVar85[9];
                      auVar86[0xe] = ~auVar85[10];
                      auVar86[0xf] = ~auVar85[0xb];
                      iVar73 = CONCAT13(bVar48 & ~auVar78[3],
                                        CONCAT12(bVar47 & ~auVar78[2],
                                                 CONCAT11((byte)((ulong)uVar11 >> 8) & ~auVar78[1],
                                                          (byte)uVar11 & ~auVar78[0])));
                      auVar74._0_8_ =
                           CONCAT17(bVar52 & ~auVar78[0xb],
                                    CONCAT16(bVar51 & ~auVar78[10],
                                             CONCAT15(bVar50 & ~auVar78[9],
                                                      CONCAT14(bVar49 & ~auVar78[8],iVar73))));
                      auVar74[8] = bVar53 & ~auVar85[0];
                      auVar74[9] = bVar54 & ~auVar85[1];
                      auVar74[10] = bVar55 & ~auVar85[2];
                      auVar74[0xb] = bVar56 & ~auVar85[3];
                      auVar79[0xc] = bVar57 & ~auVar85[8];
                      auVar79._0_12_ = auVar74;
                      auVar79[0xd] = bVar58 & ~auVar85[9];
                      auVar79[0xe] = bVar59 & ~auVar85[10];
                      auVar79[0xf] = bVar60 & ~auVar85[0xb];
                      auVar63._0_4_ = (undefined4)*(undefined8 *)(param_1 + 0x2c);
                      auVar63._4_4_ = auVar63._0_4_;
                      auVar63._8_4_ = auVar63._0_4_;
                      auVar63._12_4_ = auVar63._0_4_;
                      auVar46._0_4_ =
                           ((auVar67._0_4_ - auVar76._0_4_) +
                           (uint)((iVar80 >> 1) - (auVar45._0_4_ >> 0x1f) < iVar64)) -
                           (uint)((int)((iVar72 >> 1) + (uint)(bVar48 >> 7)) < iVar73);
                      auVar46._4_4_ =
                           ((auVar67._4_4_ - auVar76._4_4_) +
                           (uint)((int)((long)auVar81._0_8_ >> 0x21) - (auVar45._4_4_ >> 0x1f) <
                                 (int)((ulong)auVar65._0_8_ >> 0x20))) -
                           (uint)((int)((int)((long)auVar82._0_8_ >> 0x21) + (uint)(bVar52 >> 7)) <
                                 (int)((ulong)auVar74._0_8_ >> 0x20));
                      auVar46._8_4_ =
                           ((auVar67._8_4_ - auVar76._8_4_) +
                           (uint)((auVar81._8_4_ >> 1) - (auVar45._8_4_ >> 0x1f) < auVar65._8_4_)) -
                           (uint)((auVar82._8_4_ >> 1) - ((int)(char)bVar56 >> 7) < auVar74._8_4_);
                      auVar46._12_4_ =
                           ((auVar67._12_4_ - auVar76._12_4_) +
                           (uint)((auVar83._12_4_ >> 1) - (auVar45._12_4_ >> 0x1f) < auVar68._12_4_)
                           ) - (uint)((auVar86._12_4_ >> 1) - ((int)(char)bVar60 >> 7) <
                                     auVar79._12_4_);
                      auVar71._0_4_ = (undefined4)*(undefined8 *)(param_1 + 0x30);
                      auVar71._4_4_ = auVar71._0_4_;
                      auVar71._8_4_ = auVar71._0_4_;
                      auVar71._12_4_ = auVar71._0_4_;
                      auVar67 = NEON_smax(auVar63,auVar46,4);
                      auVar67 = NEON_smin(auVar67,auVar71,4);
                      puVar36 = puVar36 + lVar22;
                      puVar31 = puVar31 + lVar21;
                      uVar30 = uVar30 - 4;
                      uVar14 = uVar14 + 4;
                      *(ulong *)(param_7 + (-(ulong)uVar40 & 0xfffffffe00000000 | uVar39 << 1)) =
                           CONCAT26(auVar67._12_2_,
                                    CONCAT24(auVar67._8_2_,CONCAT22(auVar67._4_2_,auVar67._0_2_)));
                    } while (uVar30 != 0);
                    uVar30 = uVar16;
                    if (uVar16 != uVar20) goto LAB_00384b20;
                  }
                  uVar41 = uVar41 + 1;
                  puVar17 = (undefined8 *)((long)puVar17 + (long)local_90 * 2);
                  puVar15 = (undefined8 *)((long)puVar15 + (long)local_b8 * 2);
                  uVar42 = uVar42 + uVar2;
                } while (uVar41 != uVar3);
              }
              uVar25 = uVar25 + 1;
              puVar33 = (undefined8 *)((long)puVar33 + (long)local_94 * 2);
              puVar37 = (undefined8 *)((long)puVar37 + (long)local_bc * 2);
              local_154 = local_154 + iVar6;
            } while (uVar25 != uVar8);
          }
          local_1d0 = (undefined8 *)((long)local_1d0 + (long)local_98 * 2);
          local_1b8 = local_1b8 + 1;
          local_1c8 = (undefined8 *)((long)local_1c8 + (long)local_c0 * 2);
          local_1bc = local_1bc + iVar6 * uVar8;
        } while (local_1b8 != uVar1);
      }
      local_248 = (undefined8 *)((long)local_248 + (long)local_9c * 2);
      local_238 = local_238 + 1;
      local_240 = (undefined8 *)((long)local_240 + (long)local_c4 * 2);
      local_22c = local_22c + iVar7;
    } while (local_238 != uVar4);
  }
  if (*(long *)(lVar9 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

