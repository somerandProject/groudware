// rea decompile_all
// name: FUN_002ae0d4
// address: 0x2ae0d4
// body: available
// range: 0x2ae0d4-0x2aeb9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ae0d4(long param_1,long param_2,uint *param_3,undefined8 param_4,uint *param_5,
                 undefined8 param_6,uint *param_7,float *param_8,undefined8 param_9,
                 undefined8 param_10,uint *param_11,void *param_12,uint *param_13,
                 undefined8 param_14,undefined8 param_15)

{
  bool bVar1;
  void *pvVar2;
  float *pfVar3;
  uint uVar4;
  undefined8 *puVar5;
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
  undefined8 uVar18;
  undefined8 uVar19;
  uint *puVar20;
  long lVar21;
  void *pvVar22;
  uint uVar23;
  uint uVar24;
  float *pfVar25;
  float *pfVar26;
  ulong uVar27;
  float *pfVar28;
  ulong uVar29;
  uint *puVar30;
  uint uVar31;
  ulong uVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  uint uVar36;
  float *pfVar37;
  ulong uVar38;
  long lVar39;
  uint *puVar40;
  uint *puVar41;
  float fVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  float fVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  float fVar53;
  undefined1 auVar54 [16];
  float fVar55;
  float fVar60;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined4 local_64;
  
  fVar48 = *(float *)(param_1 + 0x30);
  fVar42 = *(float *)(param_1 + 0x34);
  uVar23 = *param_3;
  uVar32 = (ulong)uVar23;
  puVar30 = param_3 + 2;
  puVar40 = *(uint **)puVar30;
  if ((int)uVar23 < 6) {
    puVar40 = puVar30;
  }
  uVar24 = *puVar40;
  puVar41 = param_5 + 2;
  puVar40 = (uint *)(*(long *)puVar41 + 4);
  puVar20 = (uint *)(*(long *)puVar41 + 8);
  if ((int)*param_5 < 6) {
    puVar40 = param_5 + 3;
    puVar20 = param_5 + 4;
  }
  if ((*(short *)(param_1 + 0xe) == 1) && (*(short *)(param_1 + 0x10) == 1)) {
    if ((((*(short *)(param_1 + 10) != 1) || (*(short *)(param_1 + 0xc) != 1)) || (*puVar20 != 1))
       || (*puVar40 != 1)) {
      FUN_002aeba0();
      uVar23 = *param_13;
      uVar32 = (ulong)uVar23;
      if ((int)uVar23 < 6) {
        if ((int)uVar23 < 1) goto LAB_002ae334;
        param_13 = param_13 + 2;
        if (7 < uVar23) goto LAB_002ae2d0;
LAB_002ae238:
        uVar34 = 0;
        iVar43 = 1;
      }
      else {
        param_13 = *(uint **)(param_13 + 2);
        if (uVar23 < 8) goto LAB_002ae238;
LAB_002ae2d0:
        uVar34 = uVar32 & 0xfffffff8;
        puVar40 = param_13 + 4;
        iVar43 = 1;
        iVar44 = 1;
        iVar45 = 1;
        iVar46 = 1;
        iVar47 = 1;
        iVar49 = 1;
        iVar50 = 1;
        iVar51 = 1;
        uVar38 = uVar34;
        do {
          auVar59 = *(undefined1 (*) [16])(puVar40 + -4);
          puVar30 = puVar40 + 2;
          uVar18 = *(undefined8 *)puVar40;
          uVar38 = uVar38 - 8;
          puVar40 = puVar40 + 8;
          iVar43 = auVar59._0_4_ * iVar43;
          iVar44 = auVar59._4_4_ * iVar44;
          iVar45 = auVar59._8_4_ * iVar45;
          iVar46 = auVar59._12_4_ * iVar46;
          iVar47 = (int)uVar18 * iVar47;
          iVar49 = (int)((ulong)uVar18 >> 0x20) * iVar49;
          iVar50 = (int)*(undefined8 *)puVar30 * iVar50;
          iVar51 = (int)((ulong)*(undefined8 *)puVar30 >> 0x20) * iVar51;
        } while (uVar38 != 0);
        iVar43 = iVar47 * iVar43 * iVar50 * iVar45 * iVar49 * iVar44 * iVar51 * iVar46;
        if (uVar34 == uVar32) goto LAB_002ae338;
      }
      lVar33 = uVar32 - uVar34;
      puVar40 = param_13 + uVar34;
      do {
        lVar33 = lVar33 + -1;
        iVar43 = *puVar40 * iVar43;
        puVar40 = puVar40 + 1;
      } while (lVar33 != 0);
      goto LAB_002ae338;
    }
    puVar40 = *(uint **)puVar30;
    if ((int)uVar23 < 6) {
      if (0 < (int)uVar23) {
        puVar40 = puVar30;
        goto LAB_002ae1b4;
      }
      iVar43 = 1;
    }
    else {
LAB_002ae1b4:
      if (uVar23 < 8) {
        uVar34 = 0;
        iVar43 = 1;
      }
      else {
        uVar34 = uVar32 & 0xfffffff8;
        puVar30 = puVar40 + 4;
        iVar43 = 1;
        iVar44 = 1;
        iVar45 = 1;
        iVar46 = 1;
        iVar47 = 1;
        iVar49 = 1;
        iVar50 = 1;
        iVar51 = 1;
        uVar38 = uVar34;
        do {
          auVar59 = *(undefined1 (*) [16])(puVar30 + -4);
          puVar20 = puVar30 + 2;
          uVar18 = *(undefined8 *)puVar30;
          uVar38 = uVar38 - 8;
          puVar30 = puVar30 + 8;
          iVar43 = auVar59._0_4_ * iVar43;
          iVar44 = auVar59._4_4_ * iVar44;
          iVar45 = auVar59._8_4_ * iVar45;
          iVar46 = auVar59._12_4_ * iVar46;
          iVar47 = (int)uVar18 * iVar47;
          iVar49 = (int)((ulong)uVar18 >> 0x20) * iVar49;
          iVar50 = (int)*(undefined8 *)puVar20 * iVar50;
          iVar51 = (int)((ulong)*(undefined8 *)puVar20 >> 0x20) * iVar51;
        } while (uVar38 != 0);
        iVar43 = iVar47 * iVar43 * iVar50 * iVar45 * iVar49 * iVar44 * iVar51 * iVar46;
        if (uVar34 == uVar32) goto LAB_002ae3b8;
      }
      lVar33 = uVar32 - uVar34;
      puVar40 = puVar40 + uVar34;
      do {
        lVar33 = lVar33 + -1;
        iVar43 = *puVar40 * iVar43;
        puVar40 = puVar40 + 1;
      } while (lVar33 != 0);
    }
LAB_002ae3b8:
    uVar32 = (ulong)*param_5;
    if (5 < (int)*param_5) goto LAB_002ae344;
LAB_002ae3c8:
    uVar23 = *puVar41;
    if (0 < (int)uVar32) goto LAB_002ae3d4;
    iVar45 = 1;
    uVar32 = (ulong)*param_11;
    uVar36 = iVar43 / 1;
    if ((int)*param_11 < 6) goto LAB_002ae4a8;
LAB_002ae444:
    puVar40 = *(uint **)(param_11 + 2);
    uVar4 = puVar40[3];
    uVar31 = (uint)uVar32;
joined_r0x002ae4c0:
    if (uVar31 < 2) {
      uVar34 = 0;
      iVar43 = 1;
    }
    else {
      uVar38 = 0;
      uVar34 = uVar32 & 0xfffffffe;
      iVar44 = 1;
      iVar43 = 1;
      do {
        if (uVar38 == 2) {
          uVar31 = 1;
        }
        else {
          uVar31 = puVar40[uVar38 + 1];
        }
        puVar30 = puVar40 + uVar38;
        uVar38 = uVar38 + 2;
        iVar43 = uVar31 * iVar43;
        iVar44 = *puVar30 * iVar44;
      } while (uVar34 != uVar38);
      iVar43 = iVar43 * iVar44;
      if (uVar34 == uVar32) goto joined_r0x002ae694;
    }
    do {
      while (uVar34 == 3) {
        uVar34 = 4;
        if (uVar32 == 4) goto joined_r0x002ae694;
      }
      puVar30 = puVar40 + uVar34;
      uVar34 = uVar34 + 1;
      iVar43 = *puVar30 * iVar43;
    } while (uVar32 != uVar34);
  }
  else {
    local_64 = 0;
    FUN_002ad6dc(param_1,param_3,param_4,param_5,param_11,param_14,&local_64,1);
    uVar23 = *param_13;
    uVar32 = (ulong)uVar23;
    if ((int)uVar23 < 6) {
      if ((int)uVar23 < 1) {
LAB_002ae334:
        iVar43 = 1;
        goto LAB_002ae338;
      }
      param_13 = param_13 + 2;
    }
    else {
      param_13 = *(uint **)(param_13 + 2);
    }
    if (uVar23 < 8) {
      uVar34 = 0;
      iVar43 = 1;
    }
    else {
      uVar34 = uVar32 & 0xfffffff8;
      puVar40 = param_13 + 4;
      iVar43 = 1;
      iVar44 = 1;
      iVar45 = 1;
      iVar46 = 1;
      iVar47 = 1;
      iVar49 = 1;
      iVar50 = 1;
      iVar51 = 1;
      uVar38 = uVar34;
      do {
        auVar59 = *(undefined1 (*) [16])(puVar40 + -4);
        puVar30 = puVar40 + 2;
        uVar18 = *(undefined8 *)puVar40;
        uVar38 = uVar38 - 8;
        puVar40 = puVar40 + 8;
        iVar43 = auVar59._0_4_ * iVar43;
        iVar44 = auVar59._4_4_ * iVar44;
        iVar45 = auVar59._8_4_ * iVar45;
        iVar46 = auVar59._12_4_ * iVar46;
        iVar47 = (int)uVar18 * iVar47;
        iVar49 = (int)((ulong)uVar18 >> 0x20) * iVar49;
        iVar50 = (int)*(undefined8 *)puVar30 * iVar50;
        iVar51 = (int)((ulong)*(undefined8 *)puVar30 >> 0x20) * iVar51;
      } while (uVar38 != 0);
      iVar43 = iVar47 * iVar43 * iVar50 * iVar45 * iVar49 * iVar44 * iVar51 * iVar46;
      if (uVar34 == uVar32) goto LAB_002ae338;
    }
    lVar33 = uVar32 - uVar34;
    puVar40 = param_13 + uVar34;
    do {
      lVar33 = lVar33 + -1;
      iVar43 = *puVar40 * iVar43;
      puVar40 = puVar40 + 1;
    } while (lVar33 != 0);
LAB_002ae338:
    uVar32 = (ulong)*param_5;
    param_4 = param_14;
    if ((int)*param_5 < 6) goto LAB_002ae3c8;
LAB_002ae344:
    puVar41 = *(uint **)(param_5 + 2);
    uVar23 = *puVar41;
LAB_002ae3d4:
    if (1 < (uint)uVar32) {
      uVar38 = 0;
      uVar34 = uVar32 & 0xfffffffe;
      iVar44 = 1;
      iVar45 = 1;
      do {
        if (uVar38 == 0) {
          uVar36 = 1;
        }
        else {
          uVar36 = puVar41[uVar38];
        }
        lVar33 = uVar38 + 1;
        uVar38 = uVar38 + 2;
        iVar44 = uVar36 * iVar44;
        iVar45 = puVar41[lVar33] * iVar45;
      } while (uVar34 != uVar38);
      iVar45 = iVar45 * iVar44;
      goto joined_r0x002ae430;
    }
    uVar34 = 0;
    iVar45 = 1;
    do {
      while (uVar34 == 0) {
        uVar34 = 1;
        if (uVar32 == 1) goto LAB_002ae434;
      }
      puVar40 = puVar41 + uVar34;
      uVar34 = uVar34 + 1;
      iVar45 = *puVar40 * iVar45;
joined_r0x002ae430:
    } while (uVar34 != uVar32);
LAB_002ae434:
    uVar32 = (ulong)*param_11;
    uVar36 = 0;
    if (iVar45 != 0) {
      uVar36 = iVar43 / iVar45;
    }
    if (5 < (int)*param_11) goto LAB_002ae444;
LAB_002ae4a8:
    uVar4 = param_11[5];
    uVar31 = (uint)uVar32;
    puVar40 = param_11 + 2;
    if (0 < (int)uVar31) goto joined_r0x002ae4c0;
    iVar43 = 1;
  }
joined_r0x002ae694:
  if (0 < (int)uVar36) {
    iVar44 = 0;
    if (uVar24 != 0) {
      iVar44 = (int)uVar36 / (int)uVar24;
    }
    uVar32 = (ulong)uVar36;
    do {
      uVar38 = uVar32 - 1;
      iVar46 = 0;
      if (iVar44 != 0) {
        iVar46 = (int)uVar38 / iVar44;
      }
      *(undefined4 *)(param_2 + -4 + uVar32 * 4) = *(undefined4 *)(param_2 + (long)iVar46 * 4);
      bVar1 = 0 < (long)uVar32;
      uVar32 = uVar38;
    } while (uVar38 != 0 && bVar1);
  }
  puVar40 = param_11 + 2;
  if (0 < (int)(iVar43 * uVar4)) {
    memset(param_12,0,(ulong)(iVar43 * uVar4) << 2);
  }
  FUN_003c3d90(param_6,uVar23,iVar45,param_4,param_2,uVar36,param_10,param_12,param_15);
  uVar23 = *param_7;
  uVar32 = (ulong)uVar23;
  if ((int)uVar23 < 6) {
    if (0 < (int)uVar23) {
      param_7 = param_7 + 2;
      goto joined_r0x002ae60c;
    }
    iVar43 = 1;
    uVar32 = (ulong)*param_11;
    if ((int)*param_11 < 6) goto LAB_002ae6ac;
LAB_002ae67c:
    puVar40 = *(uint **)puVar40;
  }
  else {
    param_7 = *(uint **)(param_7 + 2);
joined_r0x002ae60c:
    if (uVar23 < 8) {
      uVar34 = 0;
      iVar43 = 1;
LAB_002ae658:
      lVar33 = uVar32 - uVar34;
      puVar30 = param_7 + uVar34;
      do {
        lVar33 = lVar33 + -1;
        iVar43 = *puVar30 * iVar43;
        puVar30 = puVar30 + 1;
      } while (lVar33 != 0);
    }
    else {
      uVar34 = uVar32 & 0xfffffff8;
      puVar30 = param_7 + 4;
      iVar43 = 1;
      iVar44 = 1;
      iVar45 = 1;
      iVar46 = 1;
      iVar47 = 1;
      iVar49 = 1;
      iVar50 = 1;
      iVar51 = 1;
      uVar38 = uVar34;
      do {
        auVar59 = *(undefined1 (*) [16])(puVar30 + -4);
        puVar20 = puVar30 + 2;
        uVar18 = *(undefined8 *)puVar30;
        uVar38 = uVar38 - 8;
        puVar30 = puVar30 + 8;
        iVar43 = auVar59._0_4_ * iVar43;
        iVar44 = auVar59._4_4_ * iVar44;
        iVar45 = auVar59._8_4_ * iVar45;
        iVar46 = auVar59._12_4_ * iVar46;
        iVar47 = (int)uVar18 * iVar47;
        iVar49 = (int)((ulong)uVar18 >> 0x20) * iVar49;
        iVar50 = (int)*(undefined8 *)puVar20 * iVar50;
        iVar51 = (int)((ulong)*(undefined8 *)puVar20 >> 0x20) * iVar51;
      } while (uVar38 != 0);
      iVar43 = iVar47 * iVar43 * iVar50 * iVar45 * iVar49 * iVar44 * iVar51 * iVar46;
      if (uVar34 != uVar32) goto LAB_002ae658;
    }
    uVar32 = (ulong)*param_11;
    if (5 < (int)*param_11) goto LAB_002ae67c;
LAB_002ae6ac:
    if ((int)uVar32 < 1) {
      iVar44 = 1;
      goto joined_r0x002aea1c;
    }
  }
  if ((uint)uVar32 < 8) {
    uVar34 = 0;
    iVar44 = 1;
  }
  else {
    uVar34 = uVar32 & 0xfffffff8;
    puVar30 = puVar40 + 4;
    iVar44 = 1;
    iVar45 = 1;
    iVar46 = 1;
    iVar47 = 1;
    iVar49 = 1;
    iVar50 = 1;
    iVar51 = 1;
    iVar52 = 1;
    uVar38 = uVar34;
    do {
      auVar59 = *(undefined1 (*) [16])(puVar30 + -4);
      puVar20 = puVar30 + 2;
      uVar18 = *(undefined8 *)puVar30;
      uVar38 = uVar38 - 8;
      puVar30 = puVar30 + 8;
      iVar44 = auVar59._0_4_ * iVar44;
      iVar45 = auVar59._4_4_ * iVar45;
      iVar46 = auVar59._8_4_ * iVar46;
      iVar47 = auVar59._12_4_ * iVar47;
      iVar49 = (int)uVar18 * iVar49;
      iVar50 = (int)((ulong)uVar18 >> 0x20) * iVar50;
      iVar51 = (int)*(undefined8 *)puVar20 * iVar51;
      iVar52 = (int)((ulong)*(undefined8 *)puVar20 >> 0x20) * iVar52;
    } while (uVar38 != 0);
    iVar44 = iVar49 * iVar44 * iVar51 * iVar46 * iVar50 * iVar45 * iVar52 * iVar47;
    if (uVar34 == uVar32) goto joined_r0x002aea1c;
  }
  lVar33 = uVar32 - uVar34;
  puVar40 = puVar40 + uVar34;
  do {
    lVar33 = lVar33 + -1;
    iVar44 = *puVar40 * iVar44;
    puVar40 = puVar40 + 1;
  } while (lVar33 != 0);
joined_r0x002aea1c:
  if ((iVar43 != 0) && (iVar44 != 0)) {
    pvVar2 = (void *)((long)param_12 + (long)iVar44 * 4);
    iVar44 = iVar43 + -4;
    lVar33 = (long)iVar43;
    if (iVar43 < 0x10) {
      if (iVar43 < 4) {
        uVar32 = (ulong)(iVar43 - 1U) + 1;
        lVar35 = 0;
        uVar38 = uVar32 & 0x1fffffffc;
        pvVar22 = param_12;
        do {
          if (0 < iVar43) {
            if ((iVar43 - 1U < 3) ||
               (((float *)((long)param_12 + lVar35 * lVar33 * 4) < param_8 + uVar32 &&
                (param_8 < (float *)((long)param_12 + (uVar32 + lVar35 * lVar33) * 4))))) {
              uVar23 = 0;
              uVar34 = 0;
            }
            else {
              lVar21 = 0;
              uVar34 = uVar38;
              do {
                pfVar37 = (float *)((long)pvVar22 + lVar21);
                uVar19 = ((undefined8 *)((long)param_8 + lVar21))[1];
                uVar18 = *(undefined8 *)((long)param_8 + lVar21);
                uVar34 = uVar34 - 4;
                auVar54._0_4_ = *pfVar37 + (float)uVar18;
                auVar54._4_4_ = pfVar37[1] + (float)((ulong)uVar18 >> 0x20);
                auVar54._8_4_ = pfVar37[2] + (float)uVar19;
                auVar54._12_4_ = pfVar37[3] + (float)((ulong)uVar19 >> 0x20);
                auVar6._4_4_ = fVar48;
                auVar6._0_4_ = fVar48;
                auVar6._8_4_ = fVar48;
                auVar6._12_4_ = fVar48;
                auVar16._4_4_ = -(uint)(auVar54._4_4_ < fVar48);
                auVar16._0_4_ = -(uint)(auVar54._0_4_ < fVar48);
                auVar16._8_4_ = -(uint)(auVar54._8_4_ < fVar48);
                auVar16._12_4_ = -(uint)(auVar54._12_4_ < fVar48);
                auVar54 = auVar54 ^ (auVar54 ^ auVar6) & auVar16;
                auVar9._4_4_ = fVar42;
                auVar9._0_4_ = fVar42;
                auVar9._8_4_ = fVar42;
                auVar9._12_4_ = fVar42;
                auVar17._4_4_ = -(uint)(fVar42 < auVar54._4_4_);
                auVar17._0_4_ = -(uint)(fVar42 < auVar54._0_4_);
                auVar17._8_4_ = -(uint)(fVar42 < auVar54._8_4_);
                auVar17._12_4_ = -(uint)(fVar42 < auVar54._12_4_);
                auVar54 = auVar54 ^ (auVar54 ^ auVar9) & auVar17;
                ((undefined8 *)((long)pvVar22 + lVar21))[1] = auVar54._8_8_;
                *(undefined8 *)((long)pvVar22 + lVar21) = auVar54._0_8_;
                lVar21 = lVar21 + 0x10;
              } while (uVar34 != 0);
              uVar23 = (uint)uVar32 & 0xfffffffc;
              uVar34 = uVar38;
              if (uVar32 == uVar38) goto LAB_002ae77c;
            }
            lVar21 = uVar34 << 2;
            iVar44 = iVar43 - uVar23;
            do {
              fVar53 = *(float *)((long)pvVar22 + lVar21) + *(float *)((long)param_8 + lVar21);
              fVar55 = fVar48;
              if (fVar48 <= fVar53) {
                fVar55 = fVar53;
              }
              fVar53 = fVar42;
              if (fVar55 <= fVar42) {
                fVar53 = fVar55;
              }
              iVar44 = iVar44 + -1;
              *(float *)((long)pvVar22 + lVar21) = fVar53;
              lVar21 = lVar21 + 4;
            } while (iVar44 != 0);
          }
LAB_002ae77c:
          pvVar22 = (void *)((long)pvVar22 + lVar33 * 4);
          lVar35 = lVar35 + 1;
        } while (pvVar22 != pvVar2);
      }
      else {
        lVar35 = 0;
        pfVar37 = (float *)((long)param_12 + 0x10);
        pvVar22 = param_12;
        do {
          uVar32 = 0;
          pfVar3 = pfVar37;
          pfVar26 = param_8;
          do {
            pfVar25 = pfVar3;
            uVar38 = uVar32;
            pfVar26 = pfVar26 + 4;
            pfVar3 = param_8 + uVar38;
            pfVar28 = (float *)((long)pvVar22 + uVar38 * 4);
            uVar32 = uVar38 + 4;
            auVar58._0_4_ = *pfVar3 + *pfVar28;
            auVar58._4_4_ = pfVar3[1] + pfVar28[1];
            auVar58._8_4_ = pfVar3[2] + pfVar28[2];
            auVar58._12_4_ = pfVar3[3] + pfVar28[3];
            auVar7._4_4_ = fVar48;
            auVar7._0_4_ = fVar48;
            auVar7._8_4_ = fVar48;
            auVar7._12_4_ = fVar48;
            auVar59 = NEON_fmax(auVar7,auVar58,4);
            auVar10._4_4_ = fVar42;
            auVar10._0_4_ = fVar42;
            auVar10._8_4_ = fVar42;
            auVar10._12_4_ = fVar42;
            auVar59 = NEON_fmin(auVar10,auVar59,4);
            puVar5 = (undefined8 *)((long)pvVar22 + uVar38 * 4);
            puVar5[1] = auVar59._8_8_;
            *puVar5 = auVar59._0_8_;
            pfVar3 = pfVar25 + 4;
          } while ((long)uVar32 <= (long)iVar44);
          uVar23 = (uint)uVar32;
          if ((int)uVar23 < iVar43) {
            uVar24 = iVar43 + ~uVar23;
            uVar34 = uVar32 & 0xfffffffc;
            if ((2 < uVar24) &&
               ((lVar21 = uVar34 + uVar24,
                param_8 + lVar21 + 1 <= (float *)((long)param_12 + uVar34 * 4 + lVar35 * lVar33 * 4)
                || ((float *)((long)param_12 + lVar21 * 4 + lVar35 * lVar33 * 4 + 4) <=
                    param_8 + uVar34)))) {
              uVar27 = (ulong)uVar24 + 1;
              uVar29 = uVar27 & 0x1fffffffc;
              uVar34 = uVar34 + uVar29;
              uVar32 = (ulong)(uVar23 + (int)uVar29);
              uVar38 = (ulong)(uint)((iVar43 + -5) - (int)uVar38) + 1 & 0x1fffffffc;
              do {
                uVar38 = uVar38 - 4;
                fVar55 = *pfVar25 + *pfVar26;
                fVar53 = pfVar25[1] + pfVar26[1];
                fVar60 = pfVar25[2] + pfVar26[2];
                fVar61 = pfVar25[3] + pfVar26[3];
                fVar55 = (float)((uint)fVar55 ^
                                ((uint)fVar55 ^ (uint)fVar48) & -(uint)(fVar55 < fVar48));
                fVar53 = (float)((uint)fVar53 ^
                                ((uint)fVar53 ^ (uint)fVar48) & -(uint)(fVar53 < fVar48));
                fVar60 = (float)((uint)fVar60 ^
                                ((uint)fVar60 ^ (uint)fVar48) & -(uint)(fVar60 < fVar48));
                fVar61 = (float)((uint)fVar61 ^
                                ((uint)fVar61 ^ (uint)fVar48) & -(uint)(fVar61 < fVar48));
                pfVar25[2] = (float)((uint)fVar60 ^
                                    ((uint)fVar60 ^ (uint)fVar42) & -(uint)(fVar42 < fVar60));
                pfVar25[3] = (float)((uint)fVar61 ^
                                    ((uint)fVar61 ^ (uint)fVar42) & -(uint)(fVar42 < fVar61));
                *pfVar25 = (float)((uint)fVar55 ^
                                  ((uint)fVar55 ^ (uint)fVar42) & -(uint)(fVar42 < fVar55));
                pfVar25[1] = (float)((uint)fVar53 ^
                                    ((uint)fVar53 ^ (uint)fVar42) & -(uint)(fVar42 < fVar53));
                pfVar25 = pfVar25 + 4;
                pfVar26 = pfVar26 + 4;
              } while (uVar38 != 0);
              if (uVar27 == uVar29) goto LAB_002aea6c;
            }
            lVar21 = uVar34 << 2;
            iVar45 = iVar43 - (int)uVar32;
            do {
              fVar53 = *(float *)((long)pvVar22 + lVar21) + *(float *)((long)param_8 + lVar21);
              fVar55 = fVar48;
              if (fVar48 <= fVar53) {
                fVar55 = fVar53;
              }
              fVar53 = fVar42;
              if (fVar55 <= fVar42) {
                fVar53 = fVar55;
              }
              iVar45 = iVar45 + -1;
              *(float *)((long)pvVar22 + lVar21) = fVar53;
              lVar21 = lVar21 + 4;
            } while (iVar45 != 0);
          }
LAB_002aea6c:
          pvVar22 = (void *)((long)pvVar22 + lVar33 * 4);
          lVar35 = lVar35 + 1;
          pfVar37 = pfVar37 + lVar33;
        } while (pvVar22 != pvVar2);
      }
    }
    else {
      lVar35 = 0;
      pfVar37 = (float *)((long)param_12 + 0x40);
      pvVar22 = param_12;
      do {
        lVar39 = 0;
        lVar21 = 0;
        pfVar3 = pfVar37;
        uVar23 = 0x10;
        pfVar26 = param_8;
        do {
          uVar24 = uVar23;
          pfVar28 = pfVar3;
          pfVar26 = pfVar26 + 0x10;
          pfVar3 = (float *)((long)param_8 + lVar39 + 0x30);
          puVar5 = (undefined8 *)((long)pvVar22 + lVar39);
          lVar21 = lVar21 + 0x10;
          auVar56._0_4_ = pfVar3[-0xc] + (float)*puVar5;
          auVar56._4_4_ = pfVar3[-0xb] + (float)((ulong)*puVar5 >> 0x20);
          auVar56._8_4_ = pfVar3[-10] + (float)puVar5[1];
          auVar56._12_4_ = pfVar3[-9] + (float)((ulong)puVar5[1] >> 0x20);
          auVar62._0_4_ = pfVar3[-8] + (float)puVar5[2];
          auVar62._4_4_ = pfVar3[-7] + (float)((ulong)puVar5[2] >> 0x20);
          auVar62._8_4_ = pfVar3[-6] + (float)puVar5[3];
          auVar62._12_4_ = pfVar3[-5] + (float)((ulong)puVar5[3] >> 0x20);
          auVar64._0_4_ = pfVar3[-4] + (float)puVar5[4];
          auVar64._4_4_ = pfVar3[-3] + (float)((ulong)puVar5[4] >> 0x20);
          auVar64._8_4_ = pfVar3[-2] + (float)puVar5[5];
          auVar64._12_4_ = pfVar3[-1] + (float)((ulong)puVar5[5] >> 0x20);
          auVar66._0_4_ = *pfVar3 + (float)puVar5[6];
          auVar66._4_4_ = pfVar3[1] + (float)((ulong)puVar5[6] >> 0x20);
          auVar66._8_4_ = pfVar3[2] + (float)puVar5[7];
          auVar66._12_4_ = pfVar3[3] + (float)((ulong)puVar5[7] >> 0x20);
          auVar59._4_4_ = fVar48;
          auVar59._0_4_ = fVar48;
          auVar59._8_4_ = fVar48;
          auVar59._12_4_ = fVar48;
          auVar59 = NEON_fmax(auVar59,auVar56,4);
          auVar63._4_4_ = fVar48;
          auVar63._0_4_ = fVar48;
          auVar63._8_4_ = fVar48;
          auVar63._12_4_ = fVar48;
          auVar63 = NEON_fmax(auVar63,auVar62,4);
          auVar65._4_4_ = fVar48;
          auVar65._0_4_ = fVar48;
          auVar65._8_4_ = fVar48;
          auVar65._12_4_ = fVar48;
          auVar65 = NEON_fmax(auVar65,auVar64,4);
          auVar67._4_4_ = fVar48;
          auVar67._0_4_ = fVar48;
          auVar67._8_4_ = fVar48;
          auVar67._12_4_ = fVar48;
          auVar67 = NEON_fmax(auVar67,auVar66,4);
          auVar11._4_4_ = fVar42;
          auVar11._0_4_ = fVar42;
          auVar11._8_4_ = fVar42;
          auVar11._12_4_ = fVar42;
          auVar59 = NEON_fmin(auVar11,auVar59,4);
          auVar12._4_4_ = fVar42;
          auVar12._0_4_ = fVar42;
          auVar12._8_4_ = fVar42;
          auVar12._12_4_ = fVar42;
          auVar63 = NEON_fmin(auVar12,auVar63,4);
          auVar13._4_4_ = fVar42;
          auVar13._0_4_ = fVar42;
          auVar13._8_4_ = fVar42;
          auVar13._12_4_ = fVar42;
          auVar65 = NEON_fmin(auVar13,auVar65,4);
          auVar14._4_4_ = fVar42;
          auVar14._0_4_ = fVar42;
          auVar14._8_4_ = fVar42;
          auVar14._12_4_ = fVar42;
          auVar67 = NEON_fmin(auVar14,auVar67,4);
          lVar39 = lVar39 + 0x40;
          puVar5[1] = auVar59._8_8_;
          *puVar5 = auVar59._0_8_;
          puVar5[3] = auVar63._8_8_;
          puVar5[2] = auVar63._0_8_;
          puVar5[5] = auVar65._8_8_;
          puVar5[4] = auVar65._0_8_;
          puVar5[7] = auVar67._8_8_;
          puVar5[6] = auVar67._0_8_;
          pfVar3 = pfVar28 + 0x10;
          uVar23 = uVar24 + 0x10;
        } while (lVar21 <= iVar43 + -0x10);
        if (iVar44 < (int)(uint)lVar21) {
          uVar24 = (uint)lVar21;
        }
        else {
          do {
            uVar24 = uVar24 + 4;
            auVar57._0_4_ = *pfVar26 + *pfVar28;
            auVar57._4_4_ = pfVar26[1] + pfVar28[1];
            auVar57._8_4_ = pfVar26[2] + pfVar28[2];
            auVar57._12_4_ = pfVar26[3] + pfVar28[3];
            auVar8._4_4_ = fVar48;
            auVar8._0_4_ = fVar48;
            auVar8._8_4_ = fVar48;
            auVar8._12_4_ = fVar48;
            auVar59 = NEON_fmax(auVar8,auVar57,4);
            auVar15._4_4_ = fVar42;
            auVar15._0_4_ = fVar42;
            auVar15._8_4_ = fVar42;
            auVar15._12_4_ = fVar42;
            auVar59 = NEON_fmin(auVar15,auVar59,4);
            *(long *)(pfVar28 + 2) = auVar59._8_8_;
            *(long *)pfVar28 = auVar59._0_8_;
            pfVar28 = pfVar28 + 4;
            pfVar26 = pfVar26 + 4;
          } while ((int)uVar24 <= iVar44);
        }
        if ((int)uVar24 < iVar43) {
          uVar23 = iVar43 + ~uVar24;
          uVar32 = (ulong)uVar24;
          if (2 < uVar23) {
            lVar21 = uVar32 * 4;
            lVar39 = uVar32 + uVar23;
            if ((param_8 + lVar39 + 1 <= (float *)((long)param_12 + lVar21 + lVar35 * lVar33 * 4))
               || ((float *)((long)param_12 + lVar39 * 4 + lVar35 * lVar33 * 4 + 4) <=
                   param_8 + uVar32)) {
              uVar38 = (ulong)uVar23 + 1;
              uVar27 = uVar38 & 0x1fffffffc;
              uVar32 = uVar27 + uVar32;
              uVar24 = uVar24 + (int)uVar27;
              uVar34 = uVar27;
              do {
                pfVar26 = (float *)((long)pvVar22 + lVar21);
                pfVar3 = (float *)((long)param_8 + lVar21);
                uVar34 = uVar34 - 4;
                fVar55 = *pfVar26 + *pfVar3;
                fVar53 = pfVar26[1] + pfVar3[1];
                fVar60 = pfVar26[2] + pfVar3[2];
                fVar61 = pfVar26[3] + pfVar3[3];
                fVar55 = (float)((uint)fVar55 ^
                                ((uint)fVar55 ^ (uint)fVar48) & -(uint)(fVar55 < fVar48));
                fVar53 = (float)((uint)fVar53 ^
                                ((uint)fVar53 ^ (uint)fVar48) & -(uint)(fVar53 < fVar48));
                fVar60 = (float)((uint)fVar60 ^
                                ((uint)fVar60 ^ (uint)fVar48) & -(uint)(fVar60 < fVar48));
                fVar61 = (float)((uint)fVar61 ^
                                ((uint)fVar61 ^ (uint)fVar48) & -(uint)(fVar61 < fVar48));
                puVar40 = (uint *)((long)pvVar22 + lVar21);
                puVar40[2] = (uint)fVar60 ^ ((uint)fVar60 ^ (uint)fVar42) & -(uint)(fVar42 < fVar60)
                ;
                puVar40[3] = (uint)fVar61 ^ ((uint)fVar61 ^ (uint)fVar42) & -(uint)(fVar42 < fVar61)
                ;
                *puVar40 = (uint)fVar55 ^ ((uint)fVar55 ^ (uint)fVar42) & -(uint)(fVar42 < fVar55);
                puVar40[1] = (uint)fVar53 ^ ((uint)fVar53 ^ (uint)fVar42) & -(uint)(fVar42 < fVar53)
                ;
                lVar21 = lVar21 + 0x10;
              } while (uVar34 != 0);
              if (uVar38 == uVar27) goto LAB_002ae870;
            }
          }
          lVar21 = uVar32 << 2;
          iVar45 = iVar43 - uVar24;
          do {
            fVar53 = *(float *)((long)pvVar22 + lVar21) + *(float *)((long)param_8 + lVar21);
            fVar55 = fVar48;
            if (fVar48 <= fVar53) {
              fVar55 = fVar53;
            }
            fVar53 = fVar42;
            if (fVar55 <= fVar42) {
              fVar53 = fVar55;
            }
            iVar45 = iVar45 + -1;
            *(float *)((long)pvVar22 + lVar21) = fVar53;
            lVar21 = lVar21 + 4;
          } while (iVar45 != 0);
        }
LAB_002ae870:
        pvVar22 = (void *)((long)pvVar22 + lVar33 * 4);
        lVar35 = lVar35 + 1;
        pfVar37 = pfVar37 + lVar33;
      } while (pvVar22 != pvVar2);
    }
  }
  return;
}

