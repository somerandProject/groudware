// rea decompile_all
// name: thunk_FUN_003cb928
// address: 0x3c3e60
// body: available
// range: 0x3c3e60-0x3c3e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003cb928(long param_1,int param_2,short *param_3,int param_4,int param_5,uint param_6
                       ,short *param_7)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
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
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  short *psVar22;
  short *psVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  ulong uVar27;
  undefined8 *puVar28;
  short *psVar29;
  uint uVar30;
  long lVar31;
  long lVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 uVar42;
  undefined1 auVar43 [16];
  undefined8 uVar44;
  undefined1 auVar45 [16];
  undefined8 uVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined8 uVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 uVar52;
  undefined8 uVar53;
  
  if (0 < param_4) {
    uVar2 = param_6 & ((int)param_6 >> 0x1f ^ 0xffffffffU);
    uVar1 = (int)param_6 >> 0x1f & param_6;
    iVar5 = 1 << (ulong)(param_6 & 0x1f);
    uVar4 = 0;
    if ((int)param_6 < 1) {
      uVar4 = -param_6;
    }
    if ((int)param_6 < 1) {
      iVar5 = 1;
    }
    uVar6 = ~(uint)(-1L << ((ulong)uVar4 & 0x3f));
    iVar24 = 0;
    do {
      if (param_2 < 0x10) {
        uVar27 = 0;
      }
      else {
        uVar27 = 0;
        puVar28 = (undefined8 *)(param_1 + 0x10);
        do {
          uVar33 = puVar28[-2];
          uVar38 = puVar28[-1];
          uVar42 = *(undefined8 *)param_3;
          uVar44 = *(undefined8 *)(param_3 + 4);
          uVar46 = *puVar28;
          uVar49 = puVar28[1];
          uVar52 = *(undefined8 *)(param_3 + 8);
          uVar53 = *(undefined8 *)(param_3 + 0xc);
          uVar27 = uVar27 + 0x10;
          auVar34._0_4_ = (int)(short)uVar33 * (int)(short)uVar42;
          auVar34._4_4_ = (int)(short)((ulong)uVar33 >> 0x10) * (int)(short)((ulong)uVar42 >> 0x10);
          auVar34._8_4_ = (int)(short)((ulong)uVar33 >> 0x20) * (int)(short)((ulong)uVar42 >> 0x20);
          auVar34._12_4_ = (int)(short)((ulong)uVar33 >> 0x30) * (int)(short)((ulong)uVar42 >> 0x30)
          ;
          auVar39._0_4_ = (int)(short)uVar38 * (int)(short)uVar44;
          auVar39._4_4_ = (int)(short)((ulong)uVar38 >> 0x10) * (int)(short)((ulong)uVar44 >> 0x10);
          auVar39._8_4_ = (int)(short)((ulong)uVar38 >> 0x20) * (int)(short)((ulong)uVar44 >> 0x20);
          auVar39._12_4_ = (int)(short)((ulong)uVar38 >> 0x30) * (int)(short)((ulong)uVar44 >> 0x30)
          ;
          uVar33 = *(undefined8 *)param_7;
          uVar38 = *(undefined8 *)(param_7 + 4);
          auVar47._0_4_ = (int)(short)uVar46 * (int)(short)uVar52;
          auVar47._4_4_ = (int)(short)((ulong)uVar46 >> 0x10) * (int)(short)((ulong)uVar52 >> 0x10);
          auVar47._8_4_ = (int)(short)((ulong)uVar46 >> 0x20) * (int)(short)((ulong)uVar52 >> 0x20);
          auVar47._12_4_ = (int)(short)((ulong)uVar46 >> 0x30) * (int)(short)((ulong)uVar52 >> 0x30)
          ;
          auVar50._0_4_ = (int)(short)uVar49 * (int)(short)uVar53;
          auVar50._4_4_ = (int)(short)((ulong)uVar49 >> 0x10) * (int)(short)((ulong)uVar53 >> 0x10);
          auVar50._8_4_ = (int)(short)((ulong)uVar49 >> 0x20) * (int)(short)((ulong)uVar53 >> 0x20);
          auVar50._12_4_ = (int)(short)((ulong)uVar49 >> 0x30) * (int)(short)((ulong)uVar53 >> 0x30)
          ;
          uVar42 = *(undefined8 *)(param_7 + 8);
          uVar44 = *(undefined8 *)(param_7 + 0xc);
          auVar51._4_4_ = uVar2;
          auVar51._0_4_ = uVar2;
          auVar51._8_4_ = uVar2;
          auVar51._12_4_ = uVar2;
          auVar35 = NEON_sshl(auVar34,auVar51,4);
          auVar7._4_4_ = uVar2;
          auVar7._0_4_ = uVar2;
          auVar7._8_4_ = uVar2;
          auVar7._12_4_ = uVar2;
          auVar40 = NEON_sshl(auVar39,auVar7,4);
          auVar8._4_4_ = uVar2;
          auVar8._0_4_ = uVar2;
          auVar8._8_4_ = uVar2;
          auVar8._12_4_ = uVar2;
          auVar48 = NEON_sshl(auVar47,auVar8,4);
          auVar9._4_4_ = uVar2;
          auVar9._0_4_ = uVar2;
          auVar9._8_4_ = uVar2;
          auVar9._12_4_ = uVar2;
          auVar51 = NEON_sshl(auVar50,auVar9,4);
          auVar36._4_4_ = param_5;
          auVar36._0_4_ = param_5;
          auVar36._8_4_ = param_5;
          auVar36._12_4_ = param_5;
          auVar36 = NEON_sqrdmulh(auVar35,auVar36,4);
          auVar35._4_4_ = param_5;
          auVar35._0_4_ = param_5;
          auVar35._8_4_ = param_5;
          auVar35._12_4_ = param_5;
          auVar35 = NEON_sqrdmulh(auVar40,auVar35,4);
          auVar40._4_4_ = param_5;
          auVar40._0_4_ = param_5;
          auVar40._8_4_ = param_5;
          auVar40._12_4_ = param_5;
          auVar40 = NEON_sqrdmulh(auVar48,auVar40,4);
          auVar48._4_4_ = param_5;
          auVar48._0_4_ = param_5;
          auVar48._8_4_ = param_5;
          auVar48._12_4_ = param_5;
          auVar48 = NEON_sqrdmulh(auVar51,auVar48,4);
          auVar14._4_4_ = uVar1;
          auVar14._0_4_ = uVar1;
          auVar14._8_4_ = uVar1;
          auVar14._12_4_ = uVar1;
          auVar36 = NEON_srshl(auVar36,auVar14,4);
          auVar15._4_4_ = uVar1;
          auVar15._0_4_ = uVar1;
          auVar15._8_4_ = uVar1;
          auVar15._12_4_ = uVar1;
          auVar35 = NEON_srshl(auVar35,auVar15,4);
          auVar16._4_4_ = uVar1;
          auVar16._0_4_ = uVar1;
          auVar16._8_4_ = uVar1;
          auVar16._12_4_ = uVar1;
          auVar40 = NEON_srshl(auVar40,auVar16,4);
          auVar17._4_4_ = uVar1;
          auVar17._0_4_ = uVar1;
          auVar17._8_4_ = uVar1;
          auVar17._12_4_ = uVar1;
          auVar48 = NEON_srshl(auVar48,auVar17,4);
          auVar37._0_4_ = auVar36._0_4_ + (int)(short)uVar33;
          auVar37._4_4_ = auVar36._4_4_ + (int)(short)((ulong)uVar33 >> 0x10);
          auVar37._8_4_ = auVar36._8_4_ + (int)(short)((ulong)uVar33 >> 0x20);
          auVar37._12_4_ = auVar36._12_4_ + (int)(short)((ulong)uVar33 >> 0x30);
          auVar41._0_4_ = auVar35._0_4_ + (int)(short)uVar38;
          auVar41._4_4_ = auVar35._4_4_ + (int)(short)((ulong)uVar38 >> 0x10);
          auVar41._8_4_ = auVar35._8_4_ + (int)(short)((ulong)uVar38 >> 0x20);
          auVar41._12_4_ = auVar35._12_4_ + (int)(short)((ulong)uVar38 >> 0x30);
          auVar43._0_4_ = auVar40._0_4_ + (int)(short)uVar42;
          auVar43._4_4_ = auVar40._4_4_ + (int)(short)((ulong)uVar42 >> 0x10);
          auVar43._8_4_ = auVar40._8_4_ + (int)(short)((ulong)uVar42 >> 0x20);
          auVar43._12_4_ = auVar40._12_4_ + (int)(short)((ulong)uVar42 >> 0x30);
          auVar45._0_4_ = auVar48._0_4_ + (int)(short)uVar44;
          auVar45._4_4_ = auVar48._4_4_ + (int)(short)((ulong)uVar44 >> 0x10);
          auVar45._8_4_ = auVar48._8_4_ + (int)(short)((ulong)uVar44 >> 0x20);
          auVar45._12_4_ = auVar48._12_4_ + (int)(short)((ulong)uVar44 >> 0x30);
          auVar10._8_4_ = 0xffff8000;
          auVar10._0_8_ = 0xffff8000ffff8000;
          auVar10._12_4_ = 0xffff8000;
          auVar36 = NEON_smax(auVar37,auVar10,4);
          auVar11._8_4_ = 0xffff8000;
          auVar11._0_8_ = 0xffff8000ffff8000;
          auVar11._12_4_ = 0xffff8000;
          auVar35 = NEON_smax(auVar41,auVar11,4);
          auVar12._8_4_ = 0xffff8000;
          auVar12._0_8_ = 0xffff8000ffff8000;
          auVar12._12_4_ = 0xffff8000;
          auVar40 = NEON_smax(auVar43,auVar12,4);
          auVar13._8_4_ = 0xffff8000;
          auVar13._0_8_ = 0xffff8000ffff8000;
          auVar13._12_4_ = 0xffff8000;
          auVar48 = NEON_smax(auVar45,auVar13,4);
          auVar18._8_4_ = 0x7fff;
          auVar18._0_8_ = 0x7fff00007fff;
          auVar18._12_4_ = 0x7fff;
          auVar36 = NEON_smin(auVar36,auVar18,4);
          auVar19._8_4_ = 0x7fff;
          auVar19._0_8_ = 0x7fff00007fff;
          auVar19._12_4_ = 0x7fff;
          auVar35 = NEON_smin(auVar35,auVar19,4);
          auVar20._8_4_ = 0x7fff;
          auVar20._0_8_ = 0x7fff00007fff;
          auVar20._12_4_ = 0x7fff;
          auVar40 = NEON_smin(auVar40,auVar20,4);
          auVar21._8_4_ = 0x7fff;
          auVar21._0_8_ = 0x7fff00007fff;
          auVar21._12_4_ = 0x7fff;
          auVar48 = NEON_smin(auVar48,auVar21,4);
          param_3 = param_3 + 0x10;
          *(ulong *)param_7 =
               CONCAT26(auVar36._12_2_,CONCAT24(auVar36._8_2_,CONCAT22(auVar36._4_2_,auVar36._0_2_))
                       );
          *(ulong *)(param_7 + 4) =
               CONCAT26(auVar35._12_2_,CONCAT24(auVar35._8_2_,CONCAT22(auVar35._4_2_,auVar35._0_2_))
                       );
          *(ulong *)(param_7 + 8) =
               CONCAT26(auVar40._12_2_,CONCAT24(auVar40._8_2_,CONCAT22(auVar40._4_2_,auVar40._0_2_))
                       );
          *(ulong *)(param_7 + 0xc) =
               CONCAT26(auVar48._12_2_,CONCAT24(auVar48._8_2_,CONCAT22(auVar48._4_2_,auVar48._0_2_))
                       );
          param_7 = param_7 + 0x10;
          puVar28 = puVar28 + 4;
        } while ((long)uVar27 <= (long)(param_2 + -0x10));
      }
      if ((int)uVar27 < param_2) {
        psVar29 = (short *)(param_1 + (uVar27 & 0xffffffff) * 2);
        iVar26 = param_2 - (int)uVar27;
        psVar22 = param_3;
        psVar23 = param_7;
        if (param_5 == -0x80000000) {
          do {
            param_3 = psVar22 + 1;
            iVar25 = iVar5 * *psVar29 * (int)*psVar22;
            if (iVar25 == -0x80000000) {
              uVar30 = 0x7fffffff;
            }
            else {
              lVar31 = (long)iVar25 * -0x80000000;
              lVar32 = 0x40000000;
              if (lVar31 < 0) {
                lVar32 = -0x3fffffff;
              }
              uVar27 = lVar32 + lVar31;
              uVar3 = uVar27 + 0x7fffffff;
              if (-1 < (long)uVar27) {
                uVar3 = uVar27;
              }
              uVar30 = (uint)(uVar3 >> 0x1f);
            }
            iVar25 = ((int)uVar30 >> (uVar4 & 0x1f)) + (int)*psVar23;
            if (((int)uVar6 >> 1) - ((int)uVar30 >> 0x1f) < (int)(uVar30 & uVar6)) {
              iVar25 = iVar25 + 1;
            }
            if (0x7ffe < iVar25) {
              iVar25 = 0x7fff;
            }
            if (iVar25 < -0x7fff) {
              iVar25 = -0x8000;
            }
            iVar26 = iVar26 + -1;
            param_7 = psVar23 + 1;
            *psVar23 = (short)iVar25;
            psVar29 = psVar29 + 1;
            psVar22 = param_3;
            psVar23 = param_7;
          } while (iVar26 != 0);
        }
        else {
          do {
            param_3 = psVar22 + 1;
            iVar25 = iVar5 * *psVar29 * (int)*psVar22;
            lVar32 = (long)param_5;
            if (iVar25 != param_5) {
              lVar32 = (long)iVar25;
            }
            lVar32 = lVar32 * param_5;
            lVar31 = 0x40000000;
            if (lVar32 < 0) {
              lVar31 = -0x3fffffff;
            }
            uVar27 = lVar31 + lVar32;
            uVar3 = uVar27 + 0x7fffffff;
            if (-1 < (long)uVar27) {
              uVar3 = uVar27;
            }
            uVar30 = (uint)(uVar3 >> 0x1f);
            iVar25 = ((int)uVar30 >> (uVar4 & 0x1f)) + (int)*psVar23;
            if (((int)uVar6 >> 1) - ((int)uVar30 >> 0x1f) < (int)(uVar30 & uVar6)) {
              iVar25 = iVar25 + 1;
            }
            if (0x7ffe < iVar25) {
              iVar25 = 0x7fff;
            }
            if (iVar25 < -0x7fff) {
              iVar25 = -0x8000;
            }
            iVar26 = iVar26 + -1;
            param_7 = psVar23 + 1;
            *psVar23 = (short)iVar25;
            psVar22 = param_3;
            psVar23 = param_7;
            psVar29 = psVar29 + 1;
          } while (iVar26 != 0);
        }
      }
      iVar24 = iVar24 + 1;
    } while (iVar24 != param_4);
  }
  return;
}

