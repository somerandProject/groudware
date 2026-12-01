// rea decompile_all
// name: FUN_002e88f0
// address: 0x2e88f0
// body: available
// range: 0x2e88f0-0x2e935b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e9358 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_002e88f0(long param_1,undefined8 param_2,int *param_3,long param_4)

{
  undefined8 *******pppppppuVar1;
  long lVar2;
  float fVar3;
  uint3 uVar4;
  uint3 uVar5;
  uint3 uVar6;
  uint3 uVar7;
  undefined8 *******pppppppuVar8;
  int *piVar9;
  int *piVar10;
  undefined8 *******pppppppuVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 *******pppppppuVar14;
  int *piVar15;
  long lVar16;
  undefined8 *puVar17;
  float *pfVar18;
  undefined8 *******pppppppuVar19;
  char *pcVar20;
  byte *pbVar21;
  short *psVar22;
  ulong uVar23;
  ushort *puVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  ulong uVar32;
  uint *puVar33;
  uint uVar34;
  ulong uVar35;
  uint uVar36;
  undefined1 uVar37;
  int iVar38;
  double dVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  float fVar43;
  int iVar44;
  float fVar45;
  int iVar46;
  int iVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined8 uVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  ushort uVar63;
  ushort uVar64;
  ushort uVar65;
  uint uVar66;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  undefined1 auVar67 [16];
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  undefined8 *******local_90 [3];
  uint local_78;
  undefined8 *******local_70 [3];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((((param_3[0x14] == 1) && (*(undefined8 **)(param_3 + 0x16) != (undefined8 *)0x0)) &&
      (piVar15 = (int *)**(undefined8 **)(param_3 + 0x16), piVar15 != (int *)0x0)) && (1 < *piVar15)
     ) {
    uVar13 = FUN_002e935c(param_1,param_2,param_3,param_4);
    goto LAB_002e932c;
  }
  if (7 < *param_3 - 3U) {
switchD_002e8984_caseD_4:
    (**(code **)(param_1 + 0x28))(param_1,"Type %d not supported.");
    uVar13 = 1;
    goto LAB_002e932c;
  }
  fVar43 = (float)param_3[6];
  iVar38 = param_3[7];
  dVar39 = (double)fVar43;
  switch(*param_3) {
  case 3:
    puVar33 = *(uint **)(param_3 + 4);
    uVar36 = *puVar33;
    uVar35 = (ulong)uVar36;
    local_78 = uVar36;
    if ((int)uVar36 < 6) {
      pppppppuVar14 = local_70;
    }
    else {
      pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar35 << 2);
      local_70[0] = pppppppuVar14;
    }
    memcpy(pppppppuVar14,puVar33 + 1,(long)(int)uVar36 << 2);
    lVar27 = *(long *)(param_3 + 2);
    if (param_4 == 0) {
      uVar34 = 0;
      lVar16 = 0;
      pppppppuVar14 = local_70[0];
      if ((int)uVar36 < 6) goto LAB_002e8c70;
joined_r0x002e8edc:
      if (uVar36 < 8) {
        uVar25 = 0;
        uVar66 = 1;
LAB_002e8ee8:
        lVar26 = uVar35 - uVar25;
        piVar15 = (int *)((long)pppppppuVar14 + uVar25 * 4);
        do {
          lVar26 = lVar26 + -1;
          uVar66 = *piVar15 * uVar66;
          piVar15 = piVar15 + 1;
        } while (lVar26 != 0);
      }
      else {
        uVar25 = uVar35 & 0xfffffff8;
        pppppppuVar19 = pppppppuVar14 + 2;
        iVar40 = 1;
        iVar41 = 1;
        iVar42 = 1;
        iVar44 = 1;
        iVar46 = 1;
        iVar47 = 1;
        iVar71 = 1;
        iVar72 = 1;
        uVar23 = uVar25;
        do {
          pppppppuVar1 = pppppppuVar19 + -2;
          piVar15 = (int *)((long)pppppppuVar19 + -0xc);
          pppppppuVar8 = pppppppuVar19 + -1;
          piVar9 = (int *)((long)pppppppuVar19 + -4);
          iVar73 = *(int *)pppppppuVar19;
          piVar10 = (int *)((long)pppppppuVar19 + 4);
          pppppppuVar11 = pppppppuVar19 + 1;
          piVar12 = (int *)((long)pppppppuVar19 + 0xc);
          uVar23 = uVar23 - 8;
          pppppppuVar19 = pppppppuVar19 + 4;
          iVar40 = *(int *)pppppppuVar1 * iVar40;
          iVar41 = *piVar15 * iVar41;
          iVar42 = *(int *)pppppppuVar8 * iVar42;
          iVar44 = *piVar9 * iVar44;
          iVar46 = iVar73 * iVar46;
          iVar47 = *piVar10 * iVar47;
          iVar71 = *(int *)pppppppuVar11 * iVar71;
          iVar72 = *piVar12 * iVar72;
        } while (uVar23 != 0);
        uVar66 = iVar46 * iVar40 * iVar71 * iVar42 * iVar47 * iVar41 * iVar72 * iVar44;
        if (uVar25 != uVar35) goto LAB_002e8ee8;
      }
      uVar35 = 0;
      if (7 < (int)uVar66) {
        fVar45 = (float)((double)-iVar38 * dVar39);
        uVar35 = 0;
        pfVar18 = (float *)(lVar16 + 0x10);
        do {
          uVar13 = *(undefined8 *)(lVar27 + uVar35);
          uVar35 = uVar35 + 8;
          uVar37 = (undefined1)((ulong)uVar13 >> 8);
          auVar60._6_2_ = 0;
          auVar60._0_6_ =
               (uint6)CONCAT14(uVar37,(uint)CONCAT12(uVar37,(ushort)(byte)uVar13)) & 0xffff0000ffff;
          auVar60[8] = (char)((ulong)uVar13 >> 0x10);
          auVar60._9_3_ = 0;
          auVar60[0xc] = (char)((ulong)uVar13 >> 0x18);
          auVar60._13_3_ = 0;
          auVar50._1_3_ = 0;
          auVar50[0] = (byte)((ulong)uVar13 >> 0x20);
          auVar50[4] = (char)((ulong)uVar13 >> 0x28);
          auVar50._5_3_ = 0;
          auVar50[8] = (char)((ulong)uVar13 >> 0x30);
          auVar50._9_3_ = 0;
          auVar50[0xc] = (char)((ulong)uVar13 >> 0x38);
          auVar50._13_3_ = 0;
          auVar59 = NEON_ucvtf(auVar60,4);
          auVar49 = NEON_ucvtf(auVar50,4);
          pfVar18[-2] = fVar45 + fVar43 * auVar59._8_4_;
          pfVar18[-1] = fVar45 + fVar43 * auVar59._12_4_;
          pfVar18[-4] = fVar45 + fVar43 * auVar59._0_4_;
          pfVar18[-3] = fVar45 + fVar43 * auVar59._4_4_;
          pfVar18[2] = fVar45 + fVar43 * auVar49._8_4_;
          pfVar18[3] = fVar45 + fVar43 * auVar49._12_4_;
          *pfVar18 = fVar45 + fVar43 * auVar49._0_4_;
          pfVar18[1] = fVar45 + fVar43 * auVar49._4_4_;
          pfVar18 = pfVar18 + 8;
        } while ((long)uVar35 <= (long)(int)(uVar66 - 8));
      }
    }
    else {
      puVar33 = *(uint **)(param_4 + 0x10);
      uVar34 = *puVar33;
      if ((int)uVar34 < 6) {
        pppppppuVar14 = local_90;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar34 << 2);
        local_90[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar33 + 1,(long)(int)uVar34 << 2);
      lVar16 = *(long *)(param_4 + 8);
      pppppppuVar14 = local_70[0];
      if (5 < (int)uVar36) goto joined_r0x002e8edc;
LAB_002e8c70:
      if (0 < (int)uVar36) {
        pppppppuVar14 = local_70;
        goto joined_r0x002e8edc;
      }
      uVar66 = 1;
      uVar35 = 0;
    }
    if ((int)uVar35 < (int)uVar66) {
      lVar26 = (ulong)uVar66 - (uVar35 & 0xffffffff);
      pfVar18 = (float *)(lVar16 + (uVar35 & 0xffffffff) * 4);
      pbVar21 = (byte *)(lVar27 + (uVar35 & 0xffffffff));
      do {
        lVar26 = lVar26 + -1;
        *pfVar18 = (float)(dVar39 * (double)(int)((uint)*pbVar21 - iVar38));
        pfVar18 = pfVar18 + 1;
        pbVar21 = pbVar21 + 1;
      } while (lVar26 != 0);
    }
    break;
  default:
    goto switchD_002e8984_caseD_4;
  case 7:
    puVar33 = *(uint **)(param_3 + 4);
    uVar36 = *puVar33;
    uVar35 = (ulong)uVar36;
    local_78 = uVar36;
    if ((int)uVar36 < 6) {
      pppppppuVar14 = local_70;
    }
    else {
      pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar35 << 2);
      local_70[0] = pppppppuVar14;
    }
    memcpy(pppppppuVar14,puVar33 + 1,(long)(int)uVar36 << 2);
    lVar27 = *(long *)(param_3 + 2);
    if (param_4 == 0) {
      uVar34 = 0;
      lVar16 = 0;
      pppppppuVar14 = local_70[0];
      if ((int)uVar36 < 6) goto LAB_002e8ce8;
joined_r0x002e8fdc:
      if (uVar36 < 8) {
        uVar25 = 0;
        uVar66 = 1;
LAB_002e8fe8:
        lVar26 = uVar35 - uVar25;
        piVar15 = (int *)((long)pppppppuVar14 + uVar25 * 4);
        do {
          lVar26 = lVar26 + -1;
          uVar66 = *piVar15 * uVar66;
          piVar15 = piVar15 + 1;
        } while (lVar26 != 0);
      }
      else {
        uVar25 = uVar35 & 0xfffffff8;
        pppppppuVar19 = pppppppuVar14 + 2;
        iVar40 = 1;
        iVar41 = 1;
        iVar42 = 1;
        iVar44 = 1;
        iVar46 = 1;
        iVar47 = 1;
        iVar71 = 1;
        iVar72 = 1;
        uVar23 = uVar25;
        do {
          pppppppuVar1 = pppppppuVar19 + -2;
          piVar15 = (int *)((long)pppppppuVar19 + -0xc);
          pppppppuVar8 = pppppppuVar19 + -1;
          piVar9 = (int *)((long)pppppppuVar19 + -4);
          iVar73 = *(int *)pppppppuVar19;
          piVar10 = (int *)((long)pppppppuVar19 + 4);
          pppppppuVar11 = pppppppuVar19 + 1;
          piVar12 = (int *)((long)pppppppuVar19 + 0xc);
          uVar23 = uVar23 - 8;
          pppppppuVar19 = pppppppuVar19 + 4;
          iVar40 = *(int *)pppppppuVar1 * iVar40;
          iVar41 = *piVar15 * iVar41;
          iVar42 = *(int *)pppppppuVar8 * iVar42;
          iVar44 = *piVar9 * iVar44;
          iVar46 = iVar73 * iVar46;
          iVar47 = *piVar10 * iVar47;
          iVar71 = *(int *)pppppppuVar11 * iVar71;
          iVar72 = *piVar12 * iVar72;
        } while (uVar23 != 0);
        uVar66 = iVar46 * iVar40 * iVar71 * iVar42 * iVar47 * iVar41 * iVar72 * iVar44;
        if (uVar25 != uVar35) goto LAB_002e8fe8;
      }
      uVar35 = 0;
      if (7 < (int)uVar66) {
        fVar45 = (float)((double)-iVar38 * dVar39);
        uVar35 = 0;
        pfVar18 = (float *)(lVar16 + 0x10);
        puVar30 = (undefined8 *)(lVar27 + 8);
        do {
          uVar13 = puVar30[-1];
          uVar53 = *puVar30;
          uVar35 = uVar35 + 8;
          auVar51._0_4_ = (int)(short)uVar13;
          auVar51._4_4_ = (int)(short)((ulong)uVar13 >> 0x10);
          auVar51._8_4_ = (int)(short)((ulong)uVar13 >> 0x20);
          auVar51._12_4_ = (int)(short)((ulong)uVar13 >> 0x30);
          auVar49 = NEON_scvtf(auVar51,4);
          auVar54._0_4_ = (int)(short)uVar53;
          auVar54._4_4_ = (int)(short)((ulong)uVar53 >> 0x10);
          auVar54._8_4_ = (int)(short)((ulong)uVar53 >> 0x20);
          auVar54._12_4_ = (int)(short)((ulong)uVar53 >> 0x30);
          auVar59 = NEON_scvtf(auVar54,4);
          pfVar18[-2] = fVar45 + fVar43 * auVar49._8_4_;
          pfVar18[-1] = fVar45 + fVar43 * auVar49._12_4_;
          pfVar18[-4] = fVar45 + fVar43 * auVar49._0_4_;
          pfVar18[-3] = fVar45 + fVar43 * auVar49._4_4_;
          pfVar18[2] = fVar45 + fVar43 * auVar59._8_4_;
          pfVar18[3] = fVar45 + fVar43 * auVar59._12_4_;
          *pfVar18 = fVar45 + fVar43 * auVar59._0_4_;
          pfVar18[1] = fVar45 + fVar43 * auVar59._4_4_;
          pfVar18 = pfVar18 + 8;
          puVar30 = puVar30 + 2;
        } while ((long)uVar35 <= (long)(int)(uVar66 - 8));
      }
    }
    else {
      puVar33 = *(uint **)(param_4 + 0x10);
      uVar34 = *puVar33;
      if ((int)uVar34 < 6) {
        pppppppuVar14 = local_90;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar34 << 2);
        local_90[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar33 + 1,(long)(int)uVar34 << 2);
      lVar16 = *(long *)(param_4 + 8);
      pppppppuVar14 = local_70[0];
      if (5 < (int)uVar36) goto joined_r0x002e8fdc;
LAB_002e8ce8:
      if (0 < (int)uVar36) {
        pppppppuVar14 = local_70;
        goto joined_r0x002e8fdc;
      }
      uVar66 = 1;
      uVar35 = 0;
    }
    if ((int)uVar35 < (int)uVar66) {
      uVar35 = uVar35 & 0xffffffff;
      uVar23 = (ulong)uVar66;
      uVar25 = uVar23 - uVar35;
      if ((7 < uVar25) &&
         ((lVar27 + uVar23 * 2 <= lVar16 + uVar35 * 4 ||
          (lVar16 + uVar23 * 4 <= lVar27 + uVar35 * 2)))) {
        uVar28 = uVar25 & 0xfffffffffffffff8;
        lVar26 = uVar35 + 4;
        uVar35 = uVar28 + uVar35;
        puVar30 = (undefined8 *)(lVar27 + lVar26 * 2);
        puVar17 = (undefined8 *)(lVar16 + lVar26 * 4);
        uVar32 = uVar28;
        do {
          uVar13 = puVar30[-1];
          uVar53 = *puVar30;
          puVar30 = puVar30 + 2;
          uVar32 = uVar32 - 8;
          auVar56._0_8_ = (long)((short)uVar13 - iVar38);
          auVar56._8_8_ = (long)((short)((ulong)uVar13 >> 0x10) - iVar38);
          auVar61._0_8_ = (long)((short)uVar53 - iVar38);
          auVar61._8_8_ = (long)((short)((ulong)uVar53 >> 0x10) - iVar38);
          auVar52._0_8_ = (long)((short)((ulong)uVar13 >> 0x20) - iVar38);
          auVar52._8_8_ = (long)((short)((ulong)uVar13 >> 0x30) - iVar38);
          auVar55._0_8_ = (long)((short)((ulong)uVar53 >> 0x20) - iVar38);
          auVar55._8_8_ = (long)((short)((ulong)uVar53 >> 0x30) - iVar38);
          auVar57 = NEON_scvtf(auVar56,8);
          auVar62 = NEON_scvtf(auVar61,8);
          auVar49 = NEON_scvtf(auVar52,8);
          auVar59 = NEON_scvtf(auVar55,8);
          puVar17[-1] = CONCAT44((float)(dVar39 * auVar49._8_8_),(float)(dVar39 * auVar49._0_8_));
          puVar17[-2] = CONCAT44((float)(dVar39 * auVar57._8_8_),(float)(dVar39 * auVar57._0_8_));
          puVar17[1] = CONCAT44((float)(dVar39 * auVar59._8_8_),(float)(dVar39 * auVar59._0_8_));
          *puVar17 = CONCAT44((float)(dVar39 * auVar62._8_8_),(float)(dVar39 * auVar62._0_8_));
          puVar17 = puVar17 + 4;
        } while (uVar32 != 0);
        if (uVar25 == uVar28) break;
      }
      lVar26 = uVar23 - uVar35;
      pfVar18 = (float *)(lVar16 + uVar35 * 4);
      psVar22 = (short *)(lVar27 + uVar35 * 2);
      do {
        lVar26 = lVar26 + -1;
        *pfVar18 = (float)(dVar39 * (double)(*psVar22 - iVar38));
        pfVar18 = pfVar18 + 1;
        psVar22 = psVar22 + 1;
      } while (lVar26 != 0);
    }
    break;
  case 9:
    puVar33 = *(uint **)(param_3 + 4);
    uVar36 = *puVar33;
    uVar35 = (ulong)uVar36;
    local_78 = uVar36;
    if ((int)uVar36 < 6) {
      pppppppuVar14 = local_70;
    }
    else {
      pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar35 << 2);
      local_70[0] = pppppppuVar14;
    }
    memcpy(pppppppuVar14,puVar33 + 1,(long)(int)uVar36 << 2);
    lVar27 = *(long *)(param_3 + 2);
    if (param_4 == 0) {
      uVar34 = 0;
      lVar16 = 0;
      pppppppuVar14 = local_70[0];
      if ((int)uVar36 < 6) goto LAB_002e8bf8;
joined_r0x002e8c0c:
      if (uVar36 < 8) {
        uVar25 = 0;
        uVar66 = 1;
LAB_002e8d84:
        lVar26 = uVar35 - uVar25;
        piVar15 = (int *)((long)pppppppuVar14 + uVar25 * 4);
        do {
          lVar26 = lVar26 + -1;
          uVar66 = *piVar15 * uVar66;
          piVar15 = piVar15 + 1;
        } while (lVar26 != 0);
      }
      else {
        uVar25 = uVar35 & 0xfffffff8;
        pppppppuVar19 = pppppppuVar14 + 2;
        iVar40 = 1;
        iVar41 = 1;
        iVar42 = 1;
        iVar44 = 1;
        iVar46 = 1;
        iVar47 = 1;
        iVar71 = 1;
        iVar72 = 1;
        uVar23 = uVar25;
        do {
          pppppppuVar1 = pppppppuVar19 + -2;
          piVar15 = (int *)((long)pppppppuVar19 + -0xc);
          pppppppuVar8 = pppppppuVar19 + -1;
          piVar9 = (int *)((long)pppppppuVar19 + -4);
          iVar73 = *(int *)pppppppuVar19;
          piVar10 = (int *)((long)pppppppuVar19 + 4);
          pppppppuVar11 = pppppppuVar19 + 1;
          piVar12 = (int *)((long)pppppppuVar19 + 0xc);
          uVar23 = uVar23 - 8;
          pppppppuVar19 = pppppppuVar19 + 4;
          iVar40 = *(int *)pppppppuVar1 * iVar40;
          iVar41 = *piVar15 * iVar41;
          iVar42 = *(int *)pppppppuVar8 * iVar42;
          iVar44 = *piVar9 * iVar44;
          iVar46 = iVar73 * iVar46;
          iVar47 = *piVar10 * iVar47;
          iVar71 = *(int *)pppppppuVar11 * iVar71;
          iVar72 = *piVar12 * iVar72;
        } while (uVar23 != 0);
        uVar66 = iVar46 * iVar40 * iVar71 * iVar42 * iVar47 * iVar41 * iVar72 * iVar44;
        if (uVar25 != uVar35) goto LAB_002e8d84;
      }
      uVar35 = 0;
      if (7 < (int)uVar66) {
        fVar45 = (float)((double)-iVar38 * dVar39);
        uVar35 = 0;
        pfVar18 = (float *)(lVar16 + 0x10);
        do {
          uVar13 = *(undefined8 *)(lVar27 + uVar35);
          uVar35 = uVar35 + 8;
          auVar58._0_4_ = (int)(short)(char)uVar13;
          auVar58._4_4_ = (int)(short)(char)((ulong)uVar13 >> 8);
          auVar58._8_4_ = (int)(short)(char)((ulong)uVar13 >> 0x10);
          auVar58._12_4_ = (int)(short)(char)((ulong)uVar13 >> 0x18);
          auVar48._0_4_ = (int)(short)(char)((ulong)uVar13 >> 0x20);
          auVar48._4_4_ = (int)(short)(char)((ulong)uVar13 >> 0x28);
          auVar48._8_4_ = (int)(short)(char)((ulong)uVar13 >> 0x30);
          auVar48._12_4_ = (int)(short)(char)((ulong)uVar13 >> 0x38);
          auVar59 = NEON_scvtf(auVar58,4);
          auVar49 = NEON_scvtf(auVar48,4);
          pfVar18[-2] = fVar45 + fVar43 * auVar59._8_4_;
          pfVar18[-1] = fVar45 + fVar43 * auVar59._12_4_;
          pfVar18[-4] = fVar45 + fVar43 * auVar59._0_4_;
          pfVar18[-3] = fVar45 + fVar43 * auVar59._4_4_;
          pfVar18[2] = fVar45 + fVar43 * auVar49._8_4_;
          pfVar18[3] = fVar45 + fVar43 * auVar49._12_4_;
          *pfVar18 = fVar45 + fVar43 * auVar49._0_4_;
          pfVar18[1] = fVar45 + fVar43 * auVar49._4_4_;
          pfVar18 = pfVar18 + 8;
        } while ((long)uVar35 <= (long)(int)(uVar66 - 8));
      }
    }
    else {
      puVar33 = *(uint **)(param_4 + 0x10);
      uVar34 = *puVar33;
      if ((int)uVar34 < 6) {
        pppppppuVar14 = local_90;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar34 << 2);
        local_90[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar33 + 1,(long)(int)uVar34 << 2);
      lVar16 = *(long *)(param_4 + 8);
      pppppppuVar14 = local_70[0];
      if (5 < (int)uVar36) goto joined_r0x002e8c0c;
LAB_002e8bf8:
      if (0 < (int)uVar36) {
        pppppppuVar14 = local_70;
        goto joined_r0x002e8c0c;
      }
      uVar66 = 1;
      uVar35 = 0;
    }
    if ((int)uVar35 < (int)uVar66) {
      lVar26 = (ulong)uVar66 - (uVar35 & 0xffffffff);
      pfVar18 = (float *)(lVar16 + (uVar35 & 0xffffffff) * 4);
      pcVar20 = (char *)(lVar27 + (uVar35 & 0xffffffff));
      do {
        lVar26 = lVar26 + -1;
        *pfVar18 = (float)(dVar39 * (double)(*pcVar20 - iVar38));
        pfVar18 = pfVar18 + 1;
        pcVar20 = pcVar20 + 1;
      } while (lVar26 != 0);
    }
    break;
  case 10:
    puVar30 = *(undefined8 **)(param_3 + 2);
    puVar33 = *(uint **)(param_3 + 4) + 1;
    uVar36 = **(uint **)(param_3 + 4);
    uVar35 = (ulong)uVar36;
    local_78 = uVar36;
    if ((int)uVar36 < 6) {
      memcpy(local_70,puVar33,(long)(int)uVar36 << 2);
      if (param_4 == 0) goto LAB_002e8b70;
LAB_002e8a40:
      puVar33 = *(uint **)(param_4 + 0x10);
      uVar34 = *puVar33;
      if ((int)uVar34 < 6) {
        pppppppuVar14 = local_90;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar34 << 2);
        local_90[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar33 + 1,(long)(int)uVar34 << 2);
      puVar17 = *(undefined8 **)(param_4 + 8);
      pppppppuVar14 = local_70[0];
      if (5 < (int)uVar36) goto joined_r0x002e8b94;
LAB_002e8b80:
      if (0 < (int)uVar36) {
        pppppppuVar14 = local_70;
        goto joined_r0x002e8b94;
      }
      uVar35 = 1;
LAB_002e91c8:
      uVar23 = 0;
LAB_002e91cc:
      lVar27 = uVar35 - uVar23;
      puVar24 = (ushort *)((long)puVar30 + uVar23 * 2);
      puVar33 = (uint *)((long)puVar17 + uVar23 * 4);
      do {
        uVar66 = (uint)*puVar24 << 0xd;
        if ((uVar66 & 0xf800000) == 0xf800000) {
          fVar43 = (float)(uVar66 | 0x70000000);
        }
        else if ((uVar66 & 0xf800000) == 0) {
          fVar43 = (float)((uVar66 & 0xfffe000) + 0x38800000) + -6.1035156e-05;
        }
        else {
          fVar43 = (float)((uVar66 & 0xfffe000) + 0x38000000);
        }
        lVar27 = lVar27 + -1;
        *puVar33 = (uint)fVar43 | (int)(short)*puVar24 & 0x80000000U;
        puVar24 = puVar24 + 1;
        puVar33 = puVar33 + 1;
      } while (lVar27 != 0);
    }
    else {
      local_70[0] = (undefined8 *******)thunk_FUN_004855e0(uVar35 << 2);
      memcpy(local_70[0],puVar33,(long)(int)uVar36 << 2);
      if (param_4 != 0) goto LAB_002e8a40;
LAB_002e8b70:
      uVar34 = 0;
      puVar17 = (undefined8 *)0x0;
      pppppppuVar14 = local_70[0];
      if ((int)uVar36 < 6) goto LAB_002e8b80;
joined_r0x002e8b94:
      if (uVar36 < 8) {
        uVar25 = 0;
        uVar66 = 1;
LAB_002e8e80:
        lVar27 = uVar35 - uVar25;
        piVar15 = (int *)((long)pppppppuVar14 + uVar25 * 4);
        do {
          lVar27 = lVar27 + -1;
          uVar66 = *piVar15 * uVar66;
          piVar15 = piVar15 + 1;
        } while (lVar27 != 0);
      }
      else {
        uVar25 = uVar35 & 0xfffffff8;
        pppppppuVar19 = pppppppuVar14 + 2;
        iVar38 = 1;
        iVar40 = 1;
        iVar41 = 1;
        iVar42 = 1;
        iVar44 = 1;
        iVar46 = 1;
        iVar47 = 1;
        iVar71 = 1;
        uVar23 = uVar25;
        do {
          pppppppuVar1 = pppppppuVar19 + -2;
          piVar15 = (int *)((long)pppppppuVar19 + -0xc);
          pppppppuVar8 = pppppppuVar19 + -1;
          piVar9 = (int *)((long)pppppppuVar19 + -4);
          iVar72 = *(int *)pppppppuVar19;
          piVar10 = (int *)((long)pppppppuVar19 + 4);
          pppppppuVar11 = pppppppuVar19 + 1;
          piVar12 = (int *)((long)pppppppuVar19 + 0xc);
          uVar23 = uVar23 - 8;
          pppppppuVar19 = pppppppuVar19 + 4;
          iVar38 = *(int *)pppppppuVar1 * iVar38;
          iVar40 = *piVar15 * iVar40;
          iVar41 = *(int *)pppppppuVar8 * iVar41;
          iVar42 = *piVar9 * iVar42;
          iVar44 = iVar72 * iVar44;
          iVar46 = *piVar10 * iVar46;
          iVar47 = *(int *)pppppppuVar11 * iVar47;
          iVar71 = *piVar12 * iVar71;
        } while (uVar23 != 0);
        uVar66 = iVar44 * iVar38 * iVar47 * iVar41 * iVar46 * iVar40 * iVar71 * iVar42;
        if (uVar25 != uVar35) goto LAB_002e8e80;
      }
      if (0 < (int)uVar66) {
        uVar35 = (ulong)uVar66;
        if ((uVar66 < 4) ||
           ((puVar17 < (undefined8 *)((long)puVar30 + uVar35 * 2) &&
            (puVar30 < (undefined8 *)((long)puVar17 + uVar35 * 4))))) goto LAB_002e91c8;
        uVar23 = uVar35 & 0xfffffffc;
        uVar25 = uVar23;
        puVar29 = puVar17;
        puVar31 = puVar30;
        do {
          uVar13 = *puVar31;
          uVar25 = uVar25 - 4;
          uVar63 = (ushort)((ulong)uVar13 >> 0x10);
          uVar64 = (ushort)((ulong)uVar13 >> 0x20);
          uVar65 = (ushort)((ulong)uVar13 >> 0x30);
          uVar66 = (uint)(ushort)uVar13 << 0xd;
          uVar68 = (uint)uVar63 << 0xd;
          uVar69 = (uint)uVar64 << 0xd;
          uVar70 = (uint)uVar65 << 0xd;
          uVar4 = (uint3)(uVar66 >> 8);
          uVar5 = (uint3)(uVar68 >> 8);
          uVar6 = (uint3)(uVar69 >> 8);
          uVar7 = (uint3)(uVar70 >> 8);
          iVar42 = -(uint)((uVar66 & 0xf800000) != 0);
          iVar44 = -(uint)((uVar68 & 0xf800000) != 0);
          iVar46 = -(uint)((uVar69 & 0xf800000) != 0);
          iVar47 = -(uint)((uVar70 & 0xf800000) != 0);
          auVar67._0_8_ = CONCAT44(uVar68,uVar66) | 0x7000000070000000;
          auVar67._8_4_ = uVar69 | 0x70000000;
          auVar67._12_4_ = uVar70 | 0x70000000;
          iVar71 = -(uint)(((ushort)(uVar66 >> 0x10) & 0xf80) == 0xf80);
          iVar72 = -(uint)(((ushort)(uVar68 >> 0x10) & 0xf80) == 0xf80);
          iVar73 = -(uint)((uVar64 >> 3 & 0xf80) == 0xf80);
          iVar74 = -(uint)((uVar65 >> 3 & 0xf80) == 0xf80);
          iVar38 = -(uint)((uVar68 & 0xf800000) == 0);
          iVar40 = -(uint)((uVar64 >> 3 & 0xf80) == 0);
          iVar41 = -(uint)((uVar65 >> 3 & 0xf80) == 0);
          fVar43 = (float)((uVar5 & 0xfffff) * 0x100 + 0x38800000) + -6.1035156e-05;
          fVar45 = (float)((uVar6 & 0xfffff) * 0x100 + 0x38800000) + -6.1035156e-05;
          fVar3 = (float)((uVar7 & 0xfffff) * 0x100 + 0x38800000) + -6.1035156e-05;
          auVar49[4] = SUB41(fVar43,0);
          auVar49._0_4_ = (float)((uVar4 & 0xfffff) * 0x100 + 0x38800000) + -6.1035156e-05;
          auVar49[5] = (char)((uint)fVar43 >> 8);
          auVar49[6] = (char)((uint)fVar43 >> 0x10);
          auVar49[7] = (char)((uint)fVar43 >> 0x18);
          auVar49[8] = SUB41(fVar45,0);
          auVar49[9] = (char)((uint)fVar45 >> 8);
          auVar49[10] = (char)((uint)fVar45 >> 0x10);
          auVar49[0xb] = (char)((uint)fVar45 >> 0x18);
          auVar49[0xc] = SUB41(fVar3,0);
          auVar49[0xd] = (char)((uint)fVar3 >> 8);
          auVar49[0xe] = (char)((uint)fVar3 >> 0x10);
          auVar49[0xf] = (char)((uint)fVar3 >> 0x18);
          auVar59[4] = (char)iVar38;
          auVar59._0_4_ = -(uint)((uVar66 & 0xf800000) == 0);
          auVar59[5] = (char)((uint)iVar38 >> 8);
          auVar59[6] = (char)((uint)iVar38 >> 0x10);
          auVar59[7] = (char)((uint)iVar38 >> 0x18);
          auVar59[8] = (char)iVar40;
          auVar59[9] = (char)((uint)iVar40 >> 8);
          auVar59[10] = (char)((uint)iVar40 >> 0x10);
          auVar59[0xb] = (char)((uint)iVar40 >> 0x18);
          auVar59[0xc] = (char)iVar41;
          auVar59[0xd] = (char)((uint)iVar41 >> 8);
          auVar59[0xe] = (char)((uint)iVar41 >> 0x10);
          auVar59[0xf] = (char)((uint)iVar41 >> 0x18);
          auVar67 = auVar67 ^ (auVar67 ^ auVar49) & auVar59;
          uVar32 = CONCAT17((char)((long)uVar13 >> 0x3f),
                            (uint7)(((uint)(int)(short)uVar64 >> 0x18 & 0x80) << 0x18)) &
                   0x8000ffffffffffff;
          auVar62._4_4_ = (uVar5 & 0xfffff) * 0x100 + 0x38000000;
          auVar62._0_4_ = (uVar4 & 0xfffff) * 0x100 + 0x38000000;
          auVar62._8_4_ = (uVar6 & 0xfffff) * 0x100 + 0x38000000;
          auVar62._12_4_ = (uVar7 & 0xfffff) * 0x100 + 0x38000000;
          auVar57[1] = (byte)((uint)iVar42 >> 8) & ~(byte)((uint)iVar71 >> 8);
          auVar57[0] = (byte)iVar42 & ~(byte)iVar71;
          auVar57[2] = (byte)((uint)iVar42 >> 0x10) & ~(byte)((uint)iVar71 >> 0x10);
          auVar57[3] = (byte)((uint)iVar42 >> 0x18) & ~(byte)((uint)iVar71 >> 0x18);
          auVar57[4] = (byte)iVar44 & ~(byte)iVar72;
          auVar57[5] = (byte)((uint)iVar44 >> 8) & ~(byte)((uint)iVar72 >> 8);
          auVar57[6] = (byte)((uint)iVar44 >> 0x10) & ~(byte)((uint)iVar72 >> 0x10);
          auVar57[7] = (byte)((uint)iVar44 >> 0x18) & ~(byte)((uint)iVar72 >> 0x18);
          auVar57[8] = (byte)iVar46 & ~(byte)iVar73;
          auVar57[9] = (byte)((uint)iVar46 >> 8) & ~(byte)((uint)iVar73 >> 8);
          auVar57[10] = (byte)((uint)iVar46 >> 0x10) & ~(byte)((uint)iVar73 >> 0x10);
          auVar57[0xb] = (byte)((uint)iVar46 >> 0x18) & ~(byte)((uint)iVar73 >> 0x18);
          auVar57[0xc] = (byte)iVar47 & ~(byte)iVar74;
          auVar57[0xd] = (byte)((uint)iVar47 >> 8) & ~(byte)((uint)iVar74 >> 8);
          auVar57[0xe] = (byte)((uint)iVar47 >> 0x10) & ~(byte)((uint)iVar74 >> 0x10);
          auVar57[0xf] = (byte)((uint)iVar47 >> 0x18) & ~(byte)((uint)iVar74 >> 0x18);
          auVar67 = auVar67 ^ (auVar67 ^ auVar62) & auVar57;
          puVar29[1] = CONCAT17(auVar67[0xf] | (byte)(uVar32 >> 0x38),
                                CONCAT16(auVar67[0xe],
                                         CONCAT15(auVar67[0xd],
                                                  CONCAT14(auVar67[0xc],
                                                           CONCAT13(auVar67[0xb] |
                                                                    (byte)(uVar32 >> 0x18),
                                                                    auVar67._8_3_)))));
          *puVar29 = CONCAT17(auVar67[7] | (byte)((uint)(int)(short)uVar63 >> 0x18) & 0x80,
                              CONCAT16(auVar67[6],
                                       CONCAT15(auVar67[5],
                                                CONCAT14(auVar67[4],
                                                         CONCAT13(auVar67[3] |
                                                                  (byte)((uint)(int)(short)(ushort)
                                                  uVar13 >> 0x18) & 0x80,auVar67._0_3_)))));
          puVar29 = puVar29 + 2;
          puVar31 = puVar31 + 1;
        } while (uVar25 != 0);
        if (uVar23 == uVar35) goto LAB_002e9300;
        goto LAB_002e91cc;
      }
    }
LAB_002e9300:
    if ((5 < (int)uVar34) && (local_90[0] != (undefined8 *******)0x0)) {
      free(local_90[0]);
    }
    goto joined_r0x002e9318;
  }
  if ((5 < (int)uVar34) && (local_90[0] != (undefined8 *******)0x0)) {
    free(local_90[0]);
  }
joined_r0x002e9318:
  if ((5 < (int)uVar36) && (local_70[0] != (undefined8 *******)0x0)) {
    free(local_70[0]);
  }
  uVar13 = 0;
LAB_002e932c:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar13);
  }
  return;
}

