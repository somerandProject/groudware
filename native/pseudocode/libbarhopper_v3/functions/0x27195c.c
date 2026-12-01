// rea decompile_all
// name: FUN_0027195c
// address: 0x27195c
// body: available
// range: 0x27195c-0x272013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x272010 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027195c(uint *param_1,long param_2,int *param_3,undefined8 param_4,void *param_5,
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
  undefined4 uVar20;
  ulong uVar21;
  code *pcVar22;
  uint *puVar23;
  undefined1 (*pauVar24) [16];
  unkbyte9 *pVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  uint *puVar30;
  unkbyte9 *pVar31;
  long lVar32;
  uint uVar33;
  int iVar34;
  float fVar35;
  float fVar36;
  int iVar37;
  int iVar38;
  int iVar39;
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
  undefined1 uVar55;
  int iVar56;
  undefined4 uVar57;
  byte bVar60;
  byte bVar61;
  int iVar63;
  byte bVar64;
  byte bVar65;
  byte bVar69;
  byte bVar70;
  float fVar67;
  byte bVar74;
  byte bVar75;
  float fVar72;
  undefined1 auVar58 [16];
  byte bVar62;
  byte bVar66;
  int iVar68;
  byte bVar71;
  int iVar73;
  byte bVar76;
  undefined1 auVar59 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined8 local_60;
  long *local_40;
  long local_28;
  
  lVar5 = tpidr_el0;
  local_28 = *(long *)(lVar5 + 0x28);
  uVar4 = *param_1;
  puVar23 = *(uint **)(param_1 + 2);
  uVar2 = (uVar4 & *param_3 >> 0x1f) + *param_3;
  puVar30 = puVar23;
  if ((int)uVar4 < 6) {
    puVar30 = param_1 + 2;
  }
  uVar3 = *(uint *)((long)puVar30 +
                   (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2));
  uVar21 = (ulong)uVar3;
  if ((int)uVar2 < 1) {
    uVar33 = 1;
  }
  else {
    uVar26 = (ulong)uVar2;
    if ((int)uVar4 < 6) {
      if (uVar2 < 8) {
        uVar29 = 0;
        uVar33 = 1;
      }
      else {
        uVar29 = uVar26 & 0xfffffff8;
        pauVar24 = (undefined1 (*) [16])(param_1 + 6);
        iVar56 = 1;
        iVar63 = 1;
        iVar68 = 1;
        iVar73 = 1;
        iVar34 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        uVar28 = uVar29;
        do {
          pauVar1 = pauVar24 + -1;
          pauVar19 = pauVar24 + -1;
          auVar58 = *pauVar24;
          uVar28 = uVar28 - 8;
          pauVar24 = pauVar24 + 2;
          iVar56 = (int)*(undefined8 *)*pauVar1 * iVar56;
          iVar63 = (int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * iVar63;
          iVar68 = (int)*(undefined8 *)((long)*pauVar19 + 8) * iVar68;
          iVar73 = (int)((ulong)*(undefined8 *)((long)*pauVar19 + 8) >> 0x20) * iVar73;
          iVar34 = auVar58._0_4_ * iVar34;
          iVar37 = auVar58._4_4_ * iVar37;
          iVar38 = auVar58._8_4_ * iVar38;
          iVar39 = auVar58._12_4_ * iVar39;
        } while (uVar28 != 0);
        uVar33 = iVar34 * iVar56 * iVar38 * iVar68 * iVar37 * iVar63 * iVar39 * iVar73;
        if (uVar29 == uVar26) goto LAB_00271ab4;
      }
      lVar27 = uVar26 - uVar29;
      puVar30 = param_1 + uVar29 + 2;
      do {
        lVar27 = lVar27 + -1;
        uVar33 = *puVar30 * uVar33;
        puVar30 = puVar30 + 1;
      } while (lVar27 != 0);
    }
    else {
      if (uVar2 < 8) {
        uVar29 = 0;
        uVar33 = 1;
      }
      else {
        uVar29 = uVar26 & 0xfffffff8;
        pauVar24 = (undefined1 (*) [16])(puVar23 + 4);
        iVar56 = 1;
        iVar63 = 1;
        iVar68 = 1;
        iVar73 = 1;
        iVar34 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        uVar28 = uVar29;
        do {
          pauVar1 = pauVar24 + -1;
          pauVar19 = pauVar24 + -1;
          auVar58 = *pauVar24;
          uVar28 = uVar28 - 8;
          pauVar24 = pauVar24 + 2;
          iVar56 = (int)*(undefined8 *)*pauVar1 * iVar56;
          iVar63 = (int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * iVar63;
          iVar68 = (int)*(undefined8 *)((long)*pauVar19 + 8) * iVar68;
          iVar73 = (int)((ulong)*(undefined8 *)((long)*pauVar19 + 8) >> 0x20) * iVar73;
          iVar34 = auVar58._0_4_ * iVar34;
          iVar37 = auVar58._4_4_ * iVar37;
          iVar38 = auVar58._8_4_ * iVar38;
          iVar39 = auVar58._12_4_ * iVar39;
        } while (uVar28 != 0);
        uVar33 = iVar34 * iVar56 * iVar38 * iVar68 * iVar37 * iVar63 * iVar39 * iVar73;
        if (uVar29 == uVar26) goto LAB_00271ab4;
      }
      lVar27 = uVar26 - uVar29;
      puVar30 = puVar23 + uVar29;
      do {
        lVar27 = lVar27 + -1;
        uVar33 = *puVar30 * uVar33;
        puVar30 = puVar30 + 1;
      } while (lVar27 != 0);
    }
  }
LAB_00271ab4:
  if ((int)(uVar2 + 1) < (int)uVar4) {
    lVar27 = (long)(int)(uVar2 + 1);
    if ((int)uVar4 < 6) {
      uVar26 = (int)uVar4 - lVar27;
      if (uVar26 < 8) {
        iVar56 = 1;
        lVar32 = lVar27;
      }
      else {
        uVar29 = uVar26 & 0xfffffffffffffff8;
        iVar56 = 1;
        iVar63 = 1;
        iVar68 = 1;
        iVar73 = 1;
        lVar32 = uVar29 + lVar27;
        pauVar24 = (undefined1 (*) [16])(param_1 + lVar27 + 6);
        iVar34 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        uVar28 = uVar29;
        do {
          pauVar1 = pauVar24 + -1;
          pauVar19 = pauVar24 + -1;
          auVar58 = *pauVar24;
          uVar28 = uVar28 - 8;
          pauVar24 = pauVar24 + 2;
          iVar56 = (int)*(undefined8 *)*pauVar1 * iVar56;
          iVar63 = (int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * iVar63;
          iVar68 = (int)*(undefined8 *)((long)*pauVar19 + 8) * iVar68;
          iVar73 = (int)((ulong)*(undefined8 *)((long)*pauVar19 + 8) >> 0x20) * iVar73;
          iVar34 = auVar58._0_4_ * iVar34;
          iVar37 = auVar58._4_4_ * iVar37;
          iVar38 = auVar58._8_4_ * iVar38;
          iVar39 = auVar58._12_4_ * iVar39;
        } while (uVar28 != 0);
        iVar56 = iVar34 * iVar56 * iVar38 * iVar68 * iVar37 * iVar63 * iVar39 * iVar73;
        if (uVar26 == uVar29) goto LAB_00271bcc;
      }
      do {
        lVar27 = lVar32 + 1;
        iVar56 = param_1[lVar32 + 2] * iVar56;
        lVar32 = lVar27;
      } while (lVar27 < (int)uVar4);
    }
    else {
      uVar26 = (ulong)uVar4 - lVar27;
      if (uVar26 < 8) {
        iVar56 = 1;
        lVar32 = lVar27;
      }
      else {
        uVar29 = uVar26 & 0xfffffffffffffff8;
        iVar56 = 1;
        iVar63 = 1;
        iVar68 = 1;
        iVar73 = 1;
        lVar32 = uVar29 + lVar27;
        pauVar24 = (undefined1 (*) [16])(puVar23 + lVar27 + 4);
        iVar34 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        uVar28 = uVar29;
        do {
          pauVar1 = pauVar24 + -1;
          pauVar19 = pauVar24 + -1;
          auVar58 = *pauVar24;
          uVar28 = uVar28 - 8;
          pauVar24 = pauVar24 + 2;
          iVar56 = (int)*(undefined8 *)*pauVar1 * iVar56;
          iVar63 = (int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * iVar63;
          iVar68 = (int)*(undefined8 *)((long)*pauVar19 + 8) * iVar68;
          iVar73 = (int)((ulong)*(undefined8 *)((long)*pauVar19 + 8) >> 0x20) * iVar73;
          iVar34 = auVar58._0_4_ * iVar34;
          iVar37 = auVar58._4_4_ * iVar37;
          iVar38 = auVar58._8_4_ * iVar38;
          iVar39 = auVar58._12_4_ * iVar39;
        } while (uVar28 != 0);
        iVar56 = iVar34 * iVar56 * iVar38 * iVar68 * iVar37 * iVar63 * iVar39 * iVar73;
        if (uVar26 == uVar29) goto LAB_00271bcc;
      }
      do {
        puVar30 = puVar23 + lVar32;
        lVar32 = lVar32 + 1;
        iVar56 = *puVar30 * iVar56;
      } while (lVar32 < (long)(ulong)uVar4);
    }
LAB_00271bcc:
    if (iVar56 != 1) {
      local_60 = &DAT_00495a48;
      if ((param_6 & 1) == 0) {
        local_60 = &DAT_00495a90;
      }
      local_60 = local_60 + 0x10;
      local_40 = &local_60;
      FUN_002750cc();
      if (&local_60 == local_40) {
        pcVar22 = *(code **)(*local_40 + 0x20);
      }
      else {
        if (local_40 == (long *)0x0) goto LAB_00271e60;
        pcVar22 = *(code **)(*local_40 + 0x28);
      }
      (*pcVar22)();
      goto LAB_00271e60;
    }
  }
  if ((param_6 & 1) == 0) {
    local_60 = (undefined *)CONCAT44(uVar3,uVar33);
    if ((int)uVar33 < 1) goto LAB_00271e60;
    if (3 < (int)uVar3) {
      uVar26 = 0;
      if ((int)uVar3 < 8) {
        lVar27 = param_2;
        do {
          pVar25 = (unkbyte9 *)(param_2 + uVar26 * uVar21 * 4);
          uVar12 = *(undefined8 *)((long)pVar25 + 8);
          auVar9[9] = (char)((ulong)uVar12 >> 8);
          auVar9._0_9_ = *pVar25;
          auVar9[10] = (char)((ulong)uVar12 >> 0x10);
          auVar9[0xb] = (char)((ulong)uVar12 >> 0x18);
          auVar9[0xc] = (char)((ulong)uVar12 >> 0x20);
          auVar9[0xd] = (char)((ulong)uVar12 >> 0x28);
          auVar9[0xe] = (char)((ulong)uVar12 >> 0x30);
          auVar9[0xf] = (char)((ulong)uVar12 >> 0x38);
          fVar35 = (float)NEON_fminv(auVar9,4);
          iVar56 = -(uint)((float)*(undefined8 *)pVar25 == fVar35);
          iVar63 = -(uint)((float)((ulong)*(undefined8 *)pVar25 >> 0x20) == fVar35);
          iVar68 = -(uint)((float)uVar12 == fVar35);
          iVar73 = -(uint)((float)((ulong)uVar12 >> 0x20) == fVar35);
          auVar10[8] = ~(byte)iVar68 | (byte)iVar68 & 2;
          auVar10._0_8_ =
               CONCAT17(~(byte)((uint)iVar63 >> 0x18),
                        CONCAT16(~(byte)((uint)iVar63 >> 0x10),
                                 CONCAT15(~(byte)((uint)iVar63 >> 8),
                                          CONCAT14(~(byte)iVar63 | (byte)iVar63 & 1,
                                                   CONCAT13(~(byte)((uint)iVar56 >> 0x18),
                                                            CONCAT12(~(byte)((uint)iVar56 >> 0x10),
                                                                     CONCAT11(~(byte)((uint)iVar56
                                                                                     >> 8),
                                                                              ~(byte)iVar56))))))) &
               0x7fffffff7fffffff;
          auVar10[9] = ~(byte)((uint)iVar68 >> 8);
          auVar10[10] = ~(byte)((uint)iVar68 >> 0x10);
          auVar10[0xb] = ~(byte)((uint)iVar68 >> 0x18) & 0x7f;
          auVar10[0xc] = ~(byte)iVar73 | (byte)iVar73 & 3;
          auVar10[0xd] = ~(byte)((uint)iVar73 >> 8);
          auVar10[0xe] = ~(byte)((uint)iVar73 >> 0x10);
          auVar10[0xf] = ~(byte)((uint)iVar73 >> 0x18) & 0x7f;
          uVar57 = NEON_sminv(auVar10,4);
          if (4 < (int)uVar3) {
            uVar28 = 4;
            do {
              fVar36 = *(float *)(lVar27 + uVar28 * 4);
              uVar20 = (int)uVar28;
              if (fVar35 <= fVar36) {
                fVar36 = fVar35;
                uVar20 = uVar57;
              }
              uVar57 = uVar20;
              fVar35 = fVar36;
              uVar28 = uVar28 + 1;
            } while (uVar21 != uVar28);
          }
          *(undefined4 *)((long)param_5 + uVar26 * 4) = uVar57;
          uVar26 = uVar26 + 1;
          lVar27 = lVar27 + uVar21 * 4;
        } while (uVar26 != uVar33);
      }
      else {
        pVar25 = (unkbyte9 *)(param_2 + 0x10);
        lVar27 = param_2;
        do {
          auVar58 = *(undefined1 (*) [16])(param_2 + uVar26 * uVar21 * 4);
          lVar32 = 4;
          auVar78._8_8_ = 0x300000002;
          auVar78._0_8_ = 0x100000000;
          uVar48 = 2;
          uVar49 = 0;
          uVar50 = 0;
          uVar51 = 0;
          uVar52 = 3;
          uVar53 = 0;
          uVar54 = 0;
          uVar55 = 0;
          uVar40 = 0;
          uVar41 = 0;
          uVar42 = 0;
          uVar43 = 0;
          uVar44 = 1;
          uVar45 = 0;
          uVar46 = 0;
          uVar47 = 0;
          pVar31 = pVar25;
          do {
            uVar12 = *(undefined8 *)((long)pVar31 + 8);
            iVar56 = CONCAT13(uVar43,CONCAT12(uVar42,CONCAT11(uVar41,uVar40))) + 4;
            uVar40 = (undefined1)iVar56;
            uVar41 = (undefined1)((uint)iVar56 >> 8);
            uVar42 = (undefined1)((uint)iVar56 >> 0x10);
            uVar43 = (undefined1)((uint)iVar56 >> 0x18);
            iVar63 = CONCAT13(uVar47,CONCAT12(uVar46,CONCAT11(uVar45,uVar44))) + 4;
            uVar44 = (undefined1)iVar63;
            uVar45 = (undefined1)((uint)iVar63 >> 8);
            uVar46 = (undefined1)((uint)iVar63 >> 0x10);
            uVar47 = (undefined1)((uint)iVar63 >> 0x18);
            iVar63 = CONCAT13(uVar51,CONCAT12(uVar50,CONCAT11(uVar49,uVar48))) + 4;
            uVar48 = (undefined1)iVar63;
            uVar49 = (undefined1)((uint)iVar63 >> 8);
            uVar50 = (undefined1)((uint)iVar63 >> 0x10);
            uVar51 = (undefined1)((uint)iVar63 >> 0x18);
            iVar63 = CONCAT13(uVar55,CONCAT12(uVar54,CONCAT11(uVar53,uVar52))) + 4;
            uVar52 = (undefined1)iVar63;
            uVar53 = (undefined1)((uint)iVar63 >> 8);
            uVar54 = (undefined1)((uint)iVar63 >> 0x10);
            uVar55 = (undefined1)((uint)iVar63 >> 0x18);
            lVar32 = lVar32 + 4;
            fVar35 = auVar58._0_4_;
            fVar36 = auVar58._4_4_;
            fVar67 = auVar58._8_4_;
            fVar72 = auVar58._12_4_;
            auVar14[9] = (char)((ulong)uVar12 >> 8);
            auVar14._0_9_ = *pVar31;
            auVar14[10] = (char)((ulong)uVar12 >> 0x10);
            auVar14[0xb] = (char)((ulong)uVar12 >> 0x18);
            auVar14[0xc] = (char)((ulong)uVar12 >> 0x20);
            auVar14[0xd] = (char)((ulong)uVar12 >> 0x28);
            auVar14[0xe] = (char)((ulong)uVar12 >> 0x30);
            auVar14[0xf] = (char)((ulong)uVar12 >> 0x38);
            auVar58 = NEON_fmin(auVar58,auVar14,4);
            auVar11[4] = uVar44;
            auVar11._0_4_ = iVar56;
            auVar11[5] = uVar45;
            auVar11[6] = uVar46;
            auVar11[7] = uVar47;
            auVar11[8] = uVar48;
            auVar11[9] = uVar49;
            auVar11[10] = uVar50;
            auVar11[0xb] = uVar51;
            auVar11[0xc] = uVar52;
            auVar11[0xd] = uVar53;
            auVar11[0xe] = uVar54;
            auVar11[0xf] = uVar55;
            auVar18._4_4_ = -(uint)((float)((ulong)*(undefined8 *)pVar31 >> 0x20) < fVar36);
            auVar18._0_4_ = -(uint)((float)*(undefined8 *)pVar31 < fVar35);
            auVar18._8_4_ = -(uint)((float)uVar12 < fVar67);
            auVar18._12_4_ = -(uint)((float)((ulong)uVar12 >> 0x20) < fVar72);
            auVar78 = auVar78 ^ (auVar78 ^ auVar11) & auVar18;
            pVar31 = pVar31 + 1;
          } while (lVar32 <= (long)(int)uVar3 + -4);
          fVar35 = (float)NEON_fminv(auVar58,4);
          iVar56 = -(uint)(auVar58._0_4_ == fVar35);
          iVar63 = -(uint)(auVar58._4_4_ == fVar35);
          iVar68 = -(uint)(auVar58._8_4_ == fVar35);
          iVar73 = -(uint)(auVar58._12_4_ == fVar35);
          bVar60 = (byte)((uint)iVar56 >> 8);
          bVar61 = (byte)((uint)iVar56 >> 0x10);
          bVar62 = (byte)((uint)iVar56 >> 0x18);
          bVar64 = (byte)((uint)iVar63 >> 8);
          bVar65 = (byte)((uint)iVar63 >> 0x10);
          bVar66 = (byte)((uint)iVar63 >> 0x18);
          bVar69 = (byte)((uint)iVar68 >> 8);
          bVar70 = (byte)((uint)iVar68 >> 0x10);
          bVar71 = (byte)((uint)iVar68 >> 0x18);
          bVar74 = (byte)((uint)iVar73 >> 8);
          bVar75 = (byte)((uint)iVar73 >> 0x10);
          bVar76 = (byte)((uint)iVar73 >> 0x18);
          uVar2 = CONCAT13(~bVar62,CONCAT12(~bVar61,CONCAT11(~bVar60,~(byte)iVar56))) & 0x7fffffff;
          uVar4 = CONCAT13(~bVar66,CONCAT12(~bVar65,CONCAT11(~bVar64,~(byte)iVar63))) & 0x7fffffff;
          uVar15 = CONCAT13(~bVar71,CONCAT12(~bVar70,CONCAT11(~bVar69,~(byte)iVar68))) & 0x7fffffff;
          uVar16 = CONCAT13(~bVar76,CONCAT12(~bVar75,CONCAT11(~bVar74,~(byte)iVar73))) & 0x7fffffff;
          auVar58[0] = (byte)uVar2 | auVar78[0] & (byte)iVar56;
          auVar58[1] = (byte)(uVar2 >> 8) | auVar78[1] & bVar60;
          auVar58[2] = (byte)(uVar2 >> 0x10) | auVar78[2] & bVar61;
          auVar58[3] = (byte)(uVar2 >> 0x18) | auVar78[3] & bVar62;
          auVar58[4] = (byte)uVar4 | auVar78[4] & (byte)iVar63;
          auVar58[5] = (byte)(uVar4 >> 8) | auVar78[5] & bVar64;
          auVar58[6] = (byte)(uVar4 >> 0x10) | auVar78[6] & bVar65;
          auVar58[7] = (byte)(uVar4 >> 0x18) | auVar78[7] & bVar66;
          auVar58[8] = (byte)uVar15 | auVar78[8] & (byte)iVar68;
          auVar58[9] = (byte)(uVar15 >> 8) | auVar78[9] & bVar69;
          auVar58[10] = (byte)(uVar15 >> 0x10) | auVar78[10] & bVar70;
          auVar58[0xb] = (byte)(uVar15 >> 0x18) | auVar78[0xb] & bVar71;
          auVar58[0xc] = (byte)uVar16 | auVar78[0xc] & (byte)iVar73;
          auVar58[0xd] = (byte)(uVar16 >> 8) | auVar78[0xd] & bVar74;
          auVar58[0xe] = (byte)(uVar16 >> 0x10) | auVar78[0xe] & bVar75;
          auVar58[0xf] = (byte)(uVar16 >> 0x18) | auVar78[0xf] & bVar76;
          uVar57 = NEON_sminv(auVar58,4);
          if ((int)(uVar21 & 0xfffffffc) < (int)uVar3) {
            uVar28 = uVar21 & 0xfffffffc;
            uVar40 = SUB41(fVar35,0);
            uVar41 = (char)((uint)fVar35 >> 8);
            uVar42 = (char)((uint)fVar35 >> 0x10);
            uVar43 = (char)((uint)fVar35 >> 0x18);
            do {
              fVar35 = *(float *)(lVar27 + uVar28 * 4);
              uVar44 = SUB41(fVar35,0);
              uVar45 = (char)((uint)fVar35 >> 8);
              uVar46 = (char)((uint)fVar35 >> 0x10);
              uVar47 = (char)((uint)fVar35 >> 0x18);
              uVar20 = (int)uVar28;
              if ((float)CONCAT13(uVar43,CONCAT12(uVar42,CONCAT11(uVar41,uVar40))) <= fVar35) {
                uVar44 = uVar40;
                uVar45 = uVar41;
                uVar46 = uVar42;
                uVar47 = uVar43;
                uVar20 = uVar57;
              }
              uVar57 = uVar20;
              uVar28 = uVar28 + 1;
              uVar40 = uVar44;
              uVar41 = uVar45;
              uVar42 = uVar46;
              uVar43 = uVar47;
            } while (uVar21 != uVar28);
          }
          *(undefined4 *)((long)param_5 + uVar26 * 4) = uVar57;
          uVar26 = uVar26 + 1;
          pVar25 = (unkbyte9 *)((long)pVar25 + uVar21 * 4);
          lVar27 = lVar27 + uVar21 * 4;
        } while (uVar26 != uVar33);
      }
      goto LAB_00271e60;
    }
    if (1 < (int)uVar3) {
      iVar56 = 0;
      uVar26 = 0;
      do {
        fVar35 = *(float *)(param_2 + (long)(int)(uVar3 * (int)uVar26) * 4);
        uVar57 = 0;
        uVar28 = 1;
        do {
          fVar36 = *(float *)(param_2 + (long)iVar56 * 4 + uVar28 * 4);
          uVar20 = (int)uVar28;
          if (fVar35 <= fVar36) {
            fVar36 = fVar35;
            uVar20 = uVar57;
          }
          uVar57 = uVar20;
          fVar35 = fVar36;
          uVar28 = uVar28 + 1;
        } while (uVar21 != uVar28);
        *(undefined4 *)((long)param_5 + uVar26 * 4) = uVar57;
        uVar26 = uVar26 + 1;
        iVar56 = iVar56 + uVar3;
      } while (uVar26 != uVar33);
      goto LAB_00271e60;
    }
  }
  else {
    local_60 = (undefined *)CONCAT44(uVar3,uVar33);
    if ((int)uVar33 < 1) goto LAB_00271e60;
    if (3 < (int)uVar3) {
      uVar26 = 0;
      if ((int)uVar3 < 8) {
        lVar27 = param_2;
        do {
          pVar25 = (unkbyte9 *)(param_2 + uVar26 * uVar21 * 4);
          uVar12 = *(undefined8 *)((long)pVar25 + 8);
          auVar6[9] = (char)((ulong)uVar12 >> 8);
          auVar6._0_9_ = *pVar25;
          auVar6[10] = (char)((ulong)uVar12 >> 0x10);
          auVar6[0xb] = (char)((ulong)uVar12 >> 0x18);
          auVar6[0xc] = (char)((ulong)uVar12 >> 0x20);
          auVar6[0xd] = (char)((ulong)uVar12 >> 0x28);
          auVar6[0xe] = (char)((ulong)uVar12 >> 0x30);
          auVar6[0xf] = (char)((ulong)uVar12 >> 0x38);
          fVar35 = (float)NEON_fmaxv(auVar6,4);
          iVar56 = -(uint)((float)*(undefined8 *)pVar25 == fVar35);
          iVar63 = -(uint)((float)((ulong)*(undefined8 *)pVar25 >> 0x20) == fVar35);
          iVar68 = -(uint)((float)uVar12 == fVar35);
          iVar73 = -(uint)((float)((ulong)uVar12 >> 0x20) == fVar35);
          auVar7[8] = ~(byte)iVar68 | (byte)iVar68 & 2;
          auVar7._0_8_ = CONCAT17(~(byte)((uint)iVar63 >> 0x18),
                                  CONCAT16(~(byte)((uint)iVar63 >> 0x10),
                                           CONCAT15(~(byte)((uint)iVar63 >> 8),
                                                    CONCAT14(~(byte)iVar63 | (byte)iVar63 & 1,
                                                             CONCAT13(~(byte)((uint)iVar56 >> 0x18),
                                                                      CONCAT12(~(byte)((uint)iVar56
                                                                                      >> 0x10),
                                                                               CONCAT11(~(byte)((
                                                  uint)iVar56 >> 8),~(byte)iVar56))))))) &
                         0x7fffffff7fffffff;
          auVar7[9] = ~(byte)((uint)iVar68 >> 8);
          auVar7[10] = ~(byte)((uint)iVar68 >> 0x10);
          auVar7[0xb] = ~(byte)((uint)iVar68 >> 0x18) & 0x7f;
          auVar7[0xc] = ~(byte)iVar73 | (byte)iVar73 & 3;
          auVar7[0xd] = ~(byte)((uint)iVar73 >> 8);
          auVar7[0xe] = ~(byte)((uint)iVar73 >> 0x10);
          auVar7[0xf] = ~(byte)((uint)iVar73 >> 0x18) & 0x7f;
          uVar57 = NEON_sminv(auVar7,4);
          if (4 < (int)uVar3) {
            uVar28 = 4;
            do {
              fVar36 = *(float *)(lVar27 + uVar28 * 4);
              uVar20 = (int)uVar28;
              if (fVar36 <= fVar35) {
                fVar36 = fVar35;
                uVar20 = uVar57;
              }
              uVar57 = uVar20;
              fVar35 = fVar36;
              uVar28 = uVar28 + 1;
            } while (uVar21 != uVar28);
          }
          *(undefined4 *)((long)param_5 + uVar26 * 4) = uVar57;
          uVar26 = uVar26 + 1;
          lVar27 = lVar27 + uVar21 * 4;
        } while (uVar26 != uVar33);
      }
      else {
        pVar25 = (unkbyte9 *)(param_2 + 0x10);
        lVar27 = param_2;
        do {
          auVar58 = *(undefined1 (*) [16])(param_2 + uVar26 * uVar21 * 4);
          lVar32 = 4;
          auVar77._8_8_ = 0x300000002;
          auVar77._0_8_ = 0x100000000;
          uVar48 = 2;
          uVar49 = 0;
          uVar50 = 0;
          uVar51 = 0;
          uVar52 = 3;
          uVar53 = 0;
          uVar54 = 0;
          uVar55 = 0;
          uVar40 = 0;
          uVar41 = 0;
          uVar42 = 0;
          uVar43 = 0;
          uVar44 = 1;
          uVar45 = 0;
          uVar46 = 0;
          uVar47 = 0;
          pVar31 = pVar25;
          do {
            uVar12 = *(undefined8 *)((long)pVar31 + 8);
            iVar56 = CONCAT13(uVar43,CONCAT12(uVar42,CONCAT11(uVar41,uVar40))) + 4;
            uVar40 = (undefined1)iVar56;
            uVar41 = (undefined1)((uint)iVar56 >> 8);
            uVar42 = (undefined1)((uint)iVar56 >> 0x10);
            uVar43 = (undefined1)((uint)iVar56 >> 0x18);
            iVar63 = CONCAT13(uVar47,CONCAT12(uVar46,CONCAT11(uVar45,uVar44))) + 4;
            uVar44 = (undefined1)iVar63;
            uVar45 = (undefined1)((uint)iVar63 >> 8);
            uVar46 = (undefined1)((uint)iVar63 >> 0x10);
            uVar47 = (undefined1)((uint)iVar63 >> 0x18);
            iVar63 = CONCAT13(uVar51,CONCAT12(uVar50,CONCAT11(uVar49,uVar48))) + 4;
            uVar48 = (undefined1)iVar63;
            uVar49 = (undefined1)((uint)iVar63 >> 8);
            uVar50 = (undefined1)((uint)iVar63 >> 0x10);
            uVar51 = (undefined1)((uint)iVar63 >> 0x18);
            iVar63 = CONCAT13(uVar55,CONCAT12(uVar54,CONCAT11(uVar53,uVar52))) + 4;
            uVar52 = (undefined1)iVar63;
            uVar53 = (undefined1)((uint)iVar63 >> 8);
            uVar54 = (undefined1)((uint)iVar63 >> 0x10);
            uVar55 = (undefined1)((uint)iVar63 >> 0x18);
            lVar32 = lVar32 + 4;
            fVar35 = auVar58._0_4_;
            fVar36 = auVar58._4_4_;
            fVar67 = auVar58._8_4_;
            fVar72 = auVar58._12_4_;
            auVar13[9] = (char)((ulong)uVar12 >> 8);
            auVar13._0_9_ = *pVar31;
            auVar13[10] = (char)((ulong)uVar12 >> 0x10);
            auVar13[0xb] = (char)((ulong)uVar12 >> 0x18);
            auVar13[0xc] = (char)((ulong)uVar12 >> 0x20);
            auVar13[0xd] = (char)((ulong)uVar12 >> 0x28);
            auVar13[0xe] = (char)((ulong)uVar12 >> 0x30);
            auVar13[0xf] = (char)((ulong)uVar12 >> 0x38);
            auVar58 = NEON_fmax(auVar58,auVar13,4);
            auVar8[4] = uVar44;
            auVar8._0_4_ = iVar56;
            auVar8[5] = uVar45;
            auVar8[6] = uVar46;
            auVar8[7] = uVar47;
            auVar8[8] = uVar48;
            auVar8[9] = uVar49;
            auVar8[10] = uVar50;
            auVar8[0xb] = uVar51;
            auVar8[0xc] = uVar52;
            auVar8[0xd] = uVar53;
            auVar8[0xe] = uVar54;
            auVar8[0xf] = uVar55;
            auVar17._4_4_ = -(uint)(fVar36 < (float)((ulong)*(undefined8 *)pVar31 >> 0x20));
            auVar17._0_4_ = -(uint)(fVar35 < (float)*(undefined8 *)pVar31);
            auVar17._8_4_ = -(uint)(fVar67 < (float)uVar12);
            auVar17._12_4_ = -(uint)(fVar72 < (float)((ulong)uVar12 >> 0x20));
            auVar77 = auVar77 ^ (auVar77 ^ auVar8) & auVar17;
            pVar31 = pVar31 + 1;
          } while (lVar32 <= (long)(int)uVar3 + -4);
          fVar35 = (float)NEON_fmaxv(auVar58,4);
          iVar56 = -(uint)(auVar58._0_4_ == fVar35);
          iVar63 = -(uint)(auVar58._4_4_ == fVar35);
          iVar68 = -(uint)(auVar58._8_4_ == fVar35);
          iVar73 = -(uint)(auVar58._12_4_ == fVar35);
          bVar60 = (byte)((uint)iVar56 >> 8);
          bVar61 = (byte)((uint)iVar56 >> 0x10);
          bVar62 = (byte)((uint)iVar56 >> 0x18);
          bVar64 = (byte)((uint)iVar63 >> 8);
          bVar65 = (byte)((uint)iVar63 >> 0x10);
          bVar66 = (byte)((uint)iVar63 >> 0x18);
          bVar69 = (byte)((uint)iVar68 >> 8);
          bVar70 = (byte)((uint)iVar68 >> 0x10);
          bVar71 = (byte)((uint)iVar68 >> 0x18);
          bVar74 = (byte)((uint)iVar73 >> 8);
          bVar75 = (byte)((uint)iVar73 >> 0x10);
          bVar76 = (byte)((uint)iVar73 >> 0x18);
          uVar2 = CONCAT13(~bVar62,CONCAT12(~bVar61,CONCAT11(~bVar60,~(byte)iVar56))) & 0x7fffffff;
          uVar4 = CONCAT13(~bVar66,CONCAT12(~bVar65,CONCAT11(~bVar64,~(byte)iVar63))) & 0x7fffffff;
          uVar15 = CONCAT13(~bVar71,CONCAT12(~bVar70,CONCAT11(~bVar69,~(byte)iVar68))) & 0x7fffffff;
          uVar16 = CONCAT13(~bVar76,CONCAT12(~bVar75,CONCAT11(~bVar74,~(byte)iVar73))) & 0x7fffffff;
          auVar59[0] = (byte)uVar2 | auVar77[0] & (byte)iVar56;
          auVar59[1] = (byte)(uVar2 >> 8) | auVar77[1] & bVar60;
          auVar59[2] = (byte)(uVar2 >> 0x10) | auVar77[2] & bVar61;
          auVar59[3] = (byte)(uVar2 >> 0x18) | auVar77[3] & bVar62;
          auVar59[4] = (byte)uVar4 | auVar77[4] & (byte)iVar63;
          auVar59[5] = (byte)(uVar4 >> 8) | auVar77[5] & bVar64;
          auVar59[6] = (byte)(uVar4 >> 0x10) | auVar77[6] & bVar65;
          auVar59[7] = (byte)(uVar4 >> 0x18) | auVar77[7] & bVar66;
          auVar59[8] = (byte)uVar15 | auVar77[8] & (byte)iVar68;
          auVar59[9] = (byte)(uVar15 >> 8) | auVar77[9] & bVar69;
          auVar59[10] = (byte)(uVar15 >> 0x10) | auVar77[10] & bVar70;
          auVar59[0xb] = (byte)(uVar15 >> 0x18) | auVar77[0xb] & bVar71;
          auVar59[0xc] = (byte)uVar16 | auVar77[0xc] & (byte)iVar73;
          auVar59[0xd] = (byte)(uVar16 >> 8) | auVar77[0xd] & bVar74;
          auVar59[0xe] = (byte)(uVar16 >> 0x10) | auVar77[0xe] & bVar75;
          auVar59[0xf] = (byte)(uVar16 >> 0x18) | auVar77[0xf] & bVar76;
          uVar57 = NEON_sminv(auVar59,4);
          if ((int)(uVar21 & 0xfffffffc) < (int)uVar3) {
            uVar28 = uVar21 & 0xfffffffc;
            uVar40 = SUB41(fVar35,0);
            uVar41 = (char)((uint)fVar35 >> 8);
            uVar42 = (char)((uint)fVar35 >> 0x10);
            uVar43 = (char)((uint)fVar35 >> 0x18);
            do {
              fVar35 = *(float *)(lVar27 + uVar28 * 4);
              uVar44 = SUB41(fVar35,0);
              uVar45 = (char)((uint)fVar35 >> 8);
              uVar46 = (char)((uint)fVar35 >> 0x10);
              uVar47 = (char)((uint)fVar35 >> 0x18);
              uVar20 = (int)uVar28;
              if (fVar35 == (float)CONCAT13(uVar43,CONCAT12(uVar42,CONCAT11(uVar41,uVar40))) ||
                  fVar35 < (float)CONCAT13(uVar43,CONCAT12(uVar42,CONCAT11(uVar41,uVar40)))) {
                uVar44 = uVar40;
                uVar45 = uVar41;
                uVar46 = uVar42;
                uVar47 = uVar43;
                uVar20 = uVar57;
              }
              uVar57 = uVar20;
              uVar28 = uVar28 + 1;
              uVar40 = uVar44;
              uVar41 = uVar45;
              uVar42 = uVar46;
              uVar43 = uVar47;
            } while (uVar21 != uVar28);
          }
          *(undefined4 *)((long)param_5 + uVar26 * 4) = uVar57;
          uVar26 = uVar26 + 1;
          pVar25 = (unkbyte9 *)((long)pVar25 + uVar21 * 4);
          lVar27 = lVar27 + uVar21 * 4;
        } while (uVar26 != uVar33);
      }
      goto LAB_00271e60;
    }
    if (1 < (int)uVar3) {
      iVar56 = 0;
      uVar26 = 0;
      do {
        fVar35 = *(float *)(param_2 + (long)(int)(uVar3 * (int)uVar26) * 4);
        uVar57 = 0;
        uVar28 = 1;
        do {
          fVar36 = *(float *)(param_2 + (long)iVar56 * 4 + uVar28 * 4);
          uVar20 = (int)uVar28;
          if (fVar36 <= fVar35) {
            fVar36 = fVar35;
            uVar20 = uVar57;
          }
          uVar57 = uVar20;
          fVar35 = fVar36;
          uVar28 = uVar28 + 1;
        } while (uVar21 != uVar28);
        *(undefined4 *)((long)param_5 + uVar26 * 4) = uVar57;
        uVar26 = uVar26 + 1;
        iVar56 = iVar56 + uVar3;
      } while (uVar26 != uVar33);
      goto LAB_00271e60;
    }
  }
  local_60 = (undefined *)CONCAT44(uVar3,uVar33);
  memset(param_5,0,(ulong)uVar33 << 2);
LAB_00271e60:
  if (*(long *)(lVar5 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

