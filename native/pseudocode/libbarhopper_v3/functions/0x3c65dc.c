// rea decompile_all
// name: FUN_003c65dc
// address: 0x3c65dc
// body: available
// range: 0x3c65dc-0x3c6e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c65dc(undefined8 *param_1,long param_2,long param_3,int param_4,int param_5,int param_6,
                 uint param_7,uint param_8,long param_9)

{
  short *psVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int iVar30;
  ulong uVar31;
  int iVar32;
  int iVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  uint uVar38;
  long lVar39;
  undefined8 *puVar40;
  int *piVar41;
  short *psVar42;
  uint uVar43;
  ulong uVar44;
  ulong uVar45;
  long lVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  short sVar53;
  short sVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined8 uVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined8 uVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined8 uVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  uint local_68;
  int local_64;
  
  if (0 < (int)param_7) {
    uVar38 = param_5 + 0xc;
    uVar16 = CONCAT44(param_4,param_4);
    uVar17 = CONCAT44(param_4,param_4);
    iVar8 = 0;
    if (param_8 != 0) {
      iVar8 = 0x100000 / (int)param_8;
    }
    uVar3 = uVar38 & ((int)uVar38 >> 0x1f ^ 0xffffffffU);
    uVar4 = 0;
    if (param_5 < -0xb) {
      uVar4 = -param_5 - 0xc;
    }
    iVar6 = 1 << (ulong)(uVar38 & 0x1f);
    uVar38 = (int)uVar38 >> 0x1f & uVar38;
    if (param_5 < -0xb) {
      iVar6 = 1;
    }
    uVar7 = ~(uint)(-1L << ((ulong)uVar4 & 0x3f));
    uVar44 = 0;
    uVar31 = (ulong)(int)param_8;
    uVar45 = -(ulong)(param_8 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_8 << 1;
    uVar55 = CONCAT44(uVar38,uVar38);
    uVar56 = CONCAT44(uVar38,uVar38);
    lVar46 = param_9 + 0x10;
    uVar11 = CONCAT44(uVar3,uVar3);
    uVar10 = CONCAT44(uVar3,uVar3);
    do {
      if ((int)param_8 < 8) {
        lVar34 = 0;
        lVar37 = 0;
        uVar38 = 0;
      }
      else {
        lVar39 = 0;
        lVar37 = 0;
        lVar34 = 0;
        puVar40 = param_1;
        do {
          uVar63 = puVar40[1];
          uVar57 = *puVar40;
          lVar39 = lVar39 + 8;
          sVar47 = (short)uVar57;
          sVar49 = (short)((ulong)uVar57 >> 0x10);
          sVar51 = (short)((ulong)uVar57 >> 0x20);
          sVar53 = (short)((ulong)uVar57 >> 0x30);
          sVar48 = (short)uVar63;
          sVar50 = (short)((ulong)uVar63 >> 0x10);
          sVar52 = (short)((ulong)uVar63 >> 0x20);
          sVar54 = (short)((ulong)uVar63 >> 0x30);
          lVar37 = lVar37 + ((int)sVar47 + (int)sVar49 + (int)sVar51 + (int)sVar53) +
                   (long)((int)sVar48 + (int)sVar50 + (int)sVar52 + (int)sVar54);
          lVar34 = lVar34 + ((int)sVar47 * (int)sVar47 + (int)sVar49 * (int)sVar49 +
                            (int)sVar51 * (int)sVar51 + (int)sVar53 * (int)sVar53) +
                   (long)((int)sVar48 * (int)sVar48 + (int)sVar50 * (int)sVar50 +
                         (int)sVar52 * (int)sVar52 + (int)sVar54 * (int)sVar54);
          puVar40 = puVar40 + 2;
        } while (lVar39 <= (int)(param_8 - 8));
        uVar38 = param_8 & 0xfffffff8;
      }
      if ((int)uVar38 < (int)param_8) {
        uVar36 = (ulong)(int)uVar38;
        do {
          sVar47 = *(short *)((long)param_1 + uVar36 * 2);
          uVar36 = uVar36 + 1;
          lVar37 = lVar37 + sVar47;
          lVar34 = lVar34 + (ulong)(uint)((int)sVar47 * (int)sVar47);
        } while (uVar31 != uVar36);
      }
      iVar9 = 0;
      if (uVar31 != 0) {
        iVar9 = (int)((lVar37 << 10) / (long)uVar31);
      }
      uVar35 = lVar34 * iVar8 - (long)iVar9 * (long)iVar9;
      uVar36 = uVar35 + 0xfffff;
      if (-1 < (long)uVar35) {
        uVar36 = uVar35;
      }
      iVar32 = (int)(uVar36 >> 0x14);
      iVar33 = param_6;
      if (0 < iVar32) {
        iVar33 = iVar32;
      }
      FUN_002f2ba8(iVar33,0xffffffff,&local_64,&local_68);
      if ((int)param_8 < 0x10) {
        uVar36 = 0;
      }
      else {
        auVar29._8_8_ = uVar17;
        auVar29._0_8_ = uVar16;
        auVar28._8_8_ = uVar17;
        auVar28._0_8_ = uVar16;
        auVar27._8_8_ = uVar17;
        auVar27._0_8_ = uVar16;
        auVar26._8_8_ = uVar17;
        auVar26._0_8_ = uVar16;
        uVar3 = local_68 & ((int)local_68 >> 0x1f ^ 0xffffffffU);
        uVar38 = (int)local_68 >> 0x1f & local_68;
        auVar21._8_8_ = uVar56;
        auVar21._0_8_ = uVar55;
        auVar20._8_8_ = uVar56;
        auVar20._0_8_ = uVar55;
        auVar19._8_8_ = uVar56;
        auVar19._0_8_ = uVar55;
        auVar18._8_8_ = uVar56;
        auVar18._0_8_ = uVar55;
        auVar25._8_8_ = uVar11;
        auVar25._0_8_ = uVar10;
        auVar24._8_8_ = uVar11;
        auVar24._0_8_ = uVar10;
        auVar23._8_8_ = uVar11;
        auVar23._0_8_ = uVar10;
        auVar22._8_8_ = uVar11;
        auVar22._0_8_ = uVar10;
        lVar37 = 0;
        uVar36 = 0;
        puVar40 = (undefined8 *)(param_3 + 0x20);
        do {
          psVar42 = (short *)((long)param_1 + lVar37);
          uVar36 = uVar36 + 0x10;
          psVar1 = (short *)(param_2 + lVar37);
          auVar58._0_4_ = *psVar42 * 0x400 - iVar9;
          auVar58._4_4_ = psVar42[1] * 0x400 - iVar9;
          auVar58._8_4_ = psVar42[2] * 0x400 - iVar9;
          auVar58._12_4_ = psVar42[3] * 0x400 - iVar9;
          auVar64._0_4_ = psVar42[4] * 0x400 - iVar9;
          auVar64._4_4_ = psVar42[5] * 0x400 - iVar9;
          auVar64._8_4_ = psVar42[6] * 0x400 - iVar9;
          auVar64._12_4_ = psVar42[7] * 0x400 - iVar9;
          auVar68._0_4_ = psVar42[8] * 0x400 - iVar9;
          auVar68._4_4_ = psVar42[9] * 0x400 - iVar9;
          auVar68._8_4_ = psVar42[10] * 0x400 - iVar9;
          auVar68._12_4_ = psVar42[0xb] * 0x400 - iVar9;
          auVar73._0_4_ = psVar42[0xc] * 0x400 - iVar9;
          auVar73._4_4_ = psVar42[0xd] * 0x400 - iVar9;
          auVar73._8_4_ = psVar42[0xe] * 0x400 - iVar9;
          auVar73._12_4_ = psVar42[0xf] * 0x400 - iVar9;
          auVar74._4_4_ = uVar3;
          auVar74._0_4_ = uVar3;
          auVar74._8_4_ = uVar3;
          auVar74._12_4_ = uVar3;
          auVar59 = NEON_sshl(auVar58,auVar74,4);
          auVar79._4_4_ = uVar3;
          auVar79._0_4_ = uVar3;
          auVar79._8_4_ = uVar3;
          auVar79._12_4_ = uVar3;
          auVar65 = NEON_sshl(auVar64,auVar79,4);
          auVar81._4_4_ = uVar3;
          auVar81._0_4_ = uVar3;
          auVar81._8_4_ = uVar3;
          auVar81._12_4_ = uVar3;
          auVar69 = NEON_sshl(auVar68,auVar81,4);
          auVar84._4_4_ = uVar3;
          auVar84._0_4_ = uVar3;
          auVar84._8_4_ = uVar3;
          auVar84._12_4_ = uVar3;
          auVar74 = NEON_sshl(auVar73,auVar84,4);
          auVar60._4_4_ = local_64;
          auVar60._0_4_ = local_64;
          auVar60._8_4_ = local_64;
          auVar60._12_4_ = local_64;
          auVar60 = NEON_sqrdmulh(auVar59,auVar60,4);
          auVar59._4_4_ = local_64;
          auVar59._0_4_ = local_64;
          auVar59._8_4_ = local_64;
          auVar59._12_4_ = local_64;
          auVar59 = NEON_sqrdmulh(auVar65,auVar59,4);
          auVar65._4_4_ = local_64;
          auVar65._0_4_ = local_64;
          auVar65._8_4_ = local_64;
          auVar65._12_4_ = local_64;
          auVar65 = NEON_sqrdmulh(auVar69,auVar65,4);
          auVar69._4_4_ = local_64;
          auVar69._0_4_ = local_64;
          auVar69._8_4_ = local_64;
          auVar69._12_4_ = local_64;
          auVar69 = NEON_sqrdmulh(auVar74,auVar69,4);
          auVar12._4_4_ = uVar38;
          auVar12._0_4_ = uVar38;
          auVar12._8_4_ = uVar38;
          auVar12._12_4_ = uVar38;
          auVar60 = NEON_srshl(auVar60,auVar12,4);
          auVar13._4_4_ = uVar38;
          auVar13._0_4_ = uVar38;
          auVar13._8_4_ = uVar38;
          auVar13._12_4_ = uVar38;
          auVar59 = NEON_srshl(auVar59,auVar13,4);
          auVar14._4_4_ = uVar38;
          auVar14._0_4_ = uVar38;
          auVar14._8_4_ = uVar38;
          auVar14._12_4_ = uVar38;
          auVar65 = NEON_srshl(auVar65,auVar14,4);
          auVar15._4_4_ = uVar38;
          auVar15._0_4_ = uVar38;
          auVar15._8_4_ = uVar38;
          auVar15._12_4_ = uVar38;
          auVar69 = NEON_srshl(auVar69,auVar15,4);
          auVar61._0_8_ = (long)(int)*psVar1 * (long)auVar60._0_4_ + (long)(int)puVar40[-4];
          auVar61._8_8_ =
               (long)(int)psVar1[1] * (long)auVar60._4_4_ + (long)(int)((ulong)puVar40[-4] >> 0x20);
          auVar70._0_8_ = (long)(int)psVar1[4] * (long)auVar59._0_4_ + (long)(int)puVar40[-2];
          auVar70._8_8_ =
               (long)(int)psVar1[5] * (long)auVar59._4_4_ + (long)(int)((ulong)puVar40[-2] >> 0x20);
          auVar76._0_8_ = (long)(int)psVar1[8] * (long)auVar65._0_4_ + (long)(int)*puVar40;
          auVar76._8_8_ =
               (long)(int)psVar1[9] * (long)auVar65._4_4_ + (long)(int)((ulong)*puVar40 >> 0x20);
          auVar80._0_8_ = (long)(int)psVar1[0xc] * (long)auVar69._0_4_ + (long)(int)puVar40[2];
          auVar80._8_8_ =
               (long)(int)psVar1[0xd] * (long)auVar69._4_4_ + (long)(int)((ulong)puVar40[2] >> 0x20)
          ;
          auVar66._0_8_ = (long)(int)psVar1[2] * (long)auVar60._8_4_ + (long)(int)puVar40[-3];
          auVar66._8_8_ =
               (long)(int)psVar1[3] * (long)auVar60._12_4_ + (long)(int)((ulong)puVar40[-3] >> 0x20)
          ;
          auVar75._0_8_ = (long)(int)psVar1[6] * (long)auVar59._8_4_ + (long)(int)puVar40[-1];
          auVar75._8_8_ =
               (long)(int)psVar1[7] * (long)auVar59._12_4_ + (long)(int)((ulong)puVar40[-1] >> 0x20)
          ;
          auVar78._0_8_ = (long)(int)psVar1[10] * (long)auVar65._8_4_ + (long)(int)puVar40[1];
          auVar78._8_8_ =
               (long)(int)psVar1[0xb] * (long)auVar65._12_4_ +
               (long)(int)((ulong)puVar40[1] >> 0x20);
          auVar83._0_8_ = (long)(int)psVar1[0xe] * (long)auVar69._8_4_ + (long)(int)puVar40[3];
          auVar83._8_8_ =
               (long)(int)psVar1[0xf] * (long)auVar69._12_4_ +
               (long)(int)((ulong)puVar40[3] >> 0x20);
          auVar60 = NEON_srshr(auVar61,10,8);
          auVar65 = NEON_srshr(auVar70,10,8);
          auVar74 = NEON_srshr(auVar76,10,8);
          auVar81 = NEON_srshr(auVar80,10,8);
          auVar59 = NEON_srshr(auVar66,10,8);
          auVar69 = NEON_srshr(auVar75,10,8);
          auVar79 = NEON_srshr(auVar78,10,8);
          auVar84 = NEON_srshr(auVar83,10,8);
          auVar62._0_4_ = auVar60._0_4_;
          auVar62._4_4_ = auVar60._8_4_;
          auVar71._0_4_ = auVar65._0_4_;
          auVar71._4_4_ = auVar65._8_4_;
          auVar77._0_4_ = auVar74._0_4_;
          auVar77._4_4_ = auVar74._8_4_;
          auVar82._0_4_ = auVar81._0_4_;
          auVar82._4_4_ = auVar81._8_4_;
          auVar62._8_4_ = auVar59._0_4_;
          auVar62._12_4_ = auVar59._8_4_;
          auVar71._8_4_ = auVar69._0_4_;
          auVar71._12_4_ = auVar69._8_4_;
          auVar77._8_4_ = auVar79._0_4_;
          auVar77._12_4_ = auVar79._8_4_;
          auVar82._8_4_ = auVar84._0_4_;
          auVar82._12_4_ = auVar84._8_4_;
          auVar60 = NEON_sshl(auVar62,auVar22,4);
          auVar59 = NEON_sshl(auVar71,auVar23,4);
          auVar65 = NEON_sshl(auVar77,auVar24,4);
          auVar69 = NEON_sshl(auVar82,auVar25,4);
          auVar60 = NEON_sqrdmulh(auVar60,auVar26,4);
          auVar59 = NEON_sqrdmulh(auVar59,auVar27,4);
          auVar65 = NEON_sqrdmulh(auVar65,auVar28,4);
          auVar69 = NEON_sqrdmulh(auVar69,auVar29,4);
          auVar60 = NEON_srshl(auVar60,auVar18,4);
          auVar59 = NEON_srshl(auVar59,auVar19,4);
          auVar65 = NEON_srshl(auVar65,auVar20,4);
          auVar69 = NEON_srshl(auVar69,auVar21,4);
          puVar2 = (undefined8 *)(lVar46 + lVar37);
          lVar37 = lVar37 + 0x20;
          uVar57 = NEON_sqxtn(auVar60._0_8_,auVar60,4);
          uVar63 = NEON_sqxtn(auVar59._0_8_,auVar59,4);
          uVar67 = NEON_sqxtn(auVar65._0_8_,auVar65,4);
          uVar72 = NEON_sqxtn(auVar69._0_8_,auVar69,4);
          puVar2[-2] = uVar57;
          puVar2[-1] = uVar63;
          *puVar2 = uVar67;
          puVar2[1] = uVar72;
          puVar40 = puVar40 + 8;
        } while ((long)uVar36 <= (long)(int)(param_8 - 0x10));
      }
      iVar33 = (int)uVar36;
      if (iVar33 < (int)param_8) {
        iVar32 = 1 << (ulong)(local_68 & 0x1f);
        uVar38 = 0;
        if ((int)local_68 < 1) {
          uVar38 = -local_68;
        }
        uVar3 = ~(uint)(-1L << ((ulong)uVar38 & 0x3f));
        if ((int)local_68 < 1) {
          iVar32 = 1;
        }
        if (local_64 == -0x80000000) {
          uVar36 = (ulong)iVar33;
          do {
            iVar33 = iVar32 * (*(short *)((long)param_1 + uVar36 * 2) * 0x400 - iVar9);
            if (iVar33 == -0x80000000) {
              uVar43 = 0x7fffffff;
            }
            else {
              lVar34 = (long)iVar33 * -0x80000000;
              lVar37 = 0x40000000;
              if (lVar34 < 0) {
                lVar37 = -0x3fffffff;
              }
              uVar35 = lVar37 + lVar34;
              uVar5 = uVar35 + 0x7fffffff;
              if (-1 < (long)uVar35) {
                uVar5 = uVar35;
              }
              uVar43 = (uint)(uVar5 >> 0x1f);
            }
            iVar33 = (int)uVar43 >> (uVar38 & 0x1f);
            if (((int)uVar3 >> 1) - ((int)uVar43 >> 0x1f) < (int)(uVar43 & uVar3)) {
              iVar33 = iVar33 + 1;
            }
            lVar34 = (long)*(int *)(param_3 + (uVar36 & 0xffffffff) * 4) +
                     (long)iVar33 * (long)*(short *)(param_2 + (uVar36 & 0xffffffff) * 2);
            lVar37 = -0x200;
            if (0 < (int)lVar34) {
              lVar37 = 0x200;
            }
            uVar35 = lVar37 + lVar34;
            uVar5 = uVar35 + 0x3ff;
            if (-1 < (long)uVar35) {
              uVar5 = uVar35;
            }
            iVar33 = iVar6 * (int)(uVar5 >> 10);
            if (iVar33 == param_4) {
              lVar37 = (long)param_4 * (long)param_4;
              if (param_4 != -0x80000000) goto LAB_003c6c18;
              uVar43 = 0x7fffffff;
            }
            else {
              lVar37 = (long)iVar33 * (long)param_4;
LAB_003c6c18:
              lVar34 = 0x40000000;
              if (lVar37 < 0) {
                lVar34 = -0x3fffffff;
              }
              uVar35 = lVar34 + lVar37;
              uVar5 = uVar35 + 0x7fffffff;
              if (-1 < (long)uVar35) {
                uVar5 = uVar35;
              }
              uVar43 = (uint)(uVar5 >> 0x1f);
            }
            iVar33 = (int)uVar43 >> (uVar4 & 0x1f);
            if (((int)uVar7 >> 1) - ((int)uVar43 >> 0x1f) < (int)(uVar43 & uVar7)) {
              iVar33 = iVar33 + 1;
            }
            if (iVar33 < -0x7fff) {
              iVar33 = -0x8000;
            }
            if (0x7ffe < iVar33) {
              iVar33 = 0x7fff;
            }
            *(short *)(param_9 + uVar36 * 2) = (short)iVar33;
            uVar36 = uVar36 + 1;
          } while (uVar31 != uVar36);
        }
        else {
          uVar35 = -((uVar36 & 0xffffffff) >> 0x1f) & 0xfffffffe00000000 |
                   (uVar36 & 0xffffffff) << 1;
          piVar41 = (int *)(param_3 + (uVar36 & 0xffffffff) * 4);
          psVar42 = (short *)(param_2 + (uVar36 & 0xffffffff) * 2);
          iVar33 = param_8 - iVar33;
          do {
            iVar30 = iVar32 * (*(short *)((long)param_1 + uVar35) * 0x400 - iVar9);
            lVar37 = (long)local_64;
            if (iVar30 != local_64) {
              lVar37 = (long)iVar30;
            }
            lVar37 = lVar37 * local_64;
            lVar34 = 0x40000000;
            if (lVar37 < 0) {
              lVar34 = -0x3fffffff;
            }
            uVar36 = lVar34 + lVar37;
            uVar5 = uVar36 + 0x7fffffff;
            if (-1 < (long)uVar36) {
              uVar5 = uVar36;
            }
            uVar43 = (uint)(uVar5 >> 0x1f);
            iVar30 = (int)uVar43 >> (uVar38 & 0x1f);
            if (((int)uVar3 >> 1) - ((int)uVar43 >> 0x1f) < (int)(uVar43 & uVar3)) {
              iVar30 = iVar30 + 1;
            }
            lVar34 = (long)*piVar41 + (long)iVar30 * (long)*psVar42;
            lVar37 = -0x200;
            if (0 < (int)lVar34) {
              lVar37 = 0x200;
            }
            uVar36 = lVar37 + lVar34;
            uVar5 = uVar36 + 0x3ff;
            if (-1 < (long)uVar36) {
              uVar5 = uVar36;
            }
            iVar30 = iVar6 * (int)(uVar5 >> 10);
            if (iVar30 == param_4) {
              lVar37 = (long)param_4 * (long)param_4;
              if (param_4 != -0x80000000) goto LAB_003c6d6c;
              uVar43 = 0x7fffffff;
            }
            else {
              lVar37 = (long)iVar30 * (long)param_4;
LAB_003c6d6c:
              lVar34 = 0x40000000;
              if (lVar37 < 0) {
                lVar34 = -0x3fffffff;
              }
              uVar36 = lVar34 + lVar37;
              uVar5 = uVar36 + 0x7fffffff;
              if (-1 < (long)uVar36) {
                uVar5 = uVar36;
              }
              uVar43 = (uint)(uVar5 >> 0x1f);
            }
            piVar41 = piVar41 + 1;
            psVar42 = psVar42 + 1;
            iVar30 = (int)uVar43 >> (uVar4 & 0x1f);
            if (((int)uVar7 >> 1) - ((int)uVar43 >> 0x1f) < (int)(uVar43 & uVar7)) {
              iVar30 = iVar30 + 1;
            }
            if (iVar30 < -0x7fff) {
              iVar30 = -0x8000;
            }
            if (0x7ffe < iVar30) {
              iVar30 = 0x7fff;
            }
            iVar33 = iVar33 + -1;
            *(short *)(param_9 + uVar35) = (short)iVar30;
            uVar35 = uVar35 + 2;
          } while (iVar33 != 0);
        }
      }
      uVar44 = uVar44 + 1;
      param_1 = (undefined8 *)((long)param_1 + uVar45);
      lVar46 = lVar46 + uVar45;
      param_9 = param_9 + uVar45;
    } while (uVar44 != param_7);
  }
  return;
}

