// rea decompile_all
// name: FUN_003c4c5c
// address: 0x3c4c5c
// body: available
// range: 0x3c4c5c-0x3c4ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c4c5c(void)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  int iVar13;
  int iVar14;
  int iVar15;
  int in_w3;
  uint uVar16;
  long lVar17;
  uint in_w4;
  long lVar18;
  int in_w5;
  int in_w7;
  ulong uVar19;
  int *piVar20;
  undefined8 *puVar21;
  long lVar22;
  short *psVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  byte bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined8 uVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  int in_stack_00000000;
  long in_stack_00000008;
  undefined8 *in_stack_00000010;
  
  FUN_003c4a30();
  uVar16 = in_w7 * in_w5;
  if ((int)uVar16 < 8) {
    uVar19 = 0;
  }
  else {
    iVar3 = 1 << (ulong)(in_w4 & 0x1f);
    uVar2 = 0;
    if ((int)in_w4 < 1) {
      iVar3 = 1;
      uVar2 = in_w4;
    }
    uVar19 = 0;
    piVar20 = (int *)(in_stack_00000008 + 0x10);
    uVar24 = (undefined1)uVar2;
    uVar25 = (undefined1)(uVar2 >> 8);
    uVar26 = (undefined1)(uVar2 >> 0x10);
    bVar27 = (byte)(uVar2 >> 0x18);
    puVar21 = in_stack_00000010;
    do {
      uVar36 = puVar21[1];
      uVar35 = *puVar21;
      uVar19 = uVar19 + 8;
      auVar28._0_4_ = piVar20[-4] * iVar3;
      auVar28._4_4_ = piVar20[-3] * iVar3;
      auVar28._8_4_ = piVar20[-2] * iVar3;
      auVar28._12_4_ = piVar20[-1] * iVar3;
      auVar29._4_4_ = in_w3;
      auVar29._0_4_ = in_w3;
      auVar29._8_4_ = in_w3;
      auVar29._12_4_ = in_w3;
      auVar29 = NEON_sqrdmulh(auVar28,auVar29,4);
      auVar32._0_4_ = *piVar20 * iVar3;
      auVar32._4_4_ = piVar20[1] * iVar3;
      auVar32._8_4_ = piVar20[2] * iVar3;
      auVar32._12_4_ = piVar20[3] * iVar3;
      bVar37 = auVar29[3] & bVar27;
      bVar38 = auVar29[7] & bVar27;
      bVar39 = auVar29[0xb] & bVar27;
      bVar40 = auVar29[0xf] & bVar27;
      auVar33._4_4_ = in_w3;
      auVar33._0_4_ = in_w3;
      auVar33._8_4_ = in_w3;
      auVar33._12_4_ = in_w3;
      auVar33 = NEON_sqrdmulh(auVar32,auVar33,4);
      iVar15 = (int)(char)bVar38 >> 7;
      iVar13 = (int)(char)bVar39 >> 7;
      iVar14 = (int)(char)bVar40 >> 7;
      auVar11[3] = (char)bVar37 >> 7;
      auVar11._0_3_ = (int3)((int)(char)bVar37 >> 7);
      auVar11[4] = (char)iVar15;
      auVar11[5] = (char)((uint)iVar15 >> 8);
      auVar11[6] = (char)((uint)iVar15 >> 0x10);
      auVar11[7] = (char)bVar38 >> 7;
      auVar11[8] = (char)iVar13;
      auVar11[9] = (char)((uint)iVar13 >> 8);
      auVar11[10] = (char)((uint)iVar13 >> 0x10);
      auVar11[0xb] = (char)bVar39 >> 7;
      auVar11[0xc] = (char)iVar14;
      auVar11[0xd] = (char)((uint)iVar14 >> 8);
      auVar11[0xe] = (char)((uint)iVar14 >> 0x10);
      auVar11[0xf] = (char)bVar40 >> 7;
      auVar29 = NEON_sqadd(auVar29,auVar11,4);
      bVar37 = auVar33[3] & bVar27;
      bVar38 = auVar33[7] & bVar27;
      bVar39 = auVar33[0xb] & bVar27;
      bVar40 = auVar33[0xf] & bVar27;
      iVar15 = (int)(char)bVar38 >> 7;
      iVar13 = (int)(char)bVar39 >> 7;
      iVar14 = (int)(char)bVar40 >> 7;
      auVar12[3] = (char)bVar37 >> 7;
      auVar12._0_3_ = (int3)((int)(char)bVar37 >> 7);
      auVar12[4] = (char)iVar15;
      auVar12[5] = (char)((uint)iVar15 >> 8);
      auVar12[6] = (char)((uint)iVar15 >> 0x10);
      auVar12[7] = (char)bVar38 >> 7;
      auVar12[8] = (char)iVar13;
      auVar12[9] = (char)((uint)iVar13 >> 8);
      auVar12[10] = (char)((uint)iVar13 >> 0x10);
      auVar12[0xb] = (char)bVar39 >> 7;
      auVar12[0xc] = (char)iVar14;
      auVar12[0xd] = (char)((uint)iVar14 >> 8);
      auVar12[0xe] = (char)((uint)iVar14 >> 0x10);
      auVar12[0xf] = (char)bVar40 >> 7;
      auVar33 = NEON_sqadd(auVar33,auVar12,4);
      auVar7[4] = uVar24;
      auVar7._0_4_ = uVar2;
      auVar7[5] = uVar25;
      auVar7[6] = uVar26;
      auVar7[7] = bVar27;
      auVar7[8] = uVar24;
      auVar7[9] = uVar25;
      auVar7[10] = uVar26;
      auVar7[0xb] = bVar27;
      auVar7[0xc] = uVar24;
      auVar7[0xd] = uVar25;
      auVar7[0xe] = uVar26;
      auVar7[0xf] = bVar27;
      auVar29 = NEON_srshl(auVar29,auVar7,4);
      auVar8[4] = uVar24;
      auVar8._0_4_ = uVar2;
      auVar8[5] = uVar25;
      auVar8[6] = uVar26;
      auVar8[7] = bVar27;
      auVar8[8] = uVar24;
      auVar8[9] = uVar25;
      auVar8[10] = uVar26;
      auVar8[0xb] = bVar27;
      auVar8[0xc] = uVar24;
      auVar8[0xd] = uVar25;
      auVar8[0xe] = uVar26;
      auVar8[0xf] = bVar27;
      auVar33 = NEON_srshl(auVar33,auVar8,4);
      auVar30._0_4_ = in_stack_00000000 + (short)uVar35 + auVar29._0_4_;
      auVar30._4_4_ = in_stack_00000000 + (short)((ulong)uVar35 >> 0x10) + auVar29._4_4_;
      auVar30._8_4_ = in_stack_00000000 + (short)((ulong)uVar35 >> 0x20) + auVar29._8_4_;
      auVar30._12_4_ = in_stack_00000000 + (short)((ulong)uVar35 >> 0x30) + auVar29._12_4_;
      auVar34._0_4_ = in_stack_00000000 + (short)uVar36 + auVar33._0_4_;
      auVar34._4_4_ = in_stack_00000000 + (short)((ulong)uVar36 >> 0x10) + auVar33._4_4_;
      auVar34._8_4_ = in_stack_00000000 + (short)((ulong)uVar36 >> 0x20) + auVar33._8_4_;
      auVar34._12_4_ = in_stack_00000000 + (short)((ulong)uVar36 >> 0x30) + auVar33._12_4_;
      auVar5._8_4_ = 0x7fff;
      auVar5._0_8_ = 0x7fff00007fff;
      auVar5._12_4_ = 0x7fff;
      auVar29 = NEON_smin(auVar30,auVar5,4);
      auVar6._8_4_ = 0x7fff;
      auVar6._0_8_ = 0x7fff00007fff;
      auVar6._12_4_ = 0x7fff;
      auVar33 = NEON_smin(auVar34,auVar6,4);
      auVar9._8_4_ = 0xffff8000;
      auVar9._0_8_ = 0xffff8000ffff8000;
      auVar9._12_4_ = 0xffff8000;
      auVar29 = NEON_smax(auVar29,auVar9,4);
      auVar10._8_4_ = 0xffff8000;
      auVar10._0_8_ = 0xffff8000ffff8000;
      auVar10._12_4_ = 0xffff8000;
      auVar33 = NEON_smax(auVar33,auVar10,4);
      auVar31._8_8_ = auVar29._8_8_;
      auVar31._0_8_ = NEON_sqxtn(auVar29._0_8_,auVar29,4);
      auVar29 = NEON_sqxtn2(auVar31,auVar33,4);
      puVar21[1] = auVar29._8_8_;
      *puVar21 = auVar29._0_8_;
      piVar20 = piVar20 + 8;
      puVar21 = puVar21 + 2;
    } while ((long)uVar19 <= (long)(int)(uVar16 - 8));
  }
  if ((int)uVar19 < (int)uVar16) {
    uVar19 = uVar19 & 0xffffffff;
    uVar2 = 0;
    if ((int)in_w4 < 1) {
      uVar2 = -in_w4;
    }
    iVar3 = 1 << (ulong)(in_w4 & 0x1f);
    if ((int)in_w4 < 1) {
      iVar3 = 1;
    }
    uVar4 = ~(uint)(-1L << ((ulong)uVar2 & 0x3f));
    lVar22 = uVar16 - uVar19;
    if (in_w3 == -0x80000000) {
      piVar20 = (int *)(in_stack_00000008 + uVar19 * 4);
      psVar23 = (short *)((long)in_stack_00000010 + uVar19 * 2);
      do {
        if ((int)((long)*piVar20 * (long)iVar3) == -0x80000000) {
          uVar16 = 0x7fffffff;
        }
        else {
          lVar18 = (long)*piVar20 * (long)iVar3 * -0x80000000;
          lVar17 = 0x40000000;
          if (lVar18 < 0) {
            lVar17 = -0x3fffffff;
          }
          uVar19 = lVar17 + lVar18;
          uVar1 = uVar19 + 0x7fffffff;
          if (-1 < (long)uVar19) {
            uVar1 = uVar19;
          }
          uVar16 = (uint)(uVar1 >> 0x1f);
        }
        iVar15 = ((int)uVar16 >> (uVar2 & 0x1f)) + in_stack_00000000 + (int)*psVar23;
        if (((int)uVar4 >> 1) - ((int)uVar16 >> 0x1f) < (int)(uVar16 & uVar4)) {
          iVar15 = iVar15 + 1;
        }
        if (0x7ffe < iVar15) {
          iVar15 = 0x7fff;
        }
        if (iVar15 < -0x7fff) {
          iVar15 = -0x8000;
        }
        lVar22 = lVar22 + -1;
        *psVar23 = (short)iVar15;
        piVar20 = piVar20 + 1;
        psVar23 = psVar23 + 1;
      } while (lVar22 != 0);
    }
    else {
      psVar23 = (short *)((long)in_stack_00000010 + uVar19 * 2);
      piVar20 = (int *)(in_stack_00000008 + uVar19 * 4);
      do {
        lVar17 = (long)in_w3;
        if ((int)((long)*piVar20 * (long)iVar3) != in_w3) {
          lVar17 = (long)*piVar20 * (long)iVar3;
        }
        lVar17 = lVar17 * in_w3;
        lVar18 = 0x40000000;
        if (lVar17 < 0) {
          lVar18 = -0x3fffffff;
        }
        uVar19 = lVar18 + lVar17;
        uVar1 = uVar19 + 0x7fffffff;
        if (-1 < (long)uVar19) {
          uVar1 = uVar19;
        }
        uVar16 = (uint)(uVar1 >> 0x1f);
        iVar15 = *psVar23 + in_stack_00000000 + ((int)uVar16 >> (uVar2 & 0x1f));
        if (((int)uVar4 >> 1) - ((int)uVar16 >> 0x1f) < (int)(uVar16 & uVar4)) {
          iVar15 = iVar15 + 1;
        }
        if (0x7ffe < iVar15) {
          iVar15 = 0x7fff;
        }
        if (iVar15 < -0x7fff) {
          iVar15 = -0x8000;
        }
        lVar22 = lVar22 + -1;
        *psVar23 = (short)iVar15;
        psVar23 = psVar23 + 1;
        piVar20 = piVar20 + 1;
      } while (lVar22 != 0);
    }
  }
  return;
}

