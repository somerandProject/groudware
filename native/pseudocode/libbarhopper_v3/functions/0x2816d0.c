// rea decompile_all
// name: FUN_002816d0
// address: 0x2816d0
// body: available
// range: 0x2816d0-0x281a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002816d0(long param_1,long param_2,long param_3,float *param_4,long param_5,long param_6,
            long param_7,long param_8)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  uint uVar19;
  ulong uVar20;
  float *pfVar21;
  long lVar22;
  float *pfVar23;
  undefined8 *puVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar44;
  float fVar46;
  undefined1 auVar45 [12];
  float fVar47;
  undefined1 auVar43 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 uVar51;
  int local_98;
  int local_94;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  long local_78;
  float *local_70;
  long lStack_68;
  
  iVar4 = *(int *)(param_1 + 4);
  if ((iVar4 < 4) || (uVar20 = (ulong)*(uint *)(param_1 + 8), (int)*(uint *)(param_1 + 8) < 4)) {
    return 0;
  }
  uVar19 = *(uint *)(param_8 + 0x1c);
  if (uVar19 != 1) {
    iVar26 = *(int *)(param_5 + 4);
    iVar25 = iVar26 + 3;
    if (-1 < iVar26) {
      iVar25 = iVar26;
    }
    uVar27 = iVar25 >> 2;
    if ((int)uVar19 <= iVar25 >> 2) {
      uVar27 = uVar19;
    }
    if ((1 < (int)uVar27) &&
       ((uVar19 = (uint)((long)iVar26 * uVar20 * (long)*(int *)(param_5 + 8) >> 0x10),
        (int)uVar27 <= (int)uVar19 || (uVar27 = uVar19, 1 < (int)uVar19)))) {
      local_78 = param_6;
      local_70 = param_4;
      lStack_68 = param_2;
      local_88 = (undefined8 *)FUN_004855e0((ulong)uVar27 * 0x48);
      local_94 = 0;
      local_80 = local_88 + (ulong)uVar27 * 9;
      iVar25 = uVar27 - 1;
      iVar4 = 0;
      if (uVar27 != 0) {
        iVar4 = (iVar25 + iVar26) / (int)uVar27;
      }
      local_90 = local_88;
      while( true ) {
        local_98 = local_94 + (iVar4 + 3U & 0xfffffffc);
        if (iVar26 <= local_98) {
          local_98 = iVar26;
        }
        if (local_88 < local_80) {
          *(int *)(local_88 + 8) = local_94;
          *(int *)((long)local_88 + 0x44) = local_98;
          *local_88 = &PTR_FUN_00495cd8;
          local_88[1] = param_1;
          local_88[2] = lStack_68;
          local_88[3] = param_3;
          local_88[4] = local_70;
          local_88[5] = param_5;
          local_88[6] = local_78;
          local_88[7] = param_7;
          puVar24 = local_90;
          local_88 = local_88 + 9;
        }
        else {
          FUN_0028302c(&local_90,param_1,&lStack_68,param_3,&local_70,param_5,&local_78,param_7,
                       &local_94,&local_98);
          puVar24 = local_90;
        }
        local_94 = local_98;
        local_90 = puVar24;
        if (iVar25 == 0) break;
        iVar26 = *(int *)(param_5 + 4);
        iVar25 = iVar25 + -1;
      }
      uVar20 = (long)local_88 - (long)puVar24;
      uVar18 = FUN_003cd6d8(*(undefined8 *)(param_8 + 8));
      FUN_003d83ec(uVar18,(int)(uVar20 >> 3) * 0x38e38e39,0x48,puVar24);
      puVar17 = local_90;
      puVar24 = local_88;
      if (local_90 != (undefined8 *)0x0) {
        while (puVar24 != puVar17) {
          puVar24 = puVar24 + -9;
          (**(code **)*puVar24)(puVar24);
        }
        local_88 = puVar17;
        free(local_90);
      }
      return 1;
    }
  }
  iVar25 = 0;
  do {
    iVar26 = iVar4 + -4;
    if (iVar25 <= iVar4 + -4) {
      iVar26 = iVar25;
    }
    uVar19 = (uint)uVar20;
    if (0 < *(int *)(param_3 + 4)) {
      iVar25 = 0;
      do {
        lVar22 = (long)iVar25;
        iVar25 = iVar25 + 0x10;
        Hint_Prefetch(param_4 + lVar22,0,0,0);
      } while (iVar25 < *(int *)(param_3 + 4));
    }
    pfVar21 = (float *)(param_2 + (long)(int)(iVar26 * uVar19) * 4);
    if ((int)uVar19 < 4) {
      fVar31 = 0.0;
      fVar35 = 0.0;
      fVar28 = 0.0;
      fVar29 = 0.0;
      fVar36 = 0.0;
      fVar37 = 0.0;
      fVar30 = 0.0;
      fVar38 = 0.0;
      fVar39 = 0.0;
      fVar40 = 0.0;
      fVar41 = 0.0;
      fVar42 = 0.0;
      auVar32 = ZEXT816(0);
      iVar25 = -uVar19;
      auVar50 = auVar32;
      if (0 < (int)uVar19) {
LAB_002819a0:
        uVar20 = -(uVar20 >> 0x1f) & 0xfffffffc00000000 | uVar20 << 2;
        auVar43 = *(undefined1 (*) [16])((long)param_4 + (uVar20 - 0x10));
        auVar45 = auVar43._4_12_;
        iVar25 = iVar25 + 4;
        pfVar21 = pfVar21 + -(long)iVar25;
        if (iVar25 == 2) {
LAB_002819c4:
          auVar48._8_8_ = 0;
          auVar48._0_8_ = auVar43._8_8_;
          auVar45 = SUB1612(auVar48 << 0x40,4);
        }
        else if (iVar25 == 3) {
          auVar43._8_4_ = 0;
          goto LAB_002819c4;
        }
        pfVar23 = (float *)((long)pfVar21 + uVar20);
        pfVar3 = (float *)((long)pfVar23 + uVar20);
        uVar51 = ((undefined8 *)((long)pfVar3 + uVar20))[1];
        uVar18 = *(undefined8 *)((long)pfVar3 + uVar20);
        fVar44 = auVar45._0_4_;
        fVar46 = auVar45._4_4_;
        fVar47 = auVar45._8_4_;
        auVar32._0_4_ = auVar50._0_4_ + *pfVar21 * 0.0;
        auVar32._4_4_ = auVar50._4_4_ + fVar44 * pfVar21[1];
        auVar32._8_4_ = auVar50._8_4_ + fVar46 * pfVar21[2];
        auVar32._12_4_ = auVar50._12_4_ + fVar47 * pfVar21[3];
        fVar39 = fVar39 + *pfVar23 * 0.0;
        fVar40 = fVar40 + fVar44 * pfVar23[1];
        fVar41 = fVar41 + fVar46 * pfVar23[2];
        fVar42 = fVar42 + fVar47 * pfVar23[3];
        fVar36 = fVar36 + *pfVar3 * 0.0;
        fVar37 = fVar37 + fVar44 * pfVar3[1];
        fVar30 = fVar30 + fVar46 * pfVar3[2];
        fVar38 = fVar38 + fVar47 * pfVar3[3];
        fVar31 = fVar31 + (float)uVar18 * 0.0;
        fVar35 = fVar35 + fVar44 * (float)((ulong)uVar18 >> 0x20);
        fVar28 = fVar28 + fVar46 * (float)uVar51;
        fVar29 = fVar29 + fVar47 * (float)((ulong)uVar51 >> 0x20);
      }
    }
    else {
      lVar22 = 0;
      fVar39 = 0.0;
      fVar40 = 0.0;
      fVar41 = 0.0;
      fVar42 = 0.0;
      fVar36 = 0.0;
      fVar37 = 0.0;
      fVar30 = 0.0;
      fVar38 = 0.0;
      fVar31 = 0.0;
      fVar35 = 0.0;
      fVar28 = 0.0;
      fVar29 = 0.0;
      pfVar23 = param_4;
      auVar50 = ZEXT816(0);
      do {
        pfVar3 = pfVar21 + uVar20;
        fVar44 = *pfVar23;
        fVar46 = pfVar23[1];
        fVar47 = pfVar23[2];
        fVar12 = pfVar23[3];
        fVar13 = *pfVar21;
        pfVar14 = pfVar21 + 1;
        pfVar15 = pfVar21 + 2;
        pfVar16 = pfVar21 + 3;
        Hint_Prefetch(pfVar21 + 0x40,0,0,1);
        Hint_Prefetch(pfVar3 + 0x40,0,0,1);
        pfVar1 = pfVar3 + uVar20;
        Hint_Prefetch(pfVar1 + 0x40,0,0,1);
        pfVar2 = pfVar1 + uVar20;
        lVar22 = lVar22 + 4;
        pfVar21 = pfVar21 + 4;
        auVar32._0_4_ = auVar50._0_4_ + fVar44 * fVar13;
        auVar32._4_4_ = auVar50._4_4_ + fVar46 * *pfVar14;
        auVar32._8_4_ = auVar50._8_4_ + fVar47 * *pfVar15;
        auVar32._12_4_ = auVar50._12_4_ + fVar12 * *pfVar16;
        fVar39 = fVar39 + fVar44 * *pfVar3;
        fVar40 = fVar40 + fVar46 * pfVar3[1];
        fVar41 = fVar41 + fVar47 * pfVar3[2];
        fVar42 = fVar42 + fVar12 * pfVar3[3];
        fVar36 = fVar36 + fVar44 * *pfVar1;
        fVar37 = fVar37 + fVar46 * pfVar1[1];
        fVar30 = fVar30 + fVar47 * pfVar1[2];
        fVar38 = fVar38 + fVar12 * pfVar1[3];
        fVar31 = fVar31 + fVar44 * (float)*(undefined8 *)pfVar2;
        fVar35 = fVar35 + fVar46 * (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
        fVar28 = fVar28 + fVar47 * (float)*(undefined8 *)(pfVar2 + 2);
        fVar29 = fVar29 + fVar12 * (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20);
        Hint_Prefetch(pfVar2 + 0x40,0,0,1);
        pfVar23 = pfVar23 + 4;
        auVar50 = auVar32;
      } while (lVar22 <= (int)(uVar19 - 4));
      iVar25 = (uVar19 & 0xfffffffc) - uVar19;
      if ((int)(uVar19 & 0xfffffffc) < (int)uVar19) goto LAB_002819a0;
    }
    auVar43 = NEON_ext(auVar32,auVar32,8,1);
    auVar10._4_4_ = fVar40;
    auVar10._0_4_ = fVar39;
    auVar10._8_4_ = fVar41;
    auVar10._12_4_ = fVar42;
    auVar11._4_4_ = fVar40;
    auVar11._0_4_ = fVar39;
    auVar11._8_4_ = fVar41;
    auVar11._12_4_ = fVar42;
    auVar48 = NEON_ext(auVar10,auVar11,8,1);
    auVar49._4_4_ = fVar37;
    auVar49._0_4_ = fVar36;
    auVar49._8_4_ = fVar30;
    auVar49._12_4_ = fVar38;
    auVar8._4_4_ = fVar37;
    auVar8._0_4_ = fVar36;
    auVar8._8_4_ = fVar30;
    auVar8._12_4_ = fVar38;
    auVar49 = NEON_ext(auVar49,auVar8,8,1);
    auVar50._4_4_ = fVar35;
    auVar50._0_4_ = fVar31;
    auVar50._8_4_ = fVar28;
    auVar50._12_4_ = fVar29;
    auVar6._4_4_ = fVar35;
    auVar6._0_4_ = fVar31;
    auVar6._8_4_ = fVar28;
    auVar6._12_4_ = fVar29;
    auVar50 = NEON_ext(auVar50,auVar6,8,1);
    fVar28 = auVar32._0_4_ + auVar32._4_4_ + auVar43._0_4_ + auVar43._4_4_;
    fVar30 = fVar39 + fVar40 + auVar48._0_4_ + auVar48._4_4_;
    auVar33._4_4_ = fVar30;
    auVar33._0_4_ = fVar28;
    fVar29 = fVar36 + fVar37 + auVar49._0_4_ + auVar49._4_4_;
    fVar31 = fVar31 + fVar35 + auVar50._0_4_ + auVar50._4_4_;
    auVar33._12_4_ = fVar31;
    auVar33._8_4_ = fVar29;
    if (*(long *)(param_7 + 0x18) != 0) {
      puVar24 = (undefined8 *)(*(long *)(param_7 + 0x18) + (long)iVar26 * 4);
      uVar51 = puVar24[1];
      uVar18 = *puVar24;
      auVar33._0_4_ = fVar28 + (float)uVar18;
      auVar33._4_4_ = fVar30 + (float)((ulong)uVar18 >> 0x20);
      auVar33._8_4_ = fVar29 + (float)uVar51;
      auVar33._12_4_ = fVar31 + (float)((ulong)uVar51 >> 0x20);
    }
    uVar34 = (undefined4)*(undefined8 *)(param_7 + 0x20);
    uVar5 = *(undefined4 *)(param_7 + 0x24);
    iVar25 = iVar26 + 4;
    auVar9._4_4_ = uVar5;
    auVar9._0_4_ = uVar5;
    auVar9._8_4_ = uVar5;
    auVar9._12_4_ = uVar5;
    auVar50 = NEON_fmin(auVar33,auVar9,4);
    auVar7._4_4_ = uVar34;
    auVar7._0_4_ = uVar34;
    auVar7._8_4_ = uVar34;
    auVar7._12_4_ = uVar34;
    auVar50 = NEON_fmax(auVar50,auVar7,4);
    puVar24 = (undefined8 *)(param_6 + (long)iVar26 * 4);
    puVar24[1] = auVar50._8_8_;
    *puVar24 = auVar50._0_8_;
    if (iVar4 <= iVar25) {
      return 1;
    }
    uVar20 = (ulong)*(uint *)(param_1 + 8);
  } while( true );
}

