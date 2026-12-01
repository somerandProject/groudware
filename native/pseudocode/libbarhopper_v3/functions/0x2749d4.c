// rea decompile_all
// name: FUN_002749d4
// address: 0x2749d4
// body: available
// range: 0x2749d4-0x2750a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2750a0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002749d4(uint *param_1,long param_2,int *param_3,undefined8 param_4,void *param_5,
                 ulong param_6)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 (*pauVar19) [16];
  ulong uVar20;
  code *pcVar21;
  uint *puVar22;
  undefined1 (*pauVar23) [16];
  unkbyte9 *pVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  uint *puVar29;
  unkbyte9 *pVar30;
  long lVar31;
  uint uVar32;
  int iVar33;
  float fVar34;
  float fVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  int iVar55;
  byte bVar58;
  byte bVar59;
  int iVar61;
  byte bVar62;
  byte bVar63;
  byte bVar67;
  byte bVar68;
  float fVar65;
  byte bVar72;
  byte bVar73;
  float fVar70;
  undefined1 auVar56 [16];
  byte bVar60;
  byte bVar64;
  int iVar66;
  byte bVar69;
  int iVar71;
  byte bVar74;
  undefined1 auVar57 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined8 local_60;
  long *local_40;
  long local_28;
  
  lVar5 = tpidr_el0;
  local_28 = *(long *)(lVar5 + 0x28);
  uVar4 = *param_1;
  puVar22 = *(uint **)(param_1 + 2);
  uVar2 = (uVar4 & *param_3 >> 0x1f) + *param_3;
  puVar29 = puVar22;
  if ((int)uVar4 < 6) {
    puVar29 = param_1 + 2;
  }
  uVar3 = *(uint *)((long)puVar29 +
                   (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2));
  uVar20 = (ulong)uVar3;
  if ((int)uVar2 < 1) {
    uVar32 = 1;
  }
  else {
    uVar25 = (ulong)uVar2;
    if ((int)uVar4 < 6) {
      if (uVar2 < 8) {
        uVar28 = 0;
        uVar32 = 1;
      }
      else {
        uVar28 = uVar25 & 0xfffffff8;
        pauVar23 = (undefined1 (*) [16])(param_1 + 6);
        iVar55 = 1;
        iVar61 = 1;
        iVar66 = 1;
        iVar71 = 1;
        iVar33 = 1;
        iVar36 = 1;
        iVar37 = 1;
        iVar38 = 1;
        uVar27 = uVar28;
        do {
          pauVar1 = pauVar23 + -1;
          pauVar19 = pauVar23 + -1;
          auVar56 = *pauVar23;
          uVar27 = uVar27 - 8;
          pauVar23 = pauVar23 + 2;
          iVar55 = (int)*(undefined8 *)*pauVar1 * iVar55;
          iVar61 = (int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * iVar61;
          iVar66 = (int)*(undefined8 *)((long)*pauVar19 + 8) * iVar66;
          iVar71 = (int)((ulong)*(undefined8 *)((long)*pauVar19 + 8) >> 0x20) * iVar71;
          iVar33 = auVar56._0_4_ * iVar33;
          iVar36 = auVar56._4_4_ * iVar36;
          iVar37 = auVar56._8_4_ * iVar37;
          iVar38 = auVar56._12_4_ * iVar38;
        } while (uVar27 != 0);
        uVar32 = iVar33 * iVar55 * iVar37 * iVar66 * iVar36 * iVar61 * iVar38 * iVar71;
        if (uVar28 == uVar25) goto LAB_00274b2c;
      }
      lVar26 = uVar25 - uVar28;
      puVar29 = param_1 + uVar28 + 2;
      do {
        lVar26 = lVar26 + -1;
        uVar32 = *puVar29 * uVar32;
        puVar29 = puVar29 + 1;
      } while (lVar26 != 0);
    }
    else {
      if (uVar2 < 8) {
        uVar28 = 0;
        uVar32 = 1;
      }
      else {
        uVar28 = uVar25 & 0xfffffff8;
        pauVar23 = (undefined1 (*) [16])(puVar22 + 4);
        iVar55 = 1;
        iVar61 = 1;
        iVar66 = 1;
        iVar71 = 1;
        iVar33 = 1;
        iVar36 = 1;
        iVar37 = 1;
        iVar38 = 1;
        uVar27 = uVar28;
        do {
          pauVar1 = pauVar23 + -1;
          pauVar19 = pauVar23 + -1;
          auVar56 = *pauVar23;
          uVar27 = uVar27 - 8;
          pauVar23 = pauVar23 + 2;
          iVar55 = (int)*(undefined8 *)*pauVar1 * iVar55;
          iVar61 = (int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * iVar61;
          iVar66 = (int)*(undefined8 *)((long)*pauVar19 + 8) * iVar66;
          iVar71 = (int)((ulong)*(undefined8 *)((long)*pauVar19 + 8) >> 0x20) * iVar71;
          iVar33 = auVar56._0_4_ * iVar33;
          iVar36 = auVar56._4_4_ * iVar36;
          iVar37 = auVar56._8_4_ * iVar37;
          iVar38 = auVar56._12_4_ * iVar38;
        } while (uVar27 != 0);
        uVar32 = iVar33 * iVar55 * iVar37 * iVar66 * iVar36 * iVar61 * iVar38 * iVar71;
        if (uVar28 == uVar25) goto LAB_00274b2c;
      }
      lVar26 = uVar25 - uVar28;
      puVar29 = puVar22 + uVar28;
      do {
        lVar26 = lVar26 + -1;
        uVar32 = *puVar29 * uVar32;
        puVar29 = puVar29 + 1;
      } while (lVar26 != 0);
    }
  }
LAB_00274b2c:
  if ((int)(uVar2 + 1) < (int)uVar4) {
    lVar26 = (long)(int)(uVar2 + 1);
    if ((int)uVar4 < 6) {
      uVar25 = (int)uVar4 - lVar26;
      if (uVar25 < 8) {
        iVar55 = 1;
        lVar31 = lVar26;
      }
      else {
        uVar28 = uVar25 & 0xfffffffffffffff8;
        iVar55 = 1;
        iVar61 = 1;
        iVar66 = 1;
        iVar71 = 1;
        lVar31 = uVar28 + lVar26;
        pauVar23 = (undefined1 (*) [16])(param_1 + lVar26 + 6);
        iVar33 = 1;
        iVar36 = 1;
        iVar37 = 1;
        iVar38 = 1;
        uVar27 = uVar28;
        do {
          pauVar1 = pauVar23 + -1;
          pauVar19 = pauVar23 + -1;
          auVar56 = *pauVar23;
          uVar27 = uVar27 - 8;
          pauVar23 = pauVar23 + 2;
          iVar55 = (int)*(undefined8 *)*pauVar1 * iVar55;
          iVar61 = (int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * iVar61;
          iVar66 = (int)*(undefined8 *)((long)*pauVar19 + 8) * iVar66;
          iVar71 = (int)((ulong)*(undefined8 *)((long)*pauVar19 + 8) >> 0x20) * iVar71;
          iVar33 = auVar56._0_4_ * iVar33;
          iVar36 = auVar56._4_4_ * iVar36;
          iVar37 = auVar56._8_4_ * iVar37;
          iVar38 = auVar56._12_4_ * iVar38;
        } while (uVar27 != 0);
        iVar55 = iVar33 * iVar55 * iVar37 * iVar66 * iVar36 * iVar61 * iVar38 * iVar71;
        if (uVar25 == uVar28) goto LAB_00274c44;
      }
      do {
        lVar26 = lVar31 + 1;
        iVar55 = param_1[lVar31 + 2] * iVar55;
        lVar31 = lVar26;
      } while (lVar26 < (int)uVar4);
    }
    else {
      uVar25 = (ulong)uVar4 - lVar26;
      if (uVar25 < 8) {
        iVar55 = 1;
        lVar31 = lVar26;
      }
      else {
        uVar28 = uVar25 & 0xfffffffffffffff8;
        iVar55 = 1;
        iVar61 = 1;
        iVar66 = 1;
        iVar71 = 1;
        lVar31 = uVar28 + lVar26;
        pauVar23 = (undefined1 (*) [16])(puVar22 + lVar26 + 4);
        iVar33 = 1;
        iVar36 = 1;
        iVar37 = 1;
        iVar38 = 1;
        uVar27 = uVar28;
        do {
          pauVar1 = pauVar23 + -1;
          pauVar19 = pauVar23 + -1;
          auVar56 = *pauVar23;
          uVar27 = uVar27 - 8;
          pauVar23 = pauVar23 + 2;
          iVar55 = (int)*(undefined8 *)*pauVar1 * iVar55;
          iVar61 = (int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * iVar61;
          iVar66 = (int)*(undefined8 *)((long)*pauVar19 + 8) * iVar66;
          iVar71 = (int)((ulong)*(undefined8 *)((long)*pauVar19 + 8) >> 0x20) * iVar71;
          iVar33 = auVar56._0_4_ * iVar33;
          iVar36 = auVar56._4_4_ * iVar36;
          iVar37 = auVar56._8_4_ * iVar37;
          iVar38 = auVar56._12_4_ * iVar38;
        } while (uVar27 != 0);
        iVar55 = iVar33 * iVar55 * iVar37 * iVar66 * iVar36 * iVar61 * iVar38 * iVar71;
        if (uVar25 == uVar28) goto LAB_00274c44;
      }
      do {
        puVar29 = puVar22 + lVar31;
        lVar31 = lVar31 + 1;
        iVar55 = *puVar29 * iVar55;
      } while (lVar31 < (long)(ulong)uVar4);
    }
LAB_00274c44:
    if (iVar55 != 1) {
      local_60 = &DAT_00495a48;
      if ((param_6 & 1) == 0) {
        local_60 = &DAT_00495a90;
      }
      local_60 = local_60 + 0x10;
      local_40 = &local_60;
      FUN_002762dc();
      if (&local_60 == local_40) {
        pcVar21 = *(code **)(*local_40 + 0x20);
      }
      else {
        if (local_40 == (long *)0x0) goto LAB_00274ee8;
        pcVar21 = *(code **)(*local_40 + 0x28);
      }
      (*pcVar21)();
      goto LAB_00274ee8;
    }
  }
  if ((param_6 & 1) == 0) {
    local_60 = (undefined *)CONCAT44(uVar3,uVar32);
    if ((int)uVar32 < 1) goto LAB_00274ee8;
    if (3 < (int)uVar3) {
      uVar25 = 0;
      if ((int)uVar3 < 8) {
        lVar26 = param_2;
        do {
          pVar24 = (unkbyte9 *)(param_2 + uVar25 * uVar20 * 4);
          uVar12 = *(undefined8 *)((long)pVar24 + 8);
          auVar9[9] = (char)((ulong)uVar12 >> 8);
          auVar9._0_9_ = *pVar24;
          auVar9[10] = (char)((ulong)uVar12 >> 0x10);
          auVar9[0xb] = (char)((ulong)uVar12 >> 0x18);
          auVar9[0xc] = (char)((ulong)uVar12 >> 0x20);
          auVar9[0xd] = (char)((ulong)uVar12 >> 0x28);
          auVar9[0xe] = (char)((ulong)uVar12 >> 0x30);
          auVar9[0xf] = (char)((ulong)uVar12 >> 0x38);
          fVar34 = (float)NEON_fminv(auVar9,4);
          iVar55 = -(uint)((float)*(undefined8 *)pVar24 == fVar34);
          iVar61 = -(uint)((float)((ulong)*(undefined8 *)pVar24 >> 0x20) == fVar34);
          iVar66 = -(uint)((float)uVar12 == fVar34);
          iVar71 = -(uint)((float)((ulong)uVar12 >> 0x20) == fVar34);
          auVar10[8] = ~(byte)iVar66 | (byte)iVar66 & 2;
          auVar10._0_8_ =
               CONCAT17(~(byte)((uint)iVar61 >> 0x18),
                        CONCAT16(~(byte)((uint)iVar61 >> 0x10),
                                 CONCAT15(~(byte)((uint)iVar61 >> 8),
                                          CONCAT14(~(byte)iVar61 | (byte)iVar61 & 1,
                                                   CONCAT13(~(byte)((uint)iVar55 >> 0x18),
                                                            CONCAT12(~(byte)((uint)iVar55 >> 0x10),
                                                                     CONCAT11(~(byte)((uint)iVar55
                                                                                     >> 8),
                                                                              ~(byte)iVar55))))))) &
               0x7fffffff7fffffff;
          auVar10[9] = ~(byte)((uint)iVar66 >> 8);
          auVar10[10] = ~(byte)((uint)iVar66 >> 0x10);
          auVar10[0xb] = ~(byte)((uint)iVar66 >> 0x18) & 0x7f;
          auVar10[0xc] = ~(byte)iVar71 | (byte)iVar71 & 3;
          auVar10[0xd] = ~(byte)((uint)iVar71 >> 8);
          auVar10[0xe] = ~(byte)((uint)iVar71 >> 0x10);
          auVar10[0xf] = ~(byte)((uint)iVar71 >> 0x18) & 0x7f;
          iVar55 = NEON_sminv(auVar10,4);
          if (4 < (int)uVar3) {
            uVar27 = 4;
            do {
              fVar35 = *(float *)(lVar26 + uVar27 * 4);
              iVar61 = (int)uVar27;
              if (fVar34 <= fVar35) {
                fVar35 = fVar34;
                iVar61 = iVar55;
              }
              iVar55 = iVar61;
              fVar34 = fVar35;
              uVar27 = uVar27 + 1;
            } while (uVar20 != uVar27);
          }
          *(long *)((long)param_5 + uVar25 * 8) = (long)iVar55;
          uVar25 = uVar25 + 1;
          lVar26 = lVar26 + uVar20 * 4;
        } while (uVar25 != uVar32);
      }
      else {
        pVar24 = (unkbyte9 *)(param_2 + 0x10);
        lVar26 = param_2;
        do {
          auVar56 = *(undefined1 (*) [16])(param_2 + uVar25 * uVar20 * 4);
          lVar31 = 4;
          auVar76._8_8_ = 0x300000002;
          auVar76._0_8_ = 0x100000000;
          uVar47 = 2;
          uVar48 = 0;
          uVar49 = 0;
          uVar50 = 0;
          uVar51 = 3;
          uVar52 = 0;
          uVar53 = 0;
          uVar54 = 0;
          uVar39 = 0;
          uVar40 = 0;
          uVar41 = 0;
          uVar42 = 0;
          uVar43 = 1;
          uVar44 = 0;
          uVar45 = 0;
          uVar46 = 0;
          pVar30 = pVar24;
          do {
            uVar12 = *(undefined8 *)((long)pVar30 + 8);
            iVar55 = CONCAT13(uVar42,CONCAT12(uVar41,CONCAT11(uVar40,uVar39))) + 4;
            uVar39 = (undefined1)iVar55;
            uVar40 = (undefined1)((uint)iVar55 >> 8);
            uVar41 = (undefined1)((uint)iVar55 >> 0x10);
            uVar42 = (undefined1)((uint)iVar55 >> 0x18);
            iVar61 = CONCAT13(uVar46,CONCAT12(uVar45,CONCAT11(uVar44,uVar43))) + 4;
            uVar43 = (undefined1)iVar61;
            uVar44 = (undefined1)((uint)iVar61 >> 8);
            uVar45 = (undefined1)((uint)iVar61 >> 0x10);
            uVar46 = (undefined1)((uint)iVar61 >> 0x18);
            iVar61 = CONCAT13(uVar50,CONCAT12(uVar49,CONCAT11(uVar48,uVar47))) + 4;
            uVar47 = (undefined1)iVar61;
            uVar48 = (undefined1)((uint)iVar61 >> 8);
            uVar49 = (undefined1)((uint)iVar61 >> 0x10);
            uVar50 = (undefined1)((uint)iVar61 >> 0x18);
            iVar61 = CONCAT13(uVar54,CONCAT12(uVar53,CONCAT11(uVar52,uVar51))) + 4;
            uVar51 = (undefined1)iVar61;
            uVar52 = (undefined1)((uint)iVar61 >> 8);
            uVar53 = (undefined1)((uint)iVar61 >> 0x10);
            uVar54 = (undefined1)((uint)iVar61 >> 0x18);
            lVar31 = lVar31 + 4;
            fVar34 = auVar56._0_4_;
            fVar35 = auVar56._4_4_;
            fVar65 = auVar56._8_4_;
            fVar70 = auVar56._12_4_;
            auVar14[9] = (char)((ulong)uVar12 >> 8);
            auVar14._0_9_ = *pVar30;
            auVar14[10] = (char)((ulong)uVar12 >> 0x10);
            auVar14[0xb] = (char)((ulong)uVar12 >> 0x18);
            auVar14[0xc] = (char)((ulong)uVar12 >> 0x20);
            auVar14[0xd] = (char)((ulong)uVar12 >> 0x28);
            auVar14[0xe] = (char)((ulong)uVar12 >> 0x30);
            auVar14[0xf] = (char)((ulong)uVar12 >> 0x38);
            auVar56 = NEON_fmin(auVar56,auVar14,4);
            auVar11[4] = uVar43;
            auVar11._0_4_ = iVar55;
            auVar11[5] = uVar44;
            auVar11[6] = uVar45;
            auVar11[7] = uVar46;
            auVar11[8] = uVar47;
            auVar11[9] = uVar48;
            auVar11[10] = uVar49;
            auVar11[0xb] = uVar50;
            auVar11[0xc] = uVar51;
            auVar11[0xd] = uVar52;
            auVar11[0xe] = uVar53;
            auVar11[0xf] = uVar54;
            auVar18._4_4_ = -(uint)((float)((ulong)*(undefined8 *)pVar30 >> 0x20) < fVar35);
            auVar18._0_4_ = -(uint)((float)*(undefined8 *)pVar30 < fVar34);
            auVar18._8_4_ = -(uint)((float)uVar12 < fVar65);
            auVar18._12_4_ = -(uint)((float)((ulong)uVar12 >> 0x20) < fVar70);
            auVar76 = auVar76 ^ (auVar76 ^ auVar11) & auVar18;
            pVar30 = pVar30 + 1;
          } while (lVar31 <= (long)(int)uVar3 + -4);
          fVar34 = (float)NEON_fminv(auVar56,4);
          iVar55 = -(uint)(auVar56._0_4_ == fVar34);
          iVar61 = -(uint)(auVar56._4_4_ == fVar34);
          iVar66 = -(uint)(auVar56._8_4_ == fVar34);
          iVar71 = -(uint)(auVar56._12_4_ == fVar34);
          bVar58 = (byte)((uint)iVar55 >> 8);
          bVar59 = (byte)((uint)iVar55 >> 0x10);
          bVar60 = (byte)((uint)iVar55 >> 0x18);
          bVar62 = (byte)((uint)iVar61 >> 8);
          bVar63 = (byte)((uint)iVar61 >> 0x10);
          bVar64 = (byte)((uint)iVar61 >> 0x18);
          bVar67 = (byte)((uint)iVar66 >> 8);
          bVar68 = (byte)((uint)iVar66 >> 0x10);
          bVar69 = (byte)((uint)iVar66 >> 0x18);
          bVar72 = (byte)((uint)iVar71 >> 8);
          bVar73 = (byte)((uint)iVar71 >> 0x10);
          bVar74 = (byte)((uint)iVar71 >> 0x18);
          uVar2 = CONCAT13(~bVar60,CONCAT12(~bVar59,CONCAT11(~bVar58,~(byte)iVar55))) & 0x7fffffff;
          uVar4 = CONCAT13(~bVar64,CONCAT12(~bVar63,CONCAT11(~bVar62,~(byte)iVar61))) & 0x7fffffff;
          uVar15 = CONCAT13(~bVar69,CONCAT12(~bVar68,CONCAT11(~bVar67,~(byte)iVar66))) & 0x7fffffff;
          uVar16 = CONCAT13(~bVar74,CONCAT12(~bVar73,CONCAT11(~bVar72,~(byte)iVar71))) & 0x7fffffff;
          auVar56[0] = (byte)uVar2 | auVar76[0] & (byte)iVar55;
          auVar56[1] = (byte)(uVar2 >> 8) | auVar76[1] & bVar58;
          auVar56[2] = (byte)(uVar2 >> 0x10) | auVar76[2] & bVar59;
          auVar56[3] = (byte)(uVar2 >> 0x18) | auVar76[3] & bVar60;
          auVar56[4] = (byte)uVar4 | auVar76[4] & (byte)iVar61;
          auVar56[5] = (byte)(uVar4 >> 8) | auVar76[5] & bVar62;
          auVar56[6] = (byte)(uVar4 >> 0x10) | auVar76[6] & bVar63;
          auVar56[7] = (byte)(uVar4 >> 0x18) | auVar76[7] & bVar64;
          auVar56[8] = (byte)uVar15 | auVar76[8] & (byte)iVar66;
          auVar56[9] = (byte)(uVar15 >> 8) | auVar76[9] & bVar67;
          auVar56[10] = (byte)(uVar15 >> 0x10) | auVar76[10] & bVar68;
          auVar56[0xb] = (byte)(uVar15 >> 0x18) | auVar76[0xb] & bVar69;
          auVar56[0xc] = (byte)uVar16 | auVar76[0xc] & (byte)iVar71;
          auVar56[0xd] = (byte)(uVar16 >> 8) | auVar76[0xd] & bVar72;
          auVar56[0xe] = (byte)(uVar16 >> 0x10) | auVar76[0xe] & bVar73;
          auVar56[0xf] = (byte)(uVar16 >> 0x18) | auVar76[0xf] & bVar74;
          iVar55 = NEON_sminv(auVar56,4);
          if ((int)(uVar20 & 0xfffffffc) < (int)uVar3) {
            uVar27 = uVar20 & 0xfffffffc;
            uVar39 = SUB41(fVar34,0);
            uVar40 = (char)((uint)fVar34 >> 8);
            uVar41 = (char)((uint)fVar34 >> 0x10);
            uVar42 = (char)((uint)fVar34 >> 0x18);
            do {
              fVar34 = *(float *)(lVar26 + uVar27 * 4);
              uVar43 = SUB41(fVar34,0);
              uVar44 = (char)((uint)fVar34 >> 8);
              uVar45 = (char)((uint)fVar34 >> 0x10);
              uVar46 = (char)((uint)fVar34 >> 0x18);
              iVar61 = (int)uVar27;
              if ((float)CONCAT13(uVar42,CONCAT12(uVar41,CONCAT11(uVar40,uVar39))) <= fVar34) {
                uVar43 = uVar39;
                uVar44 = uVar40;
                uVar45 = uVar41;
                uVar46 = uVar42;
                iVar61 = iVar55;
              }
              iVar55 = iVar61;
              uVar27 = uVar27 + 1;
              uVar39 = uVar43;
              uVar40 = uVar44;
              uVar41 = uVar45;
              uVar42 = uVar46;
            } while (uVar20 != uVar27);
          }
          *(long *)((long)param_5 + uVar25 * 8) = (long)iVar55;
          uVar25 = uVar25 + 1;
          pVar24 = (unkbyte9 *)((long)pVar24 + uVar20 * 4);
          lVar26 = lVar26 + uVar20 * 4;
        } while (uVar25 != uVar32);
      }
      goto LAB_00274ee8;
    }
    if (1 < (int)uVar3) {
      iVar55 = 0;
      uVar25 = 0;
      do {
        fVar34 = *(float *)(param_2 + (long)(int)(uVar3 * (int)uVar25) * 4);
        iVar61 = 0;
        uVar27 = 1;
        do {
          fVar35 = *(float *)(param_2 + (long)iVar55 * 4 + uVar27 * 4);
          iVar66 = (int)uVar27;
          if (fVar34 <= fVar35) {
            fVar35 = fVar34;
            iVar66 = iVar61;
          }
          iVar61 = iVar66;
          fVar34 = fVar35;
          uVar27 = uVar27 + 1;
        } while (uVar20 != uVar27);
        *(long *)((long)param_5 + uVar25 * 8) = (long)iVar61;
        uVar25 = uVar25 + 1;
        iVar55 = iVar55 + uVar3;
      } while (uVar25 != uVar32);
      goto LAB_00274ee8;
    }
  }
  else {
    local_60 = (undefined *)CONCAT44(uVar3,uVar32);
    if ((int)uVar32 < 1) goto LAB_00274ee8;
    if (3 < (int)uVar3) {
      uVar25 = 0;
      if ((int)uVar3 < 8) {
        lVar26 = param_2;
        do {
          pVar24 = (unkbyte9 *)(param_2 + uVar25 * uVar20 * 4);
          uVar12 = *(undefined8 *)((long)pVar24 + 8);
          auVar6[9] = (char)((ulong)uVar12 >> 8);
          auVar6._0_9_ = *pVar24;
          auVar6[10] = (char)((ulong)uVar12 >> 0x10);
          auVar6[0xb] = (char)((ulong)uVar12 >> 0x18);
          auVar6[0xc] = (char)((ulong)uVar12 >> 0x20);
          auVar6[0xd] = (char)((ulong)uVar12 >> 0x28);
          auVar6[0xe] = (char)((ulong)uVar12 >> 0x30);
          auVar6[0xf] = (char)((ulong)uVar12 >> 0x38);
          fVar34 = (float)NEON_fmaxv(auVar6,4);
          iVar55 = -(uint)((float)*(undefined8 *)pVar24 == fVar34);
          iVar61 = -(uint)((float)((ulong)*(undefined8 *)pVar24 >> 0x20) == fVar34);
          iVar66 = -(uint)((float)uVar12 == fVar34);
          iVar71 = -(uint)((float)((ulong)uVar12 >> 0x20) == fVar34);
          auVar7[8] = ~(byte)iVar66 | (byte)iVar66 & 2;
          auVar7._0_8_ = CONCAT17(~(byte)((uint)iVar61 >> 0x18),
                                  CONCAT16(~(byte)((uint)iVar61 >> 0x10),
                                           CONCAT15(~(byte)((uint)iVar61 >> 8),
                                                    CONCAT14(~(byte)iVar61 | (byte)iVar61 & 1,
                                                             CONCAT13(~(byte)((uint)iVar55 >> 0x18),
                                                                      CONCAT12(~(byte)((uint)iVar55
                                                                                      >> 0x10),
                                                                               CONCAT11(~(byte)((
                                                  uint)iVar55 >> 8),~(byte)iVar55))))))) &
                         0x7fffffff7fffffff;
          auVar7[9] = ~(byte)((uint)iVar66 >> 8);
          auVar7[10] = ~(byte)((uint)iVar66 >> 0x10);
          auVar7[0xb] = ~(byte)((uint)iVar66 >> 0x18) & 0x7f;
          auVar7[0xc] = ~(byte)iVar71 | (byte)iVar71 & 3;
          auVar7[0xd] = ~(byte)((uint)iVar71 >> 8);
          auVar7[0xe] = ~(byte)((uint)iVar71 >> 0x10);
          auVar7[0xf] = ~(byte)((uint)iVar71 >> 0x18) & 0x7f;
          iVar55 = NEON_sminv(auVar7,4);
          if (4 < (int)uVar3) {
            uVar27 = 4;
            do {
              fVar35 = *(float *)(lVar26 + uVar27 * 4);
              iVar61 = (int)uVar27;
              if (fVar35 <= fVar34) {
                fVar35 = fVar34;
                iVar61 = iVar55;
              }
              iVar55 = iVar61;
              fVar34 = fVar35;
              uVar27 = uVar27 + 1;
            } while (uVar20 != uVar27);
          }
          *(long *)((long)param_5 + uVar25 * 8) = (long)iVar55;
          uVar25 = uVar25 + 1;
          lVar26 = lVar26 + uVar20 * 4;
        } while (uVar25 != uVar32);
      }
      else {
        pVar24 = (unkbyte9 *)(param_2 + 0x10);
        lVar26 = param_2;
        do {
          auVar56 = *(undefined1 (*) [16])(param_2 + uVar25 * uVar20 * 4);
          lVar31 = 4;
          auVar75._8_8_ = 0x300000002;
          auVar75._0_8_ = 0x100000000;
          uVar47 = 2;
          uVar48 = 0;
          uVar49 = 0;
          uVar50 = 0;
          uVar51 = 3;
          uVar52 = 0;
          uVar53 = 0;
          uVar54 = 0;
          uVar39 = 0;
          uVar40 = 0;
          uVar41 = 0;
          uVar42 = 0;
          uVar43 = 1;
          uVar44 = 0;
          uVar45 = 0;
          uVar46 = 0;
          pVar30 = pVar24;
          do {
            uVar12 = *(undefined8 *)((long)pVar30 + 8);
            iVar55 = CONCAT13(uVar42,CONCAT12(uVar41,CONCAT11(uVar40,uVar39))) + 4;
            uVar39 = (undefined1)iVar55;
            uVar40 = (undefined1)((uint)iVar55 >> 8);
            uVar41 = (undefined1)((uint)iVar55 >> 0x10);
            uVar42 = (undefined1)((uint)iVar55 >> 0x18);
            iVar61 = CONCAT13(uVar46,CONCAT12(uVar45,CONCAT11(uVar44,uVar43))) + 4;
            uVar43 = (undefined1)iVar61;
            uVar44 = (undefined1)((uint)iVar61 >> 8);
            uVar45 = (undefined1)((uint)iVar61 >> 0x10);
            uVar46 = (undefined1)((uint)iVar61 >> 0x18);
            iVar61 = CONCAT13(uVar50,CONCAT12(uVar49,CONCAT11(uVar48,uVar47))) + 4;
            uVar47 = (undefined1)iVar61;
            uVar48 = (undefined1)((uint)iVar61 >> 8);
            uVar49 = (undefined1)((uint)iVar61 >> 0x10);
            uVar50 = (undefined1)((uint)iVar61 >> 0x18);
            iVar61 = CONCAT13(uVar54,CONCAT12(uVar53,CONCAT11(uVar52,uVar51))) + 4;
            uVar51 = (undefined1)iVar61;
            uVar52 = (undefined1)((uint)iVar61 >> 8);
            uVar53 = (undefined1)((uint)iVar61 >> 0x10);
            uVar54 = (undefined1)((uint)iVar61 >> 0x18);
            lVar31 = lVar31 + 4;
            fVar34 = auVar56._0_4_;
            fVar35 = auVar56._4_4_;
            fVar65 = auVar56._8_4_;
            fVar70 = auVar56._12_4_;
            auVar13[9] = (char)((ulong)uVar12 >> 8);
            auVar13._0_9_ = *pVar30;
            auVar13[10] = (char)((ulong)uVar12 >> 0x10);
            auVar13[0xb] = (char)((ulong)uVar12 >> 0x18);
            auVar13[0xc] = (char)((ulong)uVar12 >> 0x20);
            auVar13[0xd] = (char)((ulong)uVar12 >> 0x28);
            auVar13[0xe] = (char)((ulong)uVar12 >> 0x30);
            auVar13[0xf] = (char)((ulong)uVar12 >> 0x38);
            auVar56 = NEON_fmax(auVar56,auVar13,4);
            auVar8[4] = uVar43;
            auVar8._0_4_ = iVar55;
            auVar8[5] = uVar44;
            auVar8[6] = uVar45;
            auVar8[7] = uVar46;
            auVar8[8] = uVar47;
            auVar8[9] = uVar48;
            auVar8[10] = uVar49;
            auVar8[0xb] = uVar50;
            auVar8[0xc] = uVar51;
            auVar8[0xd] = uVar52;
            auVar8[0xe] = uVar53;
            auVar8[0xf] = uVar54;
            auVar17._4_4_ = -(uint)(fVar35 < (float)((ulong)*(undefined8 *)pVar30 >> 0x20));
            auVar17._0_4_ = -(uint)(fVar34 < (float)*(undefined8 *)pVar30);
            auVar17._8_4_ = -(uint)(fVar65 < (float)uVar12);
            auVar17._12_4_ = -(uint)(fVar70 < (float)((ulong)uVar12 >> 0x20));
            auVar75 = auVar75 ^ (auVar75 ^ auVar8) & auVar17;
            pVar30 = pVar30 + 1;
          } while (lVar31 <= (long)(int)uVar3 + -4);
          fVar34 = (float)NEON_fmaxv(auVar56,4);
          iVar55 = -(uint)(auVar56._0_4_ == fVar34);
          iVar61 = -(uint)(auVar56._4_4_ == fVar34);
          iVar66 = -(uint)(auVar56._8_4_ == fVar34);
          iVar71 = -(uint)(auVar56._12_4_ == fVar34);
          bVar58 = (byte)((uint)iVar55 >> 8);
          bVar59 = (byte)((uint)iVar55 >> 0x10);
          bVar60 = (byte)((uint)iVar55 >> 0x18);
          bVar62 = (byte)((uint)iVar61 >> 8);
          bVar63 = (byte)((uint)iVar61 >> 0x10);
          bVar64 = (byte)((uint)iVar61 >> 0x18);
          bVar67 = (byte)((uint)iVar66 >> 8);
          bVar68 = (byte)((uint)iVar66 >> 0x10);
          bVar69 = (byte)((uint)iVar66 >> 0x18);
          bVar72 = (byte)((uint)iVar71 >> 8);
          bVar73 = (byte)((uint)iVar71 >> 0x10);
          bVar74 = (byte)((uint)iVar71 >> 0x18);
          uVar2 = CONCAT13(~bVar60,CONCAT12(~bVar59,CONCAT11(~bVar58,~(byte)iVar55))) & 0x7fffffff;
          uVar4 = CONCAT13(~bVar64,CONCAT12(~bVar63,CONCAT11(~bVar62,~(byte)iVar61))) & 0x7fffffff;
          uVar15 = CONCAT13(~bVar69,CONCAT12(~bVar68,CONCAT11(~bVar67,~(byte)iVar66))) & 0x7fffffff;
          uVar16 = CONCAT13(~bVar74,CONCAT12(~bVar73,CONCAT11(~bVar72,~(byte)iVar71))) & 0x7fffffff;
          auVar57[0] = (byte)uVar2 | auVar75[0] & (byte)iVar55;
          auVar57[1] = (byte)(uVar2 >> 8) | auVar75[1] & bVar58;
          auVar57[2] = (byte)(uVar2 >> 0x10) | auVar75[2] & bVar59;
          auVar57[3] = (byte)(uVar2 >> 0x18) | auVar75[3] & bVar60;
          auVar57[4] = (byte)uVar4 | auVar75[4] & (byte)iVar61;
          auVar57[5] = (byte)(uVar4 >> 8) | auVar75[5] & bVar62;
          auVar57[6] = (byte)(uVar4 >> 0x10) | auVar75[6] & bVar63;
          auVar57[7] = (byte)(uVar4 >> 0x18) | auVar75[7] & bVar64;
          auVar57[8] = (byte)uVar15 | auVar75[8] & (byte)iVar66;
          auVar57[9] = (byte)(uVar15 >> 8) | auVar75[9] & bVar67;
          auVar57[10] = (byte)(uVar15 >> 0x10) | auVar75[10] & bVar68;
          auVar57[0xb] = (byte)(uVar15 >> 0x18) | auVar75[0xb] & bVar69;
          auVar57[0xc] = (byte)uVar16 | auVar75[0xc] & (byte)iVar71;
          auVar57[0xd] = (byte)(uVar16 >> 8) | auVar75[0xd] & bVar72;
          auVar57[0xe] = (byte)(uVar16 >> 0x10) | auVar75[0xe] & bVar73;
          auVar57[0xf] = (byte)(uVar16 >> 0x18) | auVar75[0xf] & bVar74;
          iVar55 = NEON_sminv(auVar57,4);
          if ((int)(uVar20 & 0xfffffffc) < (int)uVar3) {
            uVar27 = uVar20 & 0xfffffffc;
            uVar39 = SUB41(fVar34,0);
            uVar40 = (char)((uint)fVar34 >> 8);
            uVar41 = (char)((uint)fVar34 >> 0x10);
            uVar42 = (char)((uint)fVar34 >> 0x18);
            do {
              fVar34 = *(float *)(lVar26 + uVar27 * 4);
              uVar43 = SUB41(fVar34,0);
              uVar44 = (char)((uint)fVar34 >> 8);
              uVar45 = (char)((uint)fVar34 >> 0x10);
              uVar46 = (char)((uint)fVar34 >> 0x18);
              iVar61 = (int)uVar27;
              if (fVar34 == (float)CONCAT13(uVar42,CONCAT12(uVar41,CONCAT11(uVar40,uVar39))) ||
                  fVar34 < (float)CONCAT13(uVar42,CONCAT12(uVar41,CONCAT11(uVar40,uVar39)))) {
                uVar43 = uVar39;
                uVar44 = uVar40;
                uVar45 = uVar41;
                uVar46 = uVar42;
                iVar61 = iVar55;
              }
              iVar55 = iVar61;
              uVar27 = uVar27 + 1;
              uVar39 = uVar43;
              uVar40 = uVar44;
              uVar41 = uVar45;
              uVar42 = uVar46;
            } while (uVar20 != uVar27);
          }
          *(long *)((long)param_5 + uVar25 * 8) = (long)iVar55;
          uVar25 = uVar25 + 1;
          pVar24 = (unkbyte9 *)((long)pVar24 + uVar20 * 4);
          lVar26 = lVar26 + uVar20 * 4;
        } while (uVar25 != uVar32);
      }
      goto LAB_00274ee8;
    }
    if (1 < (int)uVar3) {
      iVar55 = 0;
      uVar25 = 0;
      do {
        fVar34 = *(float *)(param_2 + (long)(int)(uVar3 * (int)uVar25) * 4);
        iVar61 = 0;
        uVar27 = 1;
        do {
          fVar35 = *(float *)(param_2 + (long)iVar55 * 4 + uVar27 * 4);
          iVar66 = (int)uVar27;
          if (fVar35 <= fVar34) {
            fVar35 = fVar34;
            iVar66 = iVar61;
          }
          iVar61 = iVar66;
          fVar34 = fVar35;
          uVar27 = uVar27 + 1;
        } while (uVar20 != uVar27);
        *(long *)((long)param_5 + uVar25 * 8) = (long)iVar61;
        uVar25 = uVar25 + 1;
        iVar55 = iVar55 + uVar3;
      } while (uVar25 != uVar32);
      goto LAB_00274ee8;
    }
  }
  local_60 = (undefined *)CONCAT44(uVar3,uVar32);
  memset(param_5,0,(ulong)uVar32 << 3);
LAB_00274ee8:
  if (*(long *)(lVar5 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

