// rea decompile_all
// name: FUN_002ad12c
// address: 0x2ad12c
// body: available
// range: 0x2ad12c-0x2ad6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ad12c(long param_1,long param_2,uint *param_3,undefined8 param_4,uint *param_5,
                 undefined8 param_6,undefined8 param_7,int *param_8,int *param_9,
                 undefined8 *param_10,uint *param_11,undefined8 param_12,int *param_13,long param_14
                 ,undefined8 param_15,int *param_16,int *param_17,char *param_18,undefined8 param_19
                 )

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  uint *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  ulong uVar13;
  uint *puVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ulong uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  int *piVar25;
  undefined8 *puVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined8 local_d8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long local_98;
  ulong uStack_90;
  undefined1 local_88;
  undefined4 local_80;
  undefined2 uStack_7c;
  undefined2 uStack_7a;
  int iStack_78;
  undefined2 uStack_74;
  undefined4 local_70;
  uint local_6c;
  int iStack_68;
  undefined2 local_64;
  
  puVar24 = param_5 + 2;
  puVar14 = (uint *)(*(long *)puVar24 + 4);
  puVar5 = (uint *)(*(long *)puVar24 + 8);
  if ((int)*param_5 < 6) {
    puVar14 = param_5 + 3;
    puVar5 = param_5 + 4;
  }
  puVar1 = *(uint **)(param_3 + 2);
  if ((int)*param_3 < 6) {
    puVar1 = param_3 + 2;
  }
  uVar2 = *puVar1;
  if ((*(short *)(param_1 + 0xe) == 1) && (*(short *)(param_1 + 0x10) == 1)) {
    if ((((*(short *)(param_1 + 10) != 1) || (*(short *)(param_1 + 0xc) != 1)) || (*puVar5 != 1)) ||
       (*puVar14 != 1)) {
      FUN_002adb68(param_1,*puVar14,*puVar5,param_14,uVar2,param_3,param_4,param_11,param_12);
      goto LAB_002ad280;
    }
    uVar13 = (ulong)*param_5;
    local_d8 = param_4;
    if (5 < (int)*param_5) goto LAB_002ad294;
LAB_002ad21c:
    uVar23 = *puVar24;
    if (0 < (int)(uint)uVar13) {
      if ((uint)uVar13 < 2) goto LAB_002ad230;
LAB_002ad2a4:
      uVar19 = 0;
      uVar15 = uVar13 & 0xfffffffe;
      iVar16 = 1;
      iVar20 = 1;
      do {
        if (uVar19 == 0) {
          uVar21 = 1;
        }
        else {
          uVar21 = puVar24[uVar19];
        }
        lVar9 = uVar19 + 1;
        uVar19 = uVar19 + 2;
        iVar16 = uVar21 * iVar16;
        iVar20 = puVar24[lVar9] * iVar20;
      } while (uVar15 != uVar19);
      iVar20 = iVar20 * iVar16;
      if (uVar15 != uVar13) goto LAB_002ad308;
      goto LAB_002ad320;
    }
    iVar20 = 1;
    uVar13 = (ulong)*param_3;
    if ((int)*param_3 < 6) goto LAB_002ad360;
LAB_002ad330:
    param_3 = *(uint **)(param_3 + 2);
    uVar21 = param_3[3];
    if ((uint)uVar13 < 2) goto LAB_002ad340;
LAB_002ad378:
    uVar19 = 0;
    uVar15 = uVar13 & 0xfffffffe;
    iVar17 = 1;
    iVar16 = 1;
    do {
      if (uVar19 == 2) {
        uVar22 = 1;
      }
      else {
        uVar22 = param_3[uVar19 + 1];
      }
      puVar14 = param_3 + uVar19;
      uVar19 = uVar19 + 2;
      iVar16 = uVar22 * iVar16;
      iVar17 = *puVar14 * iVar17;
    } while (uVar15 != uVar19);
    iVar16 = iVar16 * iVar17;
    if (uVar15 == uVar13) goto LAB_002ad404;
  }
  else {
    FUN_002ad6dc(param_1,param_3,param_4,param_5,param_9,param_12,param_14,uVar2);
LAB_002ad280:
    uVar13 = (ulong)*param_5;
    local_d8 = param_12;
    param_3 = param_11;
    if ((int)*param_5 < 6) goto LAB_002ad21c;
LAB_002ad294:
    puVar24 = *(uint **)(param_5 + 2);
    uVar23 = *puVar24;
    if (1 < (uint)uVar13) goto LAB_002ad2a4;
LAB_002ad230:
    uVar15 = 0;
    iVar20 = 1;
LAB_002ad308:
    do {
      while (uVar15 != 0) {
        puVar14 = puVar24 + uVar15;
        uVar15 = uVar15 + 1;
        iVar20 = *puVar14 * iVar20;
        if (uVar13 == uVar15) goto LAB_002ad320;
      }
      uVar15 = 1;
    } while (uVar13 != 1);
LAB_002ad320:
    uVar13 = (ulong)*param_3;
    if (5 < (int)*param_3) goto LAB_002ad330;
LAB_002ad360:
    uVar21 = param_3[5];
    if ((int)(uint)uVar13 < 1) {
      iVar16 = 1;
      goto LAB_002ad404;
    }
    param_3 = param_3 + 2;
    if (1 < (uint)uVar13) goto LAB_002ad378;
LAB_002ad340:
    uVar15 = 0;
    iVar16 = 1;
  }
  do {
    while (uVar15 == 3) {
      uVar15 = 4;
      if (uVar13 == 4) goto LAB_002ad404;
    }
    puVar14 = param_3 + uVar15;
    uVar15 = uVar15 + 1;
    iVar16 = *puVar14 * iVar16;
  } while (uVar13 != uVar15);
LAB_002ad404:
  if (*param_9 < 6) {
    iVar17 = param_9[2];
    iVar18 = param_9[3];
    puVar14 = (uint *)(param_9 + 5);
    param_9 = param_9 + 4;
  }
  else {
    param_9 = *(int **)(param_9 + 2);
    iVar17 = *param_9;
    iVar18 = param_9[1];
    puVar14 = (uint *)(param_9 + 3);
    param_9 = param_9 + 2;
  }
  uVar22 = *puVar14;
  uVar3 = *param_9 * iVar18 * iVar17;
  if (param_18 == (char *)0x0) {
    thunk_FUN_003c5e08(param_6,param_17,uVar23,iVar20);
  }
  else if (*param_18 != '\0') {
    thunk_FUN_003c5e08(param_6,param_17,uVar23,iVar20);
    *param_18 = '\0';
  }
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_64 = 0;
  uStack_74 = 0;
  local_80 = 0;
  uStack_7c = (undefined2)uVar21;
  uStack_7a = (undefined2)(uVar21 >> 0x10);
  local_70 = 1;
  local_88 = 0;
  local_98 = (ulong)uVar22 << 0x20;
  uStack_90 = (ulong)uVar3;
  local_a0 = 0x7fffffff80000000;
  iStack_78 = iVar16;
  local_6c = uVar23;
  iStack_68 = iVar20;
  FUN_00284e90(&local_70,param_6,&local_80,local_d8,&local_98,param_16,&local_c0,param_19);
  if ((0 < (int)uVar3) && (0 < (int)uVar23)) {
    uVar19 = (ulong)(int)uVar23;
    uVar13 = 0;
    iVar16 = 0;
    if (uVar2 != 0) {
      iVar16 = (int)uVar3 / (int)uVar2;
    }
    piVar6 = param_16;
    puVar7 = param_10;
    do {
      uVar2 = 0;
      if (iVar16 != 0) {
        uVar2 = (int)uVar13 / iVar16;
      }
      uVar15 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
      fVar27 = *(float *)(param_2 + uVar15);
      iVar20 = *(int *)(param_14 + uVar15);
      fVar29 = *(float *)(param_1 + 0x30);
      fVar28 = *(float *)(param_1 + 0x34);
      if (uVar23 < 4) {
        uVar15 = 0;
      }
      else {
        lVar9 = uVar13 * uVar19;
        piVar10 = (int *)((long)param_10 + lVar9 * 4);
        piVar11 = (int *)((long)param_10 + (lVar9 + uVar19) * 4);
        uVar15 = 0;
        if (((param_17 + uVar19 <= piVar10 || piVar11 <= param_17) &&
            (param_16 + lVar9 + uVar19 <= piVar10 || piVar11 <= param_16 + lVar9)) &&
           ((param_13 + uVar19 <= piVar10 || piVar11 <= param_13 &&
            (param_8 + uVar19 <= piVar10 || piVar11 <= param_8)))) {
          uVar8 = uVar19 & 0xfffffffffffffffc;
          piVar10 = param_8;
          piVar11 = param_13;
          piVar12 = param_17;
          piVar25 = piVar6;
          puVar26 = puVar7;
          do {
            uVar8 = uVar8 - 4;
            auVar33._0_4_ = *piVar25 - *piVar12 * iVar20;
            auVar33._4_4_ = piVar25[1] - piVar12[1] * iVar20;
            auVar33._8_4_ = piVar25[2] - piVar12[2] * iVar20;
            auVar33._12_4_ = piVar25[3] - piVar12[3] * iVar20;
            auVar34 = NEON_scvtf(auVar33,4);
            auVar32._0_4_ =
                 (float)*(undefined8 *)piVar10 +
                 fVar27 * (float)*(undefined8 *)piVar11 * auVar34._0_4_;
            auVar32._4_4_ =
                 (float)((ulong)*(undefined8 *)piVar10 >> 0x20) +
                 fVar27 * (float)((ulong)*(undefined8 *)piVar11 >> 0x20) * auVar34._4_4_;
            auVar32._8_4_ =
                 (float)*(undefined8 *)(piVar10 + 2) +
                 fVar27 * (float)*(undefined8 *)(piVar11 + 2) * auVar34._8_4_;
            auVar32._12_4_ =
                 (float)((ulong)*(undefined8 *)(piVar10 + 2) >> 0x20) +
                 fVar27 * (float)((ulong)*(undefined8 *)(piVar11 + 2) >> 0x20) * auVar34._12_4_;
            auVar35._0_4_ = -(uint)(fVar28 < auVar32._0_4_);
            auVar35._4_4_ = -(uint)(fVar28 < auVar32._4_4_);
            auVar35._8_4_ = -(uint)(fVar28 < auVar32._8_4_);
            auVar35._12_4_ = -(uint)(fVar28 < auVar32._12_4_);
            auVar34._4_4_ = fVar28;
            auVar34._0_4_ = fVar28;
            auVar34._8_4_ = fVar28;
            auVar34._12_4_ = fVar28;
            auVar32 = auVar32 ^ (auVar32 ^ auVar34) & auVar35;
            auVar36._0_4_ = -(uint)(auVar32._0_4_ < fVar29);
            auVar36._4_4_ = -(uint)(auVar32._4_4_ < fVar29);
            auVar36._8_4_ = -(uint)(auVar32._8_4_ < fVar29);
            auVar36._12_4_ = -(uint)(auVar32._12_4_ < fVar29);
            auVar4._4_4_ = fVar29;
            auVar4._0_4_ = fVar29;
            auVar4._8_4_ = fVar29;
            auVar4._12_4_ = fVar29;
            auVar32 = auVar32 ^ (auVar32 ^ auVar4) & auVar36;
            puVar26[1] = auVar32._8_8_;
            *puVar26 = auVar32._0_8_;
            piVar10 = piVar10 + 4;
            piVar11 = piVar11 + 4;
            piVar12 = piVar12 + 4;
            piVar25 = piVar25 + 4;
            puVar26 = puVar26 + 2;
            uVar15 = uVar19 & 0xfffffffffffffffc;
            if (uVar8 == 0) goto joined_r0x002ad6b4;
          } while( true );
        }
      }
      do {
        fVar30 = (float)param_8[uVar15] +
                 fVar27 * (float)param_13[uVar15] *
                 (float)(piVar6[uVar15] - param_17[uVar15] * iVar20);
        fVar31 = fVar28;
        if (fVar30 <= fVar28) {
          fVar31 = fVar30;
        }
        fVar30 = fVar29;
        if (fVar29 <= fVar31) {
          fVar30 = fVar31;
        }
        *(float *)((long)puVar7 + uVar15 * 4) = fVar30;
        uVar15 = uVar15 + 1;
joined_r0x002ad6b4:
      } while (uVar15 != uVar19);
      uVar13 = uVar13 + 1;
      puVar7 = (undefined8 *)((long)puVar7 + uVar19 * 4);
      piVar6 = piVar6 + uVar19;
    } while (uVar13 != uVar3);
  }
  return;
}

